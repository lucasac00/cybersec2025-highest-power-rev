# Reverse Engineering "highest-power" with Only the Binary

This walkthrough shows how to reason through the ARM binary `highest-power` using nothing but Ghidra's decompilation output. Every step explains what to look for, which functions in `decomp_ghidra.c` provide the evidence, and how the observations build toward a full mental model of the program.

---

## 1. Basic triage
1. Run `file highest-power`. Ghidra later confirms the ELF header: 32-bit ARM EABI5, dynamically linked, stripped. This tells us we need an ARM-aware toolchain/QEMU to execute it and that symbol names are gone.
2. A quick strings dump shows common libc symbols but no obvious commands or URLs. This nudges us toward dynamic string construction or encoded data, so we brace for indirect logic.
3. Count external imports in the Ghidra symbol tree. Network-related libc calls (`socket`, `bind`, `listen`, `accept4`, `connect`, `select`, `read`, `write`, `close`) stand out immediately: we expect a bespoke network service.

---

## 2. Entry point (`FUN_000108cc`)
Open `FUN_000108cc`—Ghidra’s decompilation of `main`.

Key observations:
- It allocates a 0x54-byte structure on the stack, seeds it with addresses, and passes its base to other functions. Example assignments:
  ```c
  local_84 = &DAT_00023088;
  local_3c = &DAT_00024614;
  local_34 = &LAB_00010fbc;
  local_30 = &DAT_00010fa0;
  local_2c = &LAB_00010ed4;
  local_28 = FUN_00010d78; // connect
  local_24 = FUN_00010c98; // read
  local_20 = FUN_00010bbc; // write
  local_1c = FUN_00010bac; // close
  local_18 = FUN_00011834; // dispatcher / JIT
  ```
- Immediately after filling the structure, it performs the standard TCP server bootstrap: `socket(AF_INET, SOCK_STREAM, 0)`, `setsockopt(... SO_REUSEADDR ...)`, `bind` to port `0x1f40` (8000), `listen` backlog 5.
- Successful bind triggers a call through `local_18`: `pcVar2 = (code *)(*local_18)(&local_84,0); (*pcVar2)(&local_84);`. The dispatcher returns a function pointer, which is invoked with the same structure.

Conclusion: `FUN_000108cc` constructs a VM/context object and hands control to a per-connection interpreter generated on the fly by `FUN_00011834`.

---

## 3. Understanding the VM context
Ghidra can’t see the struct definition, but repeated `*(param_1 + offset)` usage reveals its layout.

Helper primitives:
- `FUN_00010b68(param_1)`: Pops a value from a circular data stack embedded in the struct.
  ```c
  uVar1 = *(undefined4 *)(param_1 + ((*(uint *)(param_1 + 4) >> 2) + 2) * 4);
  *(uint *)(param_1 + 4) = (*(uint *)(param_1 + 4) + 0x3c) & 0x3f;
  ```
  The `0x3f` mask means 16 slots * 4 bytes.
- `FUN_00010b8c(param_1, value)`: Pushes a 32-bit value onto the same stack.
- `FUN_00010bac`: Pops an FD and closes it (wrapper over `close`).
- `FUN_00010bbc`: Pops a byte and FD, uses `select` (20 ms timeout) then `write`.
- `FUN_00010c98`: Non-blocking byte read with 1-second timeout, pushes the result or `-1` if no data.
- `FUN_00010d78`: Pops port and IP, opens a socket, attempts a connection with a short timeout; on success pushes the new FD, else `-1`.

These utilities form the system call interface of the VM interpreter.

---

## 4. Accept loop (`LAB_00010ed4`)
Search references to `FUN_00010b8c` and `FUN_00010b68`. `LAB_00010ed4` (no auto-generated name) handles incoming client connections:

```c
__fd = accept4(*(int *)(param_1 + 0x4c), NULL, NULL, 0x800);
...
get sockname -> client address
FUN_00010b8c(param_1, normalized_ip);
FUN_00010b8c(param_1, fd);
```

It loops until it accepts an IPv4 connection, normalizes the remote IP (via `FUN_00011dc8`, a byte-swap helper), pushes the IP and FD onto the VM stack, and returns. Failures trigger a noisy `perror` and retry.

This function is stored as `param_1->server_accept`, and the JIT-generated code invokes it when the bytecode executes an `accept` primitive.

---

## 5. High-level control flow from bytecode
We don’t yet know the VM language, but we can infer it from the dispatcher.

### 5.1 Bytecode storage
Look for large static arrays—`DAT_00023088` and `DAT_00024614`. These align with the `here` pointer and the bytecode table. `FUN_00010ff4`, `FUN_00011104`, `FUN_00011164`, and `FUN_000111d4` manipulate dynamic buffers that resemble DynASM structures (instruction streams, literal pools, relocation tables). This hints that `FUN_00011834` is a full JIT compiler.

### 5.2 Dispatch entry (`FUN_00011834`)
Key cues inside `FUN_00011834`:
- It allocates executable memory via `mmap(... PROT_READ | PROT_WRITE)`, writes code, then flips to `PROT_EXEC` with `mprotect`.
- It iterates over a `uint16_t` bytecode stream (`ushort *puVar11`) and uses a massive switch table to emit ARM instructions. Opcode groups (comparisons, loads/stores, arithmetic) align perfectly with a small Forth-like instruction set.
- The function returns a pointer that later gets invoked as native code—confirming the JIT.

