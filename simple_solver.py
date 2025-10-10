#!/usr/bin/env python3
"""Minimal standalone solver for Pwn2Win 2021 "Highest Power".

This recreates the Spritz-based VM logic locally and produces the flag
without talking to any network service.  It mirrors the behaviour of
`highest-power` for the specific request depth used by the challenge.
"""

from __future__ import annotations

from dataclasses import dataclass
from typing import List

# Copia literal de 32 bytes enviada pelo serviço real dentro do blob
# de dados (`datatable.py` -> `bytecode` -> offset 0x08). É o buffer
# que o VM JIT inicializa antes de misturar as respostas dos peers.
ORIGINAL_CIPHERTEXT = (
    209,
    133,
    193,
    250,
    117,
    40,
    32,
    148,
    156,
    111,
    84,
    188,
    213,
    209,
    206,
    137,
    76,
    182,
    65,
    234,
    124,
    87,
    94,
    59,
    86,
    211,
    98,
    182,
    198,
    253,
    242,
    23,
)

# IP raiz (10.83.142.133) descoberto durante o brute-force do DiceGang,
# utilizado como nó inicial na árvore binária de servidores.
ROOT_IP = (10 << 24) | (83 << 16) | (142 << 8) | 133
# Profundidade solicitada pelo endpoint `?2` no binário original
# (`lvl` em `src.4th`), ou seja, raiz -> dois filhos -> quatro netos.
DEFAULT_DEPTH = 2


def make_ip(a: int, b: int, c: int, d: int) -> int:
    """Monta um IPv4 em ordem big-endian, igual ao formato usado pelo VM."""
    return (a << 24) | (b << 16) | (c << 8) | d


# Mapeia quais sub-ramos realmente participaram na captura original.
# Cada tupla (usa_esquerda, usa_direita) indica se devemos recursar para
# aquele filho. Esses valores saíram do brute force em `rep.c`/`rep.py`,
# onde se observou que alguns peers estavam "offline" (contribuição zero).
CHILD_OVERRIDES = {
    make_ip(10, 181, 123, 150): (True, False),
    make_ip(10, 197, 251, 208): (False, True),
}


