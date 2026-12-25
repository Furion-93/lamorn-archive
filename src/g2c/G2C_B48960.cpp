// 0x7100B48960: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);


extern "C" void G2C_7100B48960(long param_1,long param_2,long param_3) __asm__("Fn_7100B48960");

// 0x7100B48960
extern "C" __attribute__((no_builtin("memcpy"))) void G2C_7100B48960(long param_1,long param_2,long param_3)
{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auStack_68 [56];
  
  uVar1 = *(uint *)(param_2 + 0x34);
  bVar2 = *(float *)(param_2 + 0x1c) < *(float *)(param_1 + 0x1c);
  if (uVar1 != *(uint *)(param_1 + 0x34)) {
    bVar2 = uVar1 < *(uint *)(param_1 + 0x34);
  }
  bVar3 = *(float *)(param_3 + 0x1c) < *(float *)(param_2 + 0x1c);
  if (*(uint *)(param_3 + 0x34) != uVar1) {
    bVar3 = *(uint *)(param_3 + 0x34) < uVar1;
  }
  if (bVar2) {
    if (bVar3) {
      memcpy((void*)(auStack_68),(const void*)(u64)(param_1),0x38);
    }
    else {
      memcpy((void*)(auStack_68),(const void*)(u64)(param_1),0x38);
      memcpy((void*)(param_1),(const void*)(u64)(param_2),0x38);
      memcpy((void*)(param_2),(const void*)(u64)(auStack_68),0x38);
      bVar2 = *(float *)(param_3 + 0x1c) < *(float *)(param_2 + 0x1c);
      if (*(uint *)(param_3 + 0x34) != *(uint *)(param_2 + 0x34)) {
        bVar2 = *(uint *)(param_3 + 0x34) < *(uint *)(param_2 + 0x34);
      }
      if (!bVar2) {
        return;
      }
      memcpy((void*)(auStack_68),(const void*)(u64)(param_2),0x38);
      param_1 = param_2;
    }
    memcpy((void*)(param_1),(const void*)(u64)(param_3),0x38);
    param_2 = param_3;
  }
  else {
    if (!bVar3) {
      return;
    }
    memcpy((void*)(auStack_68),(const void*)(u64)(param_2),0x38);
    memcpy((void*)(param_2),(const void*)(u64)(param_3),0x38);
    memcpy((void*)(param_3),(const void*)(u64)(auStack_68),0x38);
    bVar2 = *(float *)(param_2 + 0x1c) < *(float *)(param_1 + 0x1c);
    if (*(uint *)(param_2 + 0x34) != *(uint *)(param_1 + 0x34)) {
      bVar2 = *(uint *)(param_2 + 0x34) < *(uint *)(param_1 + 0x34);
    }
    if (!bVar2) {
      return;
    }
    memcpy((void*)(auStack_68),(const void*)(u64)(param_1),0x38);
    memcpy((void*)(param_1),(const void*)(u64)(param_2),0x38);
  }
  memcpy((void*)(param_2),(const void*)(u64)(auStack_68),0x38);
  return;
}