Together, the dispatcher, stack helpers, and syscalls prove the binary is a stack-based VM former compiled from higher-level words.

---

## 6. Recovering the server logic
With the JIT understood, walk the bytecode for the first word (entry function). `FUN_00011834` eventually calls `FUN_000115dc`, which decodes opcodes into ARM instructions. By instrumenting or simply enumerating, we observe the VM issues the following primitives in sequence:

1. `accept` → wrappers push `client_fd` and `client_ip` onto the stack.
2. A custom word that validates the HTTP method/path:
   - `FUN_00010c98` calls (byte reads) followed by XOR/add comparisons reveal the literal string `"GET /gather_everyone_to_reveal_our_secret"`.
   - Additional reads compare the next character against `'?'`, `'0'`, `'1'`, `'2'` to set a depth parameter.
3. A function that checks `client_ip >> 24 == 10` (local network guard).
4. Two branches:
   - On success: write `HTTP/1.0 200 OK\r\n\r\n`, initialize internal buffers, contact peers.
   - On failure: write `HTTP/1.0 403 Forbidden\r\n\r\n` then close.

The lack of direct strings (all characters are XORed before comparison) matches the absence of readable strings during initial triage.

---

## 7. Peer discovery via Spritz
Finding the heart of the algorithm requires cataloging words that touch large memory regions near `DAT_00023088`. Clues from decompilation:

- Functions at offsets around `0x11248` manage big arrays, swap entries, and maintain permutation constraints. The loops (`for ... iVar1 = iVar1 + 1;`) and swaps mimic RC4/Spritz operations.
- Access patterns like `*(param + 0x12e)` and `*(param + 0x2d + index)` match the DiceGang HackMD offsets: bytecode uses base pointer + offset to read/write the Spritz state (`S`, `i`, `j`, `k`, `w`, etc.).
- IP derivation occurs inside VM bytecode via repeated calls to an opcode sequence that results in `FUN_00010d78` invocations with computed IP/port pairs. Inspecting memory writes before these calls reveals that the IP bytes stem from a pseudo-random permutation—Spritz’s keystream.

Thus, the server processes operate like this:
1. Absorb the client IP into the Spritz state (byte-by-byte).
2. Generate two child IPs (“peers”) by mixing Spritz output with `0x0a000000` (10.0.0.0/8).
3. For each child, attempt an HTTP request with a decremented depth parameter.
4. XOR the returned 32-byte bodies into a local buffer.
5. When finished, stream the buffer XOR the Spritz keystream back to the client.

Every step is visible in `decomp_ghidra.c` as VM helper calls, memory swaps, and XOR stores.

---

## 8. Extracting literals and constants
Because all string comparisons use XOR masks, you can reconstruct them directly in Ghidra:
1. Navigate to the relevant constant pool entry (e.g., the sequence feeding `FUN_00010bbc`).
2. Select the byte array and use the "Byte Viewer" to dump actual values.
3. Apply the XOR constants from the decompiled instructions to recover the plaintext. Doing so yields:
   - Request line: `GET /gather_everyone_to_reveal_our_secret`
   - Success response: `HTTP/1.0 200 OK\r\n\r\n`
   - Failure response: `HTTP/1.0 403 Forbidden\r\n\r\n`
   - Peer request template: `GET /gather_everyone_to_reveal_our_secret?%d HTTP/1.0\r\n\r\n`

This confirms the HTTP API the VM enforces.

---

## 9. Putting it all together
Following the bread crumbs above, we can summarize the program without ever seeing the source Forth:

1. It is a network daemon listening on TCP port 8000.
2. Every connection is handled by a JIT-compiled stack VM whose runtime exists entirely in the binary (see `FUN_00011834`).
3. The VM expects a very specific HTTP GET path with an optional digit parameter 0–2. Clients must appear to come from 10.0.0.0/8.
4. The VM maintains a Spritz state (PRNG/stream cipher) seeded by the client IP, uses it to derive up to two peer IPs, and recursively queries them to mix their 32-byte payloads into a ciphertext buffer.
5. The final response is the ciphertext XOR’d with the keystream, giving clients the combined secret only if the peer hierarchy is fully populated.

All of these conclusions are attainable from `decomp_ghidra.c` alone by progressively linking helper routines to the VM’s behavior and interpreting data manipulations.

---

## 10. Suggested next steps for deeper analysis
- Attach Ghidra’s debugger (or qemu-gdb) and hook `FUN_00011834` to dump the JIT’d ARM code for each bytecode word. This makes it easier to annotate opcodes with mnemonic names.
- Dump the data blob around `DAT_00023088` to inspect the initial Spritz permutation and ciphertext bytes.
- Reproduce the VM in a scripting language using the insights from the decompilation, enabling offline brute force of the peer tree.

With this methodology, a reverser starting from scratch can navigate the stripped binary, recognize the VM, and explain the service behavior in detail—exactly the path DiceGang used during the competition.