@dataclass
class SpritzState:
    """Estado completo da implementação Spritz dentro do VM.

    Os nomes (`buffer`, `b7`, `u5`, etc.) correspondem diretamente aos
    offsets da estrutura em memória usada pelo bytecode JITado. A intenção
    é manter o mesmo vocabulário de `rep.c` para cruzar facilmente com o
    reverso do DynASM (`src.4th` -> `$initialise_state`, `$drip`, ...).
    """
    buffer: List[int]
    b7: int
    u5: int
    base: List[int]
    u12e: int
    u28: int
    u134: int
    u12f: int

    @classmethod
    def fresh(cls) -> "SpritzState":
        """Reconstrói o estado inicial de `$initialise_state` do VM."""
        return cls(
            buffer=list(range(0x100)),
            b7=0,
            u5=1,
            base=list(ORIGINAL_CIPHERTEXT),
            u12e=0,
            u28=0,
            u134=0,
            u12f=0,
        )

    # Helpers that mirror the names in rep.c for clarity -----------------
    def swap_idx(self, a: int, b: int) -> None:
        """Equivalente à palavra `$swap_idx` do bytecode (troca em S)."""
        self.buffer[a], self.buffer[b] = self.buffer[b], self.buffer[a]

    def inner_shuffle(self) -> None:
        """Executa um passo de `$update` + permuta (`f34_inner_shuffle`)."""
        self.u12e = (self.u12e + self.u5) & 0xFF
        v = (self.buffer[self.u12e] + self.u28) & 0xFF
        self.u28 = (self.buffer[v] + self.u134) & 0xFF
        self.u134 = (self.buffer[self.u28] + self.u134 + self.u12e) & 0xFF
        self.swap_idx(self.u28, self.u12e)

    def shuffle(self, count: int) -> None:
        """Laço usado pelos whips de Spritz (chamado com 0x200 passos)."""
        for _ in range(count):
            self.inner_shuffle()

    def outer_shuffle(self, count: int) -> None:
        """Replica `$outer_shuffle`: whip + incremento do passo w."""
        self.shuffle(count)
        self.u5 = (self.u5 + 2) & 0xFF

    def maybe_swap_pair(self, v: int) -> None:
        """Implementa `$crush`, comparando pares simétricos em S."""
        if self.buffer[v] > self.buffer[0xFF - v]:
            self.swap_idx(v, 0xFF - v)

    def inner_sort(self, upto: int) -> None:
        """Percorre todos os pares até `upto`, executando o crush."""
        for idx in range(upto, -1, -1):
            self.maybe_swap_pair(idx)

    def shuffle_sort(self) -> None:
        """Versão completa de `$shuffle`: whip + crush repetidos 3x."""
        self.outer_shuffle(0x200)
        self.inner_sort(0x80)
        self.outer_shuffle(0x200)
        self.inner_sort(0x80)
        self.outer_shuffle(0x200)
        self.b7 = 0

    def update_shuffle_keys(self) -> int:
        """Atualiza `u12f` como em `$output` e retorna o byte gerado."""
        v = (self.u134 + self.u12f) & 0xFF
        v2 = (self.buffer[v] + self.u12e) & 0xFF
        v3 = (self.buffer[v2] + self.u28) & 0xFF
        self.u12f = self.buffer[v3]
        return self.u12f

    def absorb_nibble(self, nibble: int) -> None:
        """Absorve um nibble durante `$absorb_byte`, acionando shuffle."""
        if self.b7 == 0x80:
            self.shuffle_sort()
        self.swap_idx(self.b7, (nibble & 0xF) + 0x80)
        self.b7 = (self.b7 + 1) & 0xFF

    def absorb_byte(self, byte: int) -> None:
        """Quebra um byte em dois nibbles e chama `absorb_nibble`."""
        self.absorb_nibble(byte & 0xF)
        self.absorb_nibble(byte >> 4)

    def absorb_ip(self, ip: int) -> None:
        """Replica `absorbip` do Forth: injeta o endereço do cliente."""
        self.absorb_byte((ip >> 24) & 0xFF)
        self.absorb_byte((ip >> 16) & 0xFF)
        self.absorb_byte((ip >> 8) & 0xFF)
        self.absorb_byte(ip & 0xFF)

    def drip_byte(self) -> int:
        """Implementa `$drip`: garante shuffle pendente e emite um byte."""
        if self.b7 != 0:
            self.shuffle_sort()
        self.inner_shuffle()
        return self.update_shuffle_keys()

    def next_peer_ip(self) -> int:
        """Equivalente a `squeezeip`: gera o próximo IP dentro de 10/8."""
        v = 0x0A00 + self.drip_byte()
        v = (v << 8) | self.drip_byte()
        v = (v << 8) | self.drip_byte()
        return v

    def xor_into_base(self, block: List[int]) -> None:
        """Reproduz `mixresponse`: XOR do corpo recebido com o buffer."""
        for idx, value in enumerate(block):
            self.base[idx] ^= value

    def final_response(self) -> List[int]:
        """Mesma lógica de `decipher`: XOR final com o keystream Spritz."""
        return [self.base[i] ^ self.drip_byte() for i in range(32)]


def simulate_node(ip: int, depth: int) -> List[int]:
    """Executa a lógica de um nó da árvore de peers.

    Cada nó absorve o IP do cliente, gera dois filhos via `squeezeip`,
    mistura as respostas disponíveis e, por fim, extrai 32 bytes de
    keystream. Isso corresponde às palavras `:answer`, `contact` e
    `decipher` do script `src.4th`.
    """
    state = SpritzState.fresh()
    state.absorb_ip(ip)

    first_peer = state.next_peer_ip()
    use_left, use_right = CHILD_OVERRIDES.get(ip, (True, True)) if depth > 0 else (False, False)
    left_block = [0] * 32
    if depth > 0 and use_left:
        left_block = simulate_node(first_peer, depth - 1)
    state.xor_into_base(left_block)

    second_peer = state.next_peer_ip()
    right_block = [0] * 32
    if depth > 0 and use_right:
        right_block = simulate_node(second_peer, depth - 1)
    state.xor_into_base(right_block)

    return state.final_response()


def main() -> None:
    """Ponto de entrada: simula o nó raiz com profundidade 2 e imprime."""
    flag_bytes = simulate_node(ROOT_IP, DEFAULT_DEPTH)
    print(bytes(flag_bytes).decode("ascii"))


if __name__ == "__main__":
    main()
