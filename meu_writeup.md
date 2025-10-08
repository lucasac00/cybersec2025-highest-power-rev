Descrição do desafio:
Laura is very curious and ended up discovering that the leaders of the city-state of Rhiza share a secret. This secret is only revealed when they are all gathered. Due to the carelessness of one of them, Laura was able to intercept the message with the program to be used at the time of the disclosure and extract it. But, despite all her efforts, Laura was unable to reveal the shared secret. Therefore, she needs help to understand how the program works and finally find out what this secret is!

NOTE: The binary was built using the arm toolchain from the Ubuntu 16.04 official repos.

NOTE: Not all hosts it tries to connect to should be online. Please try all possible hierarchies.

Authors: thotypous, n0ps13d

Código fonte:
https://github.com/pwn2winctf/highest-power

---
# Início do writeup

```
file highest-power 
highest-power: ELF 32-bit LSB executable, ARM, EABI5 version 1 (SYSV), dynamically linked, interpreter /lib/ld-linux.so.3, for GNU/Linux 3.2.0, BuildID[sha1]=51094c59593e3746729b4a579e630d814cae4700, stripped
```

Arquivo compilado para ARM. Tentando executar com qemu:

```
qemu-arm ./highest-power 
Error while loading /home/lucas/Documents/cybersec-matias/pwn2win2021-highest-power/highest-power: Exec format error
```

Bem, vamos para análise estática e ver o que encontramos. Abrindo com o Ghidra, podemos ver a função de entrada (main)

```c
void FUN_000108cc(void)

{
  int iVar1;
  code *pcVar2;
  undefined4 local_98;
  sockaddr local_94;
  undefined *local_84;
  undefined4 local_80;
  undefined *local_3c;
  int local_38;
  undefined1 *local_34;
  undefined *local_30;
  undefined1 *local_2c;
  code *local_28;
  code *local_24;
  code *local_20;
  code *local_1c;
  code *local_18;
  int local_14;
  
  local_14 = __stack_chk_guard;
  local_84 = &DAT_00023088;
  local_80 = 0;
  local_3c = &DAT_00024614;
  local_34 = &LAB_00010fbc;
  local_30 = &DAT_00010fa0;
  local_2c = &LAB_00010ed4;
  local_28 = FUN_00010d78;
  local_24 = FUN_00010c98;
  local_20 = FUN_00010bbc;
  local_1c = FUN_00010bac;
  local_18 = FUN_00011834;
  signal(0xd,(__sighandler_t)0x1);
  local_38 = socket(2,1,0);
  local_98 = 1;
  setsockopt(local_38,1,2,&local_98,4);
  memset(&local_94,0,0x10);
  local_94.sa_family = 2;
  local_94.sa_data[0] = '\x1f';
  local_94.sa_data[1] = '@';
  iVar1 = bind(local_38,&local_94,0x10);
  if ((-1 < iVar1) && (iVar1 = listen(local_38,5), -1 < iVar1)) {
    pcVar2 = (code *)(*local_18)(&local_84,0);
    (*pcVar2)(&local_84);
    if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(0);
    }
    return;
  }
  perror(&DAT_000122f9);
                    /* WARNING: Subroutine does not return */
  exit(1);
}
```

Imediatamente, fica visível que essa função tem duas partes: primeiro, ela inicializa uma estrutura na pilha que aponta para vários blocos de dados em memória e para funções. Podemos deduzir que essas variáveis sendo inicializadas representam uma struct armazenada na pilha, observando o código assembly:

![alt text](image.png)

Uma série continua de instruções store (str) em offsets próximos normalmente indica o uso de uma struct armazenada na pilha. Além disso, sabemos que essas variáveis tem tipos diferentes (blobs, ponteiros de funções). Nossa última indicação é que apenas o endereço inicial dessa estrutura na pilha (local_84) é passado para outras funções.

A segunda parte da main inicializa um socket TCP, que faz bind na porta 8000 (0x1f40), e espera receber alguma mensagem. Depois, a função apontada por local_18 é chamada, continuando a execução do código. Por enquanto, podemos razoavelmente assumir que a estrutura inicializada na pilha pela main armazena o contexto do sistema de alguma forma, junto de funções que podem ser despachadas a qualquer momento.

Primeiro renomeamento da main:
```c
void main(void){
  int bind_status;
  code *dispatch_next;
  undefined4 reuseaddr_flag;
  sockaddr socket_addr;
  undefined *first_blob;
  undefined4 state;
  undefined *second_blob;
  int socket_desc;
  undefined1 *func1;
  undefined *third_blob;
  undefined1 *func2;
  code *func3;
  code *func4;
  code *func5;
  code *func6;
  code *fun_dispatcher;
  int local_14;
  
  local_14 = __stack_chk_guard;
  first_blob = &DAT_00023088;
  state = 0;
  second_blob = &DAT_00024614;
  func1 = &LAB_00010fbc;
  third_blob = &DAT_00010fa0;
  func2 = &LAB_00010ed4;
  func3 = FUN_00010d78;
  func4 = FUN_00010c98;
  func5 = FUN_00010bbc;
  func6 = FUN_00010bac;
  fun_dispatcher = FUN_00011834;
  signal(0xd,(__sighandler_t)0x1);
  socket_desc = socket(2,1,0);
  reuseaddr_flag = 1;
  setsockopt(socket_desc,1,2,&reuseaddr_flag,4);
  memset(&socket_addr,0,0x10);
  socket_addr.sa_family = 2;
  socket_addr.sa_data[0] = '\x1f';
  socket_addr.sa_data[1] = '@';
  bind_status = bind(socket_desc,&socket_addr,0x10);
  if ((-1 < bind_status) && (bind_status = listen(socket_desc,5), -1 < bind_status)) {
    dispatch_next = (code *)(*fun_dispatcher)(&first_blob,0);
    (*dispatch_next)(&first_blob);
    if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(0);
    }
    return;
  }
  perror(&DAT_000122f9);
                    /* WARNING: Subroutine does not return */
  exit(1);
}
```

