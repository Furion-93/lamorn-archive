// 0x7100ADB8C0: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);


extern "C" void G2C_7100ADB8C0(undefined4 *param_1,undefined8 *param_2) __asm__("Fn_7100ADB8C0");

// 0x7100ADB8C0
extern "C" __attribute__((no_builtin("memcpy"))) void G2C_7100ADB8C0(undefined4 *param_1,undefined8 *param_2)
{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  *param_1 = 5;
  puVar1 = param_2 + 4;
  uVar4 = *(undefined4 *)(param_2 + 2);
  uVar2 = param_2[1];
  *(undefined8 *)(param_1 + 1) = *param_2;
  param_1[5] = uVar4;
  *(undefined8 *)(param_1 + 3) = uVar2;
  param_1[6] = *(undefined4 *)((long)param_2 + 0x14);
  param_1[7] = *(undefined4 *)(param_2 + 3);
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)((long)param_2 + 0x1c);
  *(undefined1 *)((long)param_1 + 0x21) = *(undefined1 *)((long)param_2 + 0x1d);
  *(undefined1 *)((long)param_1 + 0x22) = *(undefined1 *)((long)param_2 + 0x1e);
  memcpy((void*)(param_1 + 9),(const void*)(u64)(puVar1),0x29);
  uVar4 = *(undefined4 *)(param_2 + 2);
  uVar2 = param_2[1];
  *(undefined8 *)(param_1 + 0x14) = *param_2;
  param_1[0x18] = uVar4;
  *(undefined8 *)(param_1 + 0x16) = uVar2;
  param_1[0x19] = *(undefined4 *)((long)param_2 + 0x14);
  param_1[0x1a] = *(undefined4 *)(param_2 + 3);
  *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)((long)param_2 + 0x1c);
  *(undefined1 *)((long)param_1 + 0x6d) = *(undefined1 *)((long)param_2 + 0x1d);
  *(undefined1 *)((long)param_1 + 0x6e) = *(undefined1 *)((long)param_2 + 0x1e);
  memcpy((void*)(param_1 + 0x1c),(const void*)(u64)(puVar1),0x29);
  uVar2 = *param_2;
  uVar3 = param_2[1];
  param_1[0x2b] = *(undefined4 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 0x27) = uVar2;
  *(undefined8 *)(param_1 + 0x29) = uVar3;
  param_1[0x2c] = *(undefined4 *)((long)param_2 + 0x14);
  param_1[0x2d] = *(undefined4 *)(param_2 + 3);
  *(undefined1 *)(param_1 + 0x2e) = *(undefined1 *)((long)param_2 + 0x1c);
  *(undefined1 *)((long)param_1 + 0xb9) = *(undefined1 *)((long)param_2 + 0x1d);
  *(undefined1 *)((long)param_1 + 0xba) = *(undefined1 *)((long)param_2 + 0x1e);
  memcpy((void*)(param_1 + 0x2f),(const void*)(u64)(puVar1),0x29);
  uVar4 = *(undefined4 *)(param_2 + 2);
  uVar2 = param_2[1];
  *(undefined8 *)(param_1 + 0x3a) = *param_2;
  param_1[0x3e] = uVar4;
  *(undefined8 *)(param_1 + 0x3c) = uVar2;
  param_1[0x3f] = *(undefined4 *)((long)param_2 + 0x14);
  param_1[0x40] = *(undefined4 *)(param_2 + 3);
  *(undefined1 *)(param_1 + 0x41) = *(undefined1 *)((long)param_2 + 0x1c);
  *(undefined1 *)((long)param_1 + 0x105) = *(undefined1 *)((long)param_2 + 0x1d);
  *(undefined1 *)((long)param_1 + 0x106) = *(undefined1 *)((long)param_2 + 0x1e);
  memcpy((void*)(param_1 + 0x42),(const void*)(u64)(puVar1),0x29);
  uVar2 = *param_2;
  uVar3 = param_2[1];
  param_1[0x51] = *(undefined4 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 0x4d) = uVar2;
  *(undefined8 *)(param_1 + 0x4f) = uVar3;
  param_1[0x52] = *(undefined4 *)((long)param_2 + 0x14);
  param_1[0x53] = *(undefined4 *)(param_2 + 3);
  *(undefined1 *)(param_1 + 0x54) = *(undefined1 *)((long)param_2 + 0x1c);
  *(undefined1 *)((long)param_1 + 0x151) = *(undefined1 *)((long)param_2 + 0x1d);
  *(undefined1 *)((long)param_1 + 0x152) = *(undefined1 *)((long)param_2 + 0x1e);
  memcpy((void*)(param_1 + 0x55),(const void*)(u64)(puVar1),0x29);
  return;
}
