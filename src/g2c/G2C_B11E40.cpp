// 0x7100B11E40: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);


extern "C" void G2C_7100B11E40(long param_1,long param_2,long param_3) __asm__("Fn_7100B11E40");

// 0x7100B11E40
extern "C" __attribute__((no_builtin("memcpy"))) void G2C_7100B11E40(long param_1,long param_2,long param_3)
{
  uint uVar1;
  undefined1 auStack_5c [44];
  
  uVar1 = *(uint *)(param_2 + 8);
  if (uVar1 < *(uint *)(param_1 + 8)) {
    if (*(uint *)(param_3 + 8) < uVar1) {
      memcpy((void*)(auStack_5c),(const void*)(u64)(param_1),0x2c);
      memcpy((void*)(param_1),(const void*)(u64)(param_3),0x2b);
    }
    else {
      memcpy((void*)(auStack_5c),(const void*)(u64)(param_1),0x2c);
      memcpy((void*)(param_1),(const void*)(u64)(param_2),0x2b);
      memcpy((void*)(param_2),(const void*)(u64)(auStack_5c),0x2b);
      if (*(uint *)(param_2 + 8) <= *(uint *)(param_3 + 8)) {
        return;
      }
      memcpy((void*)(auStack_5c),(const void*)(u64)(param_2),0x2c);
      memcpy((void*)(param_2),(const void*)(u64)(param_3),0x2b);
    }
  }
  else {
    if (uVar1 <= *(uint *)(param_3 + 8)) {
      return;
    }
    memcpy((void*)(auStack_5c),(const void*)(u64)(param_2),0x2c);
    memcpy((void*)(param_2),(const void*)(u64)(param_3),0x2b);
    memcpy((void*)(param_3),(const void*)(u64)(auStack_5c),0x2b);
    if (*(uint *)(param_1 + 8) <= *(uint *)(param_2 + 8)) {
      return;
    }
    memcpy((void*)(auStack_5c),(const void*)(u64)(param_1),0x2c);
    memcpy((void*)(param_1),(const void*)(u64)(param_2),0x2b);
    param_3 = param_2;
  }
  memcpy((void*)(param_3),(const void*)(u64)(auStack_5c),0x2b);
  return;
}