Claramente, ainda temos muitas incognitas. Nossa prioridade é descobrir o que são cada um dos atributos da estrutura de contexto. Para isso, vamos analisar os blocos de dados e as funções que eles apontam.

Primeiro, vamos analisar 'func1'.

```c
void LAB_00010fbc(int param_1)

{
  __printf_chk(1,&DAT_000122f5,*(undefined4 *)(param_1 + ((*(uint *)(param_1 + 4) >> 2) + 2) * 4));
  fflush(stdout);
  return;
}
```

Essa função simplesmente executa uma manipulação no endereço de memória apontado por DAT_000122f5. No Ghidra, conseguimos ver que isso imprime a seguinte string:
"Use our secret wisely! Until the next time..."

Por enquanto, podemos renomear essa função como 'secret' e func1 como 'fun_secret'

Continuando a decompilação, percebi que havia um erro na decompilação do Ghidra, e a variável que previamente haviamos nomeado 'third_blob' na verdade aponta para uma função, e não para dados na memória. Essa função parece imprimir a mesma string que a anterior, mas também tem uma chamada de exit(0), finalizando a execução do programa. Como ambas essas funções não foram decompiladas corretamente (LAB em vez de FUN), acho seguro assumir que são parte da mesma função no código original, que imprime a string e finaliza a execução. Por enquanto, renomearemos 'third_blob' como 'fun_finish' e LAB_00010fa0 como 'finish'.

'func2' aponta para:

```c
void LAB_00010ed4(int param_1)
{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  socklen_t sStack_30;
  sockaddr sStack_2c;
  int iStack_1c;
  
  iStack_1c = __stack_chk_guard;
  do {
    __fd = accept4(*(int *)(param_1 + 0x4c),(sockaddr *)0x0,(socklen_t *)0x0,0x800);
    if (-1 < __fd) {
      sStack_30 = 0x10;
      iVar1 = getsockname(__fd,&sStack_2c,&sStack_30);
      if (((-1 < iVar1) && (sStack_30 == 0x10)) && (sStack_2c.sa_family == 2)) {
        uVar2 = FUN_00011dc8(sStack_2c.sa_data._2_4_);
        FUN_00010b8c(param_1,uVar2);
        FUN_00010b8c(param_1,__fd);
        if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
    }
    perror(&LAB_000122c0);
    if (-1 < __fd) {
      close(__fd);
    }
  } while( true );
}
```

Essa função utiliza a chamada `accept4` para aceitar um pedido de conexão no socket TCP. Importante notar que como o primeiro parâmetro de `accept4`, ele puxa o valor armazenado na pilha, offset 0x4c. Previamente, nomeamos essa varíavel como `socket_desc`, renomeatei para `socket_fd`, seguindo o padrão de programção com TCP sockets. Também renomearei `LAB_00010ed4` para `accept_loop` e `func2` para `fun_accept`

'func3' aponta para:

```c
void FUN_00010d78(undefined4 param_1)

{
  int iVar1;
  uint __fd;
  int local_bc;
  socklen_t local_b8;
  timeval local_b4;
  sockaddr local_ac;
  fd_set local_9c;
  int local_1c;
  
  local_1c = __stack_chk_guard;
  local_ac.sa_family = 2;
  iVar1 = FUN_00010b68();
  local_ac.sa_data._0_2_ = (ushort)(byte)((uint)iVar1 >> 8) | (ushort)(iVar1 << 8);
  FUN_00010b68(param_1);
  local_ac.sa_data._2_4_ = FUN_00011dc8();
  __fd = socket(2,1,0);
  if (-1 < (int)__fd) {
    fcntl(__fd,4,0x800);
    connect(__fd,&local_ac,0x10);
    iVar1 = 0;
    do {
      local_9c.fds_bits[iVar1] = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x20);
    iVar1 = __fdelt_chk(__fd);
    local_9c.fds_bits[iVar1] = local_9c.fds_bits[iVar1] | 1 << (__fd & 0x1f);
    local_b4.tv_usec = 100000;
    local_b4.tv_sec = 0;
    iVar1 = select(__fd + 1,(fd_set *)0x0,&local_9c,(fd_set *)0x0,&local_b4);
    if (iVar1 == 1) {
      local_b8 = 4;
      getsockopt(__fd,1,4,&local_bc,&local_b8);
      if ((local_b8 == 4) && (local_bc == 0)) goto LAB_00010ea8;
    }
    close(__fd);
  }
  __fd = 0xffffffff;
LAB_00010ea8:
  FUN_00010b8c(param_1,__fd);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
```

Essa função utiliza a chamada `connect` para inicializar uma conexão a um socket TCP. Os parâmetros da chamada informam o endereço e porta que serão utilizados, e nesse caso, eles vem de outra função `FUN_00010b68`, que utiliza manipulação de memória para extrair os valores da pilha.





