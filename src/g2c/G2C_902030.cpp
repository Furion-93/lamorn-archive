// 0x7100902030: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);


extern "C" void G2C_7100902030(long param_1,long param_2,long param_3) __asm__("Fn_7100902030");

// 0x7100902030
extern "C" __attribute__((no_builtin("memcpy"))) void G2C_7100902030(long param_1,long param_2,long param_3)
{
  float fVar1;
  undefined1 auStack_5c [44];
  
  fVar1 = *(float *)(param_2 + 0x1c);
  if (fVar1 < *(float *)(param_1 + 0x1c)) {
    if (fVar1 <= *(float *)(param_3 + 0x1c)) {
      memcpy((void*)(auStack_5c),(const void*)(u64)(param_1),0x2c);
      memcpy((void*)(param_1),(const void*)(u64)(param_2),0x2b);
      memcpy((void*)(param_2),(const void*)(u64)(auStack_5c),0x2b);
      if (*(float *)(param_2 + 0x1c) <= *(float *)(param_3 + 0x1c)) {
        return;
      }
      memcpy((void*)(auStack_5c),(const void*)(u64)(param_2),0x2c);
      memcpy((void*)(param_2),(const void*)(u64)(param_3),0x2b);
    }
    else {
      memcpy((void*)(auStack_5c),(const void*)(u64)(param_1),0x2c);
      memcpy((void*)(param_1),(const void*)(u64)(param_3),0x2b);
    }
  }
  else {
    if (fVar1 <= *(float *)(param_3 + 0x1c)) {
      return;
    }
    memcpy((void*)(auStack_5c),(const void*)(u64)(param_2),0x2c);
    memcpy((void*)(param_2),(const void*)(u64)(param_3),0x2b);
    memcpy((void*)(param_3),(const void*)(u64)(auStack_5c),0x2b);
    if (*(float *)(param_1 + 0x1c) <= *(float *)(param_2 + 0x1c)) {
      return;
    }
    memcpy((void*)(auStack_5c),(const void*)(u64)(param_1),0x2c);
    memcpy((void*)(param_1),(const void*)(u64)(param_2),0x2b);
    param_3 = param_2;
  }
  memcpy((void*)(param_3),(const void*)(u64)(auStack_5c),0x2b);
  return;
}
