// 0x7100781440: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);


extern "C" void G2C_7100781440(long param_1,long param_2,long param_3,long param_4,long param_5) __asm__("Fn_7100781440");

// 0x7100781440
extern "C" __attribute__((no_builtin("memcpy"))) void G2C_7100781440(long param_1,long param_2,long param_3,long param_4,long param_5)
{
  long lVar1;
  float fVar2;
  undefined1 auStack_78 [56];
  
  fVar2 = *(float *)(param_2 + 0x1c);
  if (fVar2 < *(float *)(param_1 + 0x1c)) {
    if (*(float *)(param_3 + 0x1c) < fVar2) {
      memcpy((void*)(auStack_78),(const void*)(u64)(param_1),0x38);
      lVar1 = param_1;
    }
    else {
      memcpy((void*)(auStack_78),(const void*)(u64)(param_1),0x38);
      memcpy((void*)(param_1),(const void*)(u64)(param_2),0x38);
      memcpy((void*)(param_2),(const void*)(u64)(auStack_78),0x38);
      if (*(float *)(param_2 + 0x1c) <= *(float *)(param_3 + 0x1c)) goto LAB_7100781578;
      memcpy((void*)(auStack_78),(const void*)(u64)(param_2),0x38);
      lVar1 = param_2;
    }
    memcpy((void*)(lVar1),(const void*)(u64)(param_3),0x38);
    lVar1 = param_3;
  }
  else {
    if (fVar2 <= *(float *)(param_3 + 0x1c)) goto LAB_7100781578;
    memcpy((void*)(auStack_78),(const void*)(u64)(param_2),0x38);
    memcpy((void*)(param_2),(const void*)(u64)(param_3),0x38);
    memcpy((void*)(param_3),(const void*)(u64)(auStack_78),0x38);
    if (*(float *)(param_1 + 0x1c) <= *(float *)(param_2 + 0x1c)) goto LAB_7100781578;
    memcpy((void*)(auStack_78),(const void*)(u64)(param_1),0x38);
    memcpy((void*)(param_1),(const void*)(u64)(param_2),0x38);
    lVar1 = param_2;
  }
  memcpy((void*)(lVar1),(const void*)(u64)(auStack_78),0x38);
LAB_7100781578:
  if (*(float *)(param_4 + 0x1c) < *(float *)(param_3 + 0x1c)) {
    memcpy((void*)(auStack_78),(const void*)(u64)(param_3),0x38);
    memcpy((void*)(param_3),(const void*)(u64)(param_4),0x38);
    memcpy((void*)(param_4),(const void*)(u64)(auStack_78),0x38);
    if (*(float *)(param_3 + 0x1c) < *(float *)(param_2 + 0x1c)) {
      memcpy((void*)(auStack_78),(const void*)(u64)(param_2),0x38);
      memcpy((void*)(param_2),(const void*)(u64)(param_3),0x38);
      memcpy((void*)(param_3),(const void*)(u64)(auStack_78),0x38);
      if (*(float *)(param_2 + 0x1c) < *(float *)(param_1 + 0x1c)) {
        memcpy((void*)(auStack_78),(const void*)(u64)(param_1),0x38);
        memcpy((void*)(param_1),(const void*)(u64)(param_2),0x38);
        memcpy((void*)(param_2),(const void*)(u64)(auStack_78),0x38);
      }
    }
  }
  if (*(float *)(param_5 + 0x1c) < *(float *)(param_4 + 0x1c)) {
    memcpy((void*)(auStack_78),(const void*)(u64)(param_4),0x38);
    memcpy((void*)(param_4),(const void*)(u64)(param_5),0x38);
    memcpy((void*)(param_5),(const void*)(u64)(auStack_78),0x38);
    if (*(float *)(param_4 + 0x1c) < *(float *)(param_3 + 0x1c)) {
      memcpy((void*)(auStack_78),(const void*)(u64)(param_3),0x38);
      memcpy((void*)(param_3),(const void*)(u64)(param_4),0x38);
      memcpy((void*)(param_4),(const void*)(u64)(auStack_78),0x38);
      if (*(float *)(param_3 + 0x1c) < *(float *)(param_2 + 0x1c)) {
        memcpy((void*)(auStack_78),(const void*)(u64)(param_2),0x38);
        memcpy((void*)(param_2),(const void*)(u64)(param_3),0x38);
        memcpy((void*)(param_3),(const void*)(u64)(auStack_78),0x38);
        if (*(float *)(param_2 + 0x1c) < *(float *)(param_1 + 0x1c)) {
          memcpy((void*)(auStack_78),(const void*)(u64)(param_1),0x38);
          memcpy((void*)(param_1),(const void*)(u64)(param_2),0x38);
          memcpy((void*)(param_2),(const void*)(u64)(auStack_78),0x38);
        }
      }
    }
  }
  return;
}
