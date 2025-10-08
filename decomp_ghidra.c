#include "out.h"



void _DT_INIT(void)

{
  FUN_00010a7c();
  return;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
  int iVar1;
  
  iVar1 = setsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
  ssize_t sVar1;
  
  sVar1 = read(__fd,__buf,__nbytes);
  return sVar1;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = fflush(__stream);
  return iVar1;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

int mprotect(void *__addr,size_t __len,int __prot)

{
  int iVar1;
  
  iVar1 = mprotect(__addr,__len,__prot);
  return iVar1;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

void free(void *__ptr)

{
  free(__ptr);
  return;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  __sighandler_t p_Var1;
  
  p_Var1 = signal(__sig,__handler);
  return p_Var1;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;
  
  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}



void __stack_chk_fail(void)

{
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

int accept4(int __fd,sockaddr *__addr,socklen_t *__addr_len,int __flags)

{
  int iVar1;
  
  iVar1 = accept4(__fd,__addr,__addr_len,__flags);
  return iVar1;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

void * realloc(void *__ptr,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = realloc(__ptr,__size);
  return pvVar1;
}



void __fdelt_chk(void)

{
  __fdelt_chk();
  return;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

void perror(char *__s)

{
  perror(__s);
  return;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

int getsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t *__optlen)

{
  int iVar1;
  
  iVar1 = getsockopt(__fd,__level,__optname,__optval,__optlen);
  return iVar1;
}



void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

void exit(int __status)

{
                    // WARNING: Subroutine does not return
  exit(__status);
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;
  
  pvVar1 = mmap(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

int fcntl(int __fd,int __cmd,...)

{
  int iVar1;
  
  iVar1 = fcntl(__fd,__cmd);
  return iVar1;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = bind(__fd,__addr,__len);
  return iVar1;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



void __printf_chk(void)

{
  __printf_chk();
  return;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

int listen(int __fd,int __n)

{
  int iVar1;
  
  iVar1 = listen(__fd,__n);
  return iVar1;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

int getsockname(int __fd,sockaddr *__addr,socklen_t *__len)

{
  int iVar1;
  
  iVar1 = getsockname(__fd,__addr,__len);
  return iVar1;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

int socket(int __domain,int __type,int __protocol)

{
  int iVar1;
  
  iVar1 = socket(__domain,__type,__protocol);
  return iVar1;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

void abort(void)

{
                    // WARNING: Subroutine does not return
  abort();
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

int close(int __fd)

{
  int iVar1;
  
  iVar1 = close(__fd);
  return iVar1;
}



// WARNING: Unknown calling convention -- yet parameter storage is locked

int connect(int __fd,sockaddr *__addr,socklen_t __len)

{
  int iVar1;
  
  iVar1 = connect(__fd,__addr,__len);
  return iVar1;
}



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
                    // WARNING: Subroutine does not return
      __stack_chk_fail(0);
    }
    return;
  }
  perror(&DAT_000122f9);
                    // WARNING: Subroutine does not return
  exit(1);
}



void processEntry entry(undefined4 param_1,undefined4 param_2)

{
  __libc_start_main(FUN_000108cc,param_2,&stack0x00000004,FUN_00011ddc,&DAT_00011e3c,param_1);
                    // WARNING: Subroutine does not return
  abort();
}



// WARNING: Removing unreachable block (ram,0x00010a90)

void FUN_00010a7c(void)

{
  __gmon_start__();
  return;
}



// WARNING: Removing unreachable block (ram,0x00010ab4)
// WARNING: Removing unreachable block (ram,0x00010abc)
// WARNING: Removing unreachable block (ram,0x00010ac0)

void FUN_00010aa0(void)

{
  return;
}



void _FINI_0(void)

{
  if (DAT_00024610 != '\0') {
    return;
  }
  FUN_00010aa0();
  DAT_00024610 = 1;
  return;
}



// WARNING: Removing unreachable block (ram,0x00010aec)
// WARNING: Removing unreachable block (ram,0x00010af4)
// WARNING: Removing unreachable block (ram,0x00010b50)
// WARNING: Removing unreachable block (ram,0x00010af8)
// WARNING: Removing unreachable block (ram,0x00010b44)

void _INIT_0(void)

{
  return;
}



undefined4 FUN_00010b68(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + ((*(uint *)(param_1 + 4) >> 2) + 2) * 4);
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) + 0x3c & 0x3f;
  return uVar1;
}



void FUN_00010b8c(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 4) + 4U & 0x3f;
  *(uint *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + ((uVar1 >> 2) + 2) * 4) = param_2;
  return;
}



void FUN_00010bac(void)

{
  int __fd;
  
  __fd = FUN_00010b68();
  close(__fd);
  return;
}



void FUN_00010bbc(undefined4 param_1)

{
  uint __fd;
  uint uVar1;
  int iVar2;
  undefined1 local_a5;
  timeval local_a4;
  fd_set local_9c;
  int local_1c;
  
  local_1c = __stack_chk_guard;
  __fd = FUN_00010b68();
  local_a5 = FUN_00010b68(param_1);
  iVar2 = 0;
  do {
    local_9c.fds_bits[iVar2] = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x20);
  iVar2 = __fdelt_chk(__fd);
  uVar1 = __fd & 0x1f;
  if ((int)__fd < 1) {
    uVar1 = -(-__fd & 0x1f);
  }
  local_a4.tv_sec = 0;
  local_9c.fds_bits[iVar2] = local_9c.fds_bits[iVar2] | 1 << (uVar1 & 0xff);
  local_a4.tv_usec = 20000;
  iVar2 = select(__fd + 1,(fd_set *)0x0,&local_9c,(fd_set *)0x0,&local_a4);
  if (iVar2 == 1) {
    write(__fd,&local_a5,1);
  }
  if (local_1c != __stack_chk_guard) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



void FUN_00010c98(undefined4 param_1)

{
  uint uVar1;
  ssize_t sVar2;
  uint uVar3;
  int iVar4;
  byte bStack_a5;
  timeval local_a4;
  fd_set local_9c;
  int local_1c;
  
  local_1c = __stack_chk_guard;
  uVar1 = FUN_00010b68();
  iVar4 = 0;
  do {
    local_9c.fds_bits[iVar4] = 0;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x20);
  iVar4 = __fdelt_chk(uVar1);
  uVar3 = uVar1 & 0x1f;
  if ((int)uVar1 < 1) {
    uVar3 = -(-uVar1 & 0x1f);
  }
  local_a4.tv_sec = 1;
  local_9c.fds_bits[iVar4] = local_9c.fds_bits[iVar4] | 1 << (uVar3 & 0xff);
  local_a4.tv_usec = 0;
  iVar4 = select(uVar1 + 1,&local_9c,(fd_set *)0x0,(fd_set *)0x0,&local_a4);
  if ((iVar4 == 1) && (sVar2 = read(uVar1,&bStack_a5,1), sVar2 == 1)) {
    uVar1 = (uint)bStack_a5;
  }
  else {
    uVar1 = 0xffffffff;
  }
  FUN_00010b8c(param_1,uVar1);
  if (local_1c == __stack_chk_guard) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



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
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



void FUN_00010ff4(undefined4 *param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint __size;
  
  *param_1 = 0;
  for (__size = 0x10; __size < (param_2 - 1) * 0x18 + 0x44; __size = __size << 1) {
  }
  puVar1 = (uint *)realloc((void *)0x0,__size);
  *param_1 = puVar1;
  if (puVar1 != (uint *)0x0) {
    *puVar1 = __size;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[9] = param_2;
    puVar1 = puVar1 + 0xb;
    for (iVar2 = 0; iVar2 < (int)param_2; iVar2 = iVar2 + 1) {
      puVar1[1] = 0;
      *puVar1 = iVar2 * -0x4000000;
      puVar1[2] = 0;
      puVar1[4] = 0;
      puVar1 = puVar1 + 6;
    }
    return;
  }
                    // WARNING: Subroutine does not return
  exit(1);
}



void FUN_000110a0(undefined4 *param_1)

{
  void *__ptr;
  int iVar1;
  void *pvVar2;
  
  __ptr = (void *)*param_1;
  pvVar2 = __ptr;
  for (iVar1 = 0; iVar1 < *(int *)((int)__ptr + 0x24); iVar1 = iVar1 + 1) {
    if (*(void **)((int)pvVar2 + 0x30) != (void *)0x0) {
      free(*(void **)((int)pvVar2 + 0x30));
    }
    pvVar2 = (void *)((int)pvVar2 + 0x18);
  }
  if (*(void **)((int)__ptr + 0x10) != (void *)0x0) {
    free(*(void **)((int)__ptr + 0x10));
  }
  if (*(void **)((int)__ptr + 8) != (void *)0x0) {
    free(*(void **)((int)__ptr + 8));
  }
  free(__ptr);
  return;
}



void FUN_00011104(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  void *pvVar2;
  uint __size;
  int iVar3;
  
  iVar3 = *param_1;
  __size = *(uint *)(iVar3 + 0xc);
  uVar1 = (param_3 + 10) * 4;
  *(int *)(iVar3 + 0x18) = param_2 + -0x28;
  if (uVar1 <= __size) {
    return;
  }
  if (__size < 0x10) {
    __size = 0x10;
  }
  for (; __size < uVar1; __size = __size << 1) {
  }
  pvVar2 = realloc(*(void **)(iVar3 + 8),__size);
  *(void **)(iVar3 + 8) = pvVar2;
  if (pvVar2 != (void *)0x0) {
    *(uint *)(iVar3 + 0xc) = __size;
    return;
  }
                    // WARNING: Subroutine does not return
  exit(1);
}



void FUN_00011164(int *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint __size;
  
  iVar2 = *param_1;
  uVar3 = *(uint *)(iVar2 + 0x14);
  if (uVar3 < (uint)(param_2 << 2)) {
    __size = uVar3;
    if (uVar3 < 0x10) {
      __size = 0x10;
    }
    for (; __size < (uint)(param_2 << 2); __size = __size << 1) {
    }
    pvVar1 = realloc(*(void **)(iVar2 + 0x10),__size);
    *(void **)(iVar2 + 0x10) = pvVar1;
    if (pvVar1 == (void *)0x0) {
                    // WARNING: Subroutine does not return
      exit(1);
    }
    *(uint *)(iVar2 + 0x14) = __size;
  }
  memset((void *)(*(int *)(iVar2 + 0x10) + uVar3),0,*(int *)(iVar2 + 0x14) - uVar3);
  return;
}



void FUN_000111d4(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *param_1;
  *(undefined4 *)(iVar3 + 4) = param_2;
  *(undefined4 *)(iVar3 + 0x28) = 0;
  *(int *)(iVar3 + 0x1c) = iVar3 + 0x2c;
  memset(*(void **)(iVar3 + 8),0,*(size_t *)(iVar3 + 0xc));
  if (*(void **)(iVar3 + 0x10) != (void *)0x0) {
    memset(*(void **)(iVar3 + 0x10),0,*(size_t *)(iVar3 + 0x14));
  }
  iVar1 = *(int *)(iVar3 + 0x24);
  piVar4 = (int *)(iVar3 + 0x38);
  for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
    *piVar4 = iVar2 << 0x18;
    piVar4[2] = 0;
    piVar4 = piVar4 + 6;
  }
  return;
}



void FUN_00011248(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  int aiStack_8 [2];
  
  iVar3 = __stack_chk_guard;
  aiStack_8[1] = param_4;
  aiStack_8[0] = param_3;
  iVar11 = *param_1;
  piVar9 = *(int **)(iVar11 + 0x1c);
  uVar16 = piVar9[3];
  puVar12 = (uint *)(*(int *)(iVar11 + 4) + param_2 * 4);
  iVar10 = piVar9[5];
  if (piVar9[4] <= (int)uVar16) {
    uVar13 = piVar9[2];
    uVar8 = uVar13 + 200;
    if (uVar13 < uVar8) {
      if (uVar13 < 0x10) {
        uVar13 = 0x10;
      }
      for (; uVar13 < uVar8; uVar13 = uVar13 << 1) {
      }
      pvVar4 = realloc((void *)piVar9[1],uVar13);
      piVar9[1] = (int)pvVar4;
      if (pvVar4 == (void *)0x0) {
                    // WARNING: Subroutine does not return
        exit(1);
      }
      piVar9[2] = uVar13;
    }
    *piVar9 = piVar9[1] + (uVar16 & 0xff000000) * -4;
    piVar9[4] = (((uint)piVar9[2] >> 2) - 0x19) + (uVar16 & 0xff000000);
  }
  iVar6 = *piVar9;
  piVar5 = aiStack_8;
  *(int *)(iVar6 + uVar16 * 4) = param_2;
  uVar16 = uVar16 + 1;
LAB_00011310:
  uVar8 = *puVar12;
  puVar17 = puVar12 + 1;
  uVar13 = uVar8 >> 0x10;
  if (0xe < uVar13) {
LAB_00011380:
    iVar10 = iVar10 + 4;
    goto switchD_00011338_caseD_3;
  }
  if (uVar13 < 7) {
    iVar14 = 0;
  }
  else {
    iVar14 = *piVar5;
    piVar5 = piVar5 + 1;
  }
  switch(uVar13) {
  case 1:
    *(uint *)(iVar11 + 0x1c) = (uVar8 & 0xff) * 0x18 + iVar11 + 0x2c;
  case 0:
    piVar9[3] = uVar16;
    iVar11 = __stack_chk_guard;
    piVar9[5] = iVar10;
    if (iVar3 == iVar11) {
      return;
    }
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  case 2:
    puVar17 = puVar12 + 2;
    goto LAB_00011380;
  default:
    goto switchD_00011338_caseD_3;
  case 4:
    iVar10 = (uVar8 & 0xff) + iVar10;
    goto LAB_0001144c;
  case 5:
    iVar14 = (uVar8 & 0x7ff) - 10;
    puVar12 = (uint *)(*(int *)(iVar11 + 8) + iVar14 * 4);
    if (-1 < iVar14) goto LAB_000113e0;
    puVar2 = puVar12 + 10;
    puVar12 = puVar12 + 10;
    uVar13 = *puVar2 & ~((int)*puVar2 >> 0x1f);
LAB_000113f4:
    *(uint *)(iVar6 + uVar16 * 4) = uVar13;
    *puVar12 = uVar16;
    break;
  case 6:
    piVar7 = (int *)(*(int *)(iVar11 + 8) + ((uVar8 & 0x7ff) + 0x3ffffff6) * 4);
    goto LAB_0001141c;
  case 7:
    puVar12 = (uint *)(*(int *)(iVar11 + 0x10) + iVar14 * 4);
LAB_000113e0:
    uVar13 = *puVar12;
    if (-1 < (int)uVar13) goto LAB_000113f4;
    *(uint *)(iVar6 + uVar16 * 4) = -uVar13;
    break;
  case 8:
    piVar7 = (int *)(*(int *)(iVar11 + 0x10) + iVar14 * 4);
LAB_0001141c:
    iVar14 = *piVar7;
    while (0 < iVar14) {
      iVar15 = *(int *)((iVar14 >> 0x18) * 0x18 + iVar11 + 0x2c);
      iVar1 = iVar14 * 4;
      iVar14 = *(int *)(iVar15 + iVar14 * 4);
      *(uint *)(iVar15 + iVar1) = uVar16;
    }
    *piVar7 = -uVar16;
LAB_0001144c:
    *(int *)(iVar6 + uVar16 * 4) = iVar10;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    goto switchD_00011338_caseD_9;
  case 0xe:
    iVar14 = iVar14 >> 2;
    goto switchD_00011338_caseD_9;
  }
LAB_0001145c:
  uVar16 = uVar16 + 1;
switchD_00011338_caseD_3:
  puVar12 = puVar17;
  goto LAB_00011310;
switchD_00011338_caseD_9:
  *(int *)(iVar6 + uVar16 * 4) = iVar14;
  goto LAB_0001145c;
}



undefined4 FUN_00011498(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  
  iVar2 = *param_1;
  for (iVar3 = -0x14; (uint)(iVar3 * -4) < *(uint *)(iVar2 + 0xc); iVar3 = iVar3 + -1) {
    iVar4 = *(int *)(*(int *)(iVar2 + 8) + iVar3 * -4);
    while (0 < iVar4) {
      iVar9 = *(int *)((iVar4 >> 0x18) * 0x18 + iVar2 + 0x2c);
      iVar5 = iVar4 * 4;
      iVar4 = *(int *)(iVar9 + iVar4 * 4);
      *(int *)(iVar9 + iVar5) = iVar3;
    }
  }
  iVar4 = 0;
  iVar5 = 0;
  iVar3 = iVar2;
  do {
    if (*(int *)(iVar2 + 0x24) <= iVar5) {
      *(int *)(iVar2 + 0x20) = iVar4;
      *param_2 = iVar4;
      return 0;
    }
    iVar6 = *(int *)(iVar3 + 0x2c);
    iVar7 = *(int *)(iVar3 + 0x38);
    iVar9 = iVar5 << 0x18;
switchD_0001153c_caseD_0:
    if (iVar9 != iVar7) {
      iVar1 = iVar9 * 4;
      iVar9 = iVar9 + 1;
      puVar10 = (uint *)(*(int *)(iVar2 + 4) + *(int *)(iVar6 + iVar1) * 4);
      do {
        puVar8 = puVar10 + 1;
        switch(*puVar10 >> 0x10) {
        case 0:
        case 1:
          goto switchD_0001153c_caseD_0;
        case 2:
          puVar8 = puVar10 + 2;
        default:
          goto switchD_0001153c_caseD_3;
        case 4:
          iVar4 = iVar4 - (*puVar10 & 0xff & iVar4 + *(int *)(iVar6 + iVar9 * 4));
          break;
        case 5:
        case 7:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
          break;
        case 6:
        case 8:
          *(int *)(iVar6 + iVar9 * 4) = *(int *)(iVar6 + iVar9 * 4) + iVar4;
        }
        iVar9 = iVar9 + 1;
switchD_0001153c_caseD_3:
        puVar10 = puVar8;
      } while( true );
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + *(int *)(iVar3 + 0x40);
    iVar3 = iVar3 + 0x18;
  } while( true );
}



undefined4 FUN_000115dc(int *param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  
  iVar8 = *param_1;
  iVar10 = 0;
  puVar3 = param_2;
  iVar9 = iVar8;
  do {
    if (*(int *)(iVar8 + 0x24) <= iVar10) {
      if (puVar3 == (uint *)((int)param_2 + *(int *)(iVar8 + 0x20))) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0x2000000;
      }
      return uVar2;
    }
    iVar12 = *(int *)(iVar9 + 0x38);
    iVar4 = *(int *)(iVar9 + 0x2c);
    puVar1 = *(uint **)(iVar9 + 0x30);
switchD_0001165c_caseD_0:
    if (puVar1 != (uint *)(iVar4 + iVar12 * 4)) {
      uVar5 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar14 = (uint *)(*(int *)(iVar8 + 4) + uVar5 * 4);
      do {
        uVar5 = *puVar14;
        puVar11 = puVar14 + 1;
        if ((uVar5 >> 0x10) - 4 < 0xb) {
          uVar6 = *puVar1;
          puVar1 = puVar1 + 1;
        }
        else {
          uVar6 = 0;
        }
        switch(uVar5 >> 0x10) {
        case 0:
        case 1:
          goto switchD_0001165c_caseD_0;
        case 2:
          puVar11 = puVar14 + 2;
          *puVar3 = puVar14[1];
          goto LAB_00011800;
        case 3:
          uVar6 = 0;
          goto LAB_00011714;
        case 4:
          for (; ((int)puVar3 - (int)param_2 & uVar5 & 0xff) != 0; puVar3 = puVar3 + 1) {
            *puVar3 = 0xe1a00000;
          }
          break;
        case 5:
        case 7:
          uVar6 = (*(int *)(*(int *)(((int)uVar6 >> 0x18) * 0x18 + iVar8 + 0x2c) + uVar6 * 4) -
                  ((int)puVar3 - (int)param_2)) - 4;
LAB_00011714:
          if ((uVar5 & 0x800) == 0) {
            uVar6 = puVar3[-1] | (uVar6 << 6) >> 8;
          }
          else {
            if ((uVar5 & 0x1000) == 0) {
              if ((uVar5 & 0x2000) != 0) {
                uVar6 = (int)uVar6 >> 2;
              }
switchD_0001165c_caseD_d:
              uVar5 = puVar3[-1];
              if ((int)uVar6 < 0) {
                uVar6 = -uVar6;
              }
              else {
                uVar6 = uVar6 | 0x800000;
              }
            }
            else {
switchD_0001165c_caseD_c:
              if (-1 < (int)uVar6) {
                uVar15 = uVar6 & 0xf | 0x800000;
                uVar7 = uVar6 & 0xf0;
              }
              else {
                uVar15 = -uVar6 & 0xf0;
                uVar7 = -uVar6 & 0xf;
              }
              uVar5 = puVar3[-1];
              if (-1 < (int)uVar6) {
                uVar6 = uVar15 | uVar7 << 4;
              }
              else {
                uVar6 = uVar7 | uVar15 << 4;
              }
            }
LAB_000117f4:
            uVar6 = uVar6 | uVar5;
          }
LAB_00011764:
          puVar3[-1] = uVar6;
          break;
        case 6:
          if (0x13 < (uVar5 & 0x7ff)) {
            *(uint *)(*(int *)(iVar8 + 0x18) + ((uVar5 & 0x7ff) + 0x3ffffff6) * 4) =
                 (int)param_2 + uVar6;
          }
          break;
        case 8:
          break;
        case 9:
          uVar6 = puVar3[-1] |
                  ((1 << (uVar5 >> 5 & 0x1f)) - 1U & (int)uVar6 >> (uVar5 >> 10 & 0x1f)) <<
                  (uVar5 & 0x1f);
          goto LAB_00011764;
        case 10:
          iVar13 = 0;
          do {
            if (uVar6 < 0x100) {
              uVar6 = uVar6 + iVar13 * 0x100;
              goto LAB_00011790;
            }
            iVar13 = iVar13 + 1;
            uVar6 = uVar6 >> 0x1e | uVar6 << 2;
          } while (iVar13 != 0x10);
          uVar6 = 0xffffffff;
LAB_00011790:
          puVar3[-1] = puVar3[-1] | uVar6;
          break;
        case 0xb:
          uVar6 = uVar6 & 0xfff | (uVar6 & 0xf000) << 4;
          uVar5 = puVar3[-1];
          goto LAB_000117f4;
        case 0xc:
          goto switchD_0001165c_caseD_c;
        case 0xd:
        case 0xe:
          goto switchD_0001165c_caseD_d;
        default:
          *puVar3 = uVar5;
LAB_00011800:
          puVar3 = puVar3 + 1;
        }
        puVar14 = puVar11;
      } while( true );
    }
    iVar10 = iVar10 + 1;
    iVar9 = iVar9 + 0x18;
  } while( true );
}



void FUN_00011834(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  void *__addr;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  int local_44;
  undefined1 auStack_38 [4];
  size_t local_34;
  int local_30;
  int local_2c;
  
  local_2c = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x48);
  iVar9 = *(int *)(iVar5 + param_2 * 4);
  if (iVar9 == 0) {
    FUN_00010ff4(auStack_38,1);
    FUN_00011104(auStack_38,&local_30,1);
    FUN_000111d4(auStack_38,&DAT_00011e4c);
    FUN_00011164(auStack_38,8);
    FUN_00011248(auStack_38,0);
    FUN_00011248(auStack_38,1);
    iVar9 = 8;
    iVar2 = 0;
    puVar11 = (ushort *)(&PTR_DAT_00012220)[param_2];
    iVar3 = iVar2;
    iVar6 = iVar2;
    iVar10 = iVar2;
    iVar13 = iVar2;
    local_44 = iVar2;
    while (*puVar11 != 0x18) {
      if (iVar3 != 0) {
        FUN_00011248(auStack_38,7,iVar6);
      }
      puVar12 = puVar11 + 1;
      iVar8 = iVar2;
      iVar14 = iVar13;
      switch(*puVar11) {
      case 0:
      case 1:
      case 4:
      case 0xd:
      case 0x11:
      case 0x19:
      case 0x1b:
      case 0x1c:
        FUN_00011248(auStack_38,0x76,4,8,0x3c,0x3f,4,0x3f);
        uVar1 = *puVar11;
        if (uVar1 == 0xd) {
          uVar4 = 0x91;
LAB_00011b54:
          FUN_00011248(auStack_38,uVar4);
        }
        else {
          if (uVar1 < 0xe) {
            if (uVar1 == 1) {
              uVar4 = 0x8b;
            }
            else if (uVar1 == 0) {
              uVar4 = 0x93;
            }
            else {
              if (uVar1 != 4) goto LAB_00011b5c;
              uVar4 = 0x89;
            }
            goto LAB_00011b54;
          }
          if (uVar1 == 0x19) {
            uVar4 = 0x95;
            goto LAB_00011b54;
          }
          if (0x19 < uVar1) {
            if (uVar1 == 0x1b) {
              uVar4 = 0x8f;
            }
            else {
              if (uVar1 != 0x1c) goto LAB_00011b5c;
              uVar4 = 0x99;
            }
            goto LAB_00011b54;
          }
          if (uVar1 == 0x11) {
            uVar4 = 0x8d;
            goto LAB_00011b54;
          }
        }
LAB_00011b5c:
        uVar4 = 0x9d;
        break;
      case 2:
      case 8:
        FUN_00011248(auStack_38,0x9f,4,8);
        if (*puVar11 == 8) {
          uVar4 = 0xa7;
        }
        else {
          uVar4 = 0xa9;
        }
        FUN_00011248(auStack_38,uVar4);
        uVar4 = 0xab;
        break;
      case 3:
      case 0x1d:
        FUN_00011248(auStack_38,0xad,4,8,0x3c,0x3f,0x3c,0x3f,4);
        if (*puVar11 == 0x1d) {
          uVar4 = 0xc1;
        }
        else {
          uVar4 = 0xc3;
        }
        break;
      case 5:
        if (iVar9 == iVar13) {
          iVar9 = iVar9 << 1;
          FUN_00011164(auStack_38,iVar9);
        }
        FUN_00011248(auStack_38,9,4,8,0x3c,0x3f,4,iVar13);
        iVar8 = 1;
        puVar12 = puVar11;
        iVar14 = iVar13 + 1;
        goto LAB_00011cbc;
      case 6:
        FUN_00011248(auStack_38,0x1a,puVar11[1],4,0x3f,4,8);
        iVar13 = iVar10;
        goto LAB_00011cbc;
      case 7:
        uVar7 = 0x3c;
        uVar4 = 0x6d;
        goto LAB_00011aa0;
      case 9:
      case 10:
      case 0xc:
      case 0xf:
      case 0x10:
      case 0x15:
      case 0x16:
        switch(*puVar11) {
        case 9:
          uVar7 = 0x5c;
          uVar4 = 0xd7;
          break;
        case 10:
          uVar7 = 0x60;
          uVar4 = 0xcb;
          break;
        default:
          goto switchD_00011be4_caseD_b;
        case 0xc:
          uVar7 = 0x54;
          uVar4 = 0xc5;
          break;
        case 0xf:
          uVar7 = 100;
          uVar4 = 0xce;
          break;
        case 0x10:
          uVar7 = 0x58;
          uVar4 = 0xd4;
          break;
        case 0x15:
          uVar7 = 0x50;
          uVar4 = 200;
          break;
        case 0x16:
          uVar7 = 0x68;
          uVar4 = 0xd1;
        }
        FUN_00011248(auStack_38,uVar4,uVar7);
switchD_00011be4_caseD_b:
        uVar4 = 0xda;
        break;
      case 0xb:
        FUN_00011248(auStack_38,0x47,4,8,0x3c,0x3f,0x3f,4);
        goto switchD_0001190c_caseD_18;
      case 0xe:
        uVar4 = 0xe1;
        break;
      case 0x12:
        uVar4 = 0xdd;
        break;
      case 0x13:
        FUN_00011248(auStack_38,0x29,4,0x3f,4,8,0);
        iVar8 = 0;
        puVar12 = puVar11;
        iVar13 = iVar10;
        goto LAB_00011cbc;
      case 0x14:
        FUN_00011248(auStack_38,0x5a,4,8,0x3c,0x3f,0x3f);
        goto switchD_0001190c_caseD_18;
      case 0x17:
        FUN_00011248(auStack_38,0xe5,0x6c,puVar11[1]);
        iVar13 = iVar10;
        goto LAB_00011cbc;
      default:
        goto switchD_0001190c_caseD_18;
      case 0x1a:
        uVar7 = 8;
        uVar4 = 0x38;
LAB_00011aa0:
        FUN_00011248(auStack_38,uVar4,4,uVar7,0x3f,4);
        goto switchD_0001190c_caseD_18;
      }
      FUN_00011248(auStack_38,uVar4);
switchD_0001190c_caseD_18:
      puVar12 = puVar11;
      iVar13 = iVar10;
LAB_00011cbc:
      iVar3 = local_44;
      iVar6 = iVar10;
      iVar10 = iVar13;
      iVar13 = iVar14;
      local_44 = iVar8;
      puVar11 = puVar12 + 1;
    }
    FUN_00011248(auStack_38,0xef,iVar6);
    FUN_00011498(auStack_38,&local_34);
    __addr = mmap((void *)0x0,local_34,3,0x22,-1,0);
    FUN_000115dc(auStack_38,__addr);
    mprotect(__addr,local_34,5);
    FUN_000110a0(auStack_38);
    *(int *)(iVar5 + param_2 * 4) = local_30;
    iVar9 = local_30;
  }
  if (local_2c == __stack_chk_guard) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(iVar9);
}



uint FUN_00011dc8(uint param_1)

{
  return (param_1 ^ (param_1 >> 0x10 | param_1 << 0x10)) >> 8 & 0xffff00ff ^
         (param_1 >> 8 | param_1 << 0x18);
}



// WARNING: Removing unreachable block (ram,0x00011e08)

void FUN_00011ddc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **ppuVar2;
  
  _DT_INIT();
  iVar1 = 0;
  ppuVar2 = &__DT_INIT_ARRAY;
  do {
    iVar1 = iVar1 + 1;
    (*(code *)*ppuVar2)(param_1,param_2,param_3);
    ppuVar2 = ppuVar2 + 1;
  } while (iVar1 != 1);
  return;
}



void _DT_FINI(void)

{
  return;
}



