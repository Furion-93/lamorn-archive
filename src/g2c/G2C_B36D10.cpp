// 0x7100B36D10: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);


extern "C" void G2C_7100B36D10(long param_1,long param_2,long param_3) __asm__("Fn_7100B36D10");

// 0x7100B36D10
extern "C" __attribute__((no_builtin("memcpy"))) void G2C_7100B36D10(long param_1,long param_2,long param_3)
{
  float fVar1;
  undefined1 auStack_68 [56];
  
  fVar1 = *(float *)(param_2 + 0x1c);
  if (fVar1 < *(float *)(param_1 + 0x1c)) {
    if (*(float *)(param_3 + 0x1c) < fVar1) {
      memcpy((void*)(auStack_68),(const void*)(u64)(param_1),0x38);
    }
    else {
      memcpy((void*)(auStack_68),(const void*)(u64)(param_1),0x38);
      memcpy((void*)(param_1),(const void*)(u64)(param_2),0x38);
      memcpy((void*)(param_2),(const void*)(u64)(auStack_68),0x38);
      if (*(float *)(param_2 + 0x1c) <= *(float *)(param_3 + 0x1c)) {
        return;
      }
      memcpy((void*)(auStack_68),(const void*)(u64)(param_2),0x38);
      param_1 = param_2;
    }
    memcpy((void*)(param_1),(const void*)(u64)(param_3),0x38);
  }
  else {
    if (fVar1 <= *(float *)(param_3 + 0x1c)) {
      return;
    }
    memcpy((void*)(auStack_68),(const void*)(u64)(param_2),0x38);
    memcpy((void*)(param_2),(const void*)(u64)(param_3),0x38);
    memcpy((void*)(param_3),(const void*)(u64)(auStack_68),0x38);
    if (*(float *)(param_1 + 0x1c) <= *(float *)(param_2 + 0x1c)) {
      return;
    }
    memcpy((void*)(auStack_68),(const void*)(u64)(param_1),0x38);
    memcpy((void*)(param_1),(const void*)(u64)(param_2),0x38);
    param_3 = param_2;
  }
  memcpy((void*)(param_3),(const void*)(u64)(auStack_68),0x38);
  return;
}
