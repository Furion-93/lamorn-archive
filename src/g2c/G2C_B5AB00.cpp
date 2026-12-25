// 0x7100B5AB00: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);


extern "C" void G2C_7100B5AB00(int *param_1,int *param_2,int *param_3) __asm__("Fn_7100B5AB00");

// 0x7100B5AB00
extern "C" __attribute__((no_builtin("memcpy"))) void G2C_7100B5AB00(int *param_1,int *param_2,int *param_3)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  // 0x24 bytes swapped through the stack; the pieces below use its first 0x14
  struct { undefined8 a, b; int c, rest[4]; } tmp;
  
  fVar5 = *(float *)(param_2 + 3);
  iVar3 = *param_2;
  bVar2 = fVar5 < *(float *)(param_1 + 3);
  if (iVar3 != *param_1) {
    bVar2 = iVar3 < *param_1;
  }
  if (bVar2) {
    memcpy((void*)(&tmp),(const void*)(u64)(param_1),0x24);
    memcpy((void*)(param_1),(const void*)(u64)(param_2),0x24);
    memcpy((void*)(param_2),(const void*)(u64)(&tmp),0x24);
    fVar5 = *(float *)(param_2 + 3);
    iVar3 = *param_2;
  }
  fVar6 = *(float *)(param_3 + 3);
  iVar1 = *param_3;
  bVar2 = fVar6 < fVar5;
  if (iVar1 != iVar3) {
    bVar2 = iVar1 < iVar3;
  }
  if (bVar2) {
    tmp.a = *(undefined8 *)(param_3 + 4);
    tmp.b = *(undefined8 *)(param_3 + 6);
    uVar4 = *(undefined8 *)(param_3 + 1);
    tmp.c = param_3[8];
    memcpy((void*)(param_3),(const void*)(u64)(param_2),0x24);
    bVar2 = fVar6 < *(float *)(param_1 + 3);
    if (iVar1 != *param_1) {
      bVar2 = iVar1 < *param_1;
    }
    if (bVar2) {
      memcpy((void*)(param_2),(const void*)(u64)(param_1),0x24);
      param_2 = param_1;
    }
    *param_2 = iVar1;
    *(undefined8 *)(param_2 + 1) = uVar4;
    *(float *)(param_2 + 3) = fVar6;
    *(undefined8 *)(param_2 + 4) = tmp.a;
    *(undefined8 *)(param_2 + 6) = tmp.b;
    param_2[8] = tmp.c;
  }
  return;
}
