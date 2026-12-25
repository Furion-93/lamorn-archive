// 0x71007BA550: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" void G2C_71007BA550(long param_1,long param_2) __asm__("Fn_71007BA550");

// 0x71007BA550
extern "C" void G2C_71007BA550(long param_1,long param_2)
{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  
  __builtin_memcpy((void*)(param_1),(const void*)(u64)(param_2),0x28);
  puVar2 = (undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = *puVar2;
  *(undefined8 *)(param_1 + 0x30) = 0;
  puVar5 = *(undefined8 **)(param_2 + 0x30);
  if (puVar5 == (undefined8 *)0x0) {
    *(undefined8 **)(param_2 + 0x30) = puVar2;
  }
  else if (puVar5 == puVar2) {
    *(undefined8 **)(param_1 + 0x30) = (undefined8 *)(param_1 + 0x28);
  }
  else {
    *(undefined8 **)(param_2 + 0x30) = puVar2;
    *(undefined8 **)(param_1 + 0x30) = puVar5;
  }
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  uVar3 = *(undefined8 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x4f) = *(undefined4 *)(param_2 + 0x4f);
  *(undefined8 *)(param_1 + 0x48) = uVar3;
  puVar2 = (undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x58) = *puVar2;
  *(undefined8 *)(param_1 + 0x60) = 0;
  puVar5 = *(undefined8 **)(param_2 + 0x60);
  if (puVar5 == (undefined8 *)0x0) {
    *(undefined8 **)(param_2 + 0x60) = puVar2;
  }
  else if (puVar5 == puVar2) {
    *(undefined8 **)(param_1 + 0x60) = (undefined8 *)(param_1 + 0x58);
  }
  else {
    *(undefined8 **)(param_2 + 0x60) = puVar2;
    *(undefined8 **)(param_1 + 0x60) = puVar5;
  }
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_2 + 0x68) = 0;
  *(undefined8 *)(param_2 + 0x70) = 0;
  uVar3 = *(undefined8 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x7f) = *(undefined4 *)(param_2 + 0x7f);
  *(undefined8 *)(param_1 + 0x78) = uVar3;
  puVar2 = (undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x88) = *puVar2;
  *(undefined8 *)(param_1 + 0x90) = 0;
  puVar5 = *(undefined8 **)(param_2 + 0x90);
  if (puVar5 == (undefined8 *)0x0) {
    *(undefined8 **)(param_2 + 0x90) = puVar2;
  }
  else if (puVar5 == puVar2) {
    *(undefined8 **)(param_1 + 0x90) = (undefined8 *)(param_1 + 0x88);
  }
  else {
    *(undefined8 **)(param_2 + 0x90) = puVar2;
    *(undefined8 **)(param_1 + 0x90) = puVar5;
  }
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_2 + 0x98) = 0;
  *(undefined8 *)(param_2 + 0xa0) = 0;
  uVar3 = *(undefined8 *)(param_2 + 0xa8);
  *(undefined4 *)(param_1 + 0xaf) = *(undefined4 *)(param_2 + 0xaf);
  *(undefined8 *)(param_1 + 0xa8) = uVar3;
  puVar2 = (undefined8 *)(param_2 + 0xb8);
  *(undefined8 *)(param_1 + 0xb8) = *puVar2;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  puVar5 = *(undefined8 **)(param_2 + 0xc0);
  if (puVar5 == (undefined8 *)0x0) {
    *(undefined8 **)(param_2 + 0xc0) = puVar2;
  }
  else if (puVar5 == puVar2) {
    *(undefined8 **)(param_1 + 0xc0) = (undefined8 *)(param_1 + 0xb8);
  }
  else {
    *(undefined8 **)(param_2 + 0xc0) = puVar2;
    *(undefined8 **)(param_1 + 0xc0) = puVar5;
  }
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 200);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0xcc);
  *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_2 + 0xd0);
  *(undefined8 *)(param_2 + 200) = 0;
  *(undefined8 *)(param_2 + 0xd0) = 0;
  uVar3 = *(undefined8 *)(param_2 + 0xd8);
  *(undefined4 *)(param_1 + 0xdf) = *(undefined4 *)(param_2 + 0xdf);
  *(undefined8 *)(param_1 + 0xd8) = uVar3;
  puVar2 = (undefined8 *)(param_2 + 0xe8);
  *(undefined8 *)(param_1 + 0xe8) = *puVar2;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  puVar5 = *(undefined8 **)(param_2 + 0xf0);
  if (puVar5 == (undefined8 *)0x0) {
    *(undefined8 **)(param_2 + 0xf0) = puVar2;
  }
  else if (puVar5 == puVar2) {
    *(undefined8 **)(param_1 + 0xf0) = (undefined8 *)(param_1 + 0xe8);
  }
  else {
    *(undefined8 **)(param_2 + 0xf0) = puVar2;
    *(undefined8 **)(param_1 + 0xf0) = puVar5;
  }
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_2 + 0xf8);
  *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_2 + 0xfc);
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_2 + 0x100);
  uVar3 = *(undefined8 *)(param_2 + 0x108);
  *(undefined8 *)(param_2 + 0xf8) = 0;
  *(undefined8 *)(param_2 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x10f) = *(undefined4 *)(param_2 + 0x10f);
  *(undefined8 *)(param_1 + 0x108) = uVar3;
  lVar1 = param_2 + 0x118;
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_2 + 0x118);
  *(undefined8 *)(param_1 + 0x120) = 0;
  lVar4 = *(long *)(param_2 + 0x120);
  if (lVar4 == 0) {
    *(long *)(param_2 + 0x120) = lVar1;
  }
  else if (lVar4 == lVar1) {
    *(long *)(param_1 + 0x120) = param_1 + 0x118;
  }
  else {
    *(long *)(param_2 + 0x120) = lVar1;
    *(long *)(param_1 + 0x120) = lVar4;
  }
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_2 + 0x128);
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_2 + 300);
  *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_2 + 0x130);
  uVar3 = *(undefined8 *)(param_2 + 0x138);
  *(undefined8 *)(param_2 + 0x128) = 0;
  *(undefined8 *)(param_2 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x13f) = *(undefined4 *)(param_2 + 0x13f);
  *(undefined8 *)(param_1 + 0x138) = uVar3;
  lVar1 = param_2 + 0x148;
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_2 + 0x148);
  *(undefined8 *)(param_1 + 0x150) = 0;
  lVar4 = *(long *)(param_2 + 0x150);
  if (lVar4 == 0) {
    *(long *)(param_2 + 0x150) = lVar1;
  }
  else if (lVar4 == lVar1) {
    *(long *)(param_1 + 0x150) = param_1 + 0x148;
  }
  else {
    *(long *)(param_2 + 0x150) = lVar1;
    *(long *)(param_1 + 0x150) = lVar4;
  }
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_2 + 0x158);
  *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_2 + 0x15c);
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_2 + 0x160);
  uVar3 = *(undefined8 *)(param_2 + 0x168);
  *(undefined8 *)(param_2 + 0x158) = 0;
  *(undefined8 *)(param_2 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x16f) = *(undefined4 *)(param_2 + 0x16f);
  *(undefined8 *)(param_1 + 0x168) = uVar3;
  lVar1 = param_2 + 0x178;
  *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(param_2 + 0x178);
  *(undefined8 *)(param_1 + 0x180) = 0;
  lVar4 = *(long *)(param_2 + 0x180);
  if (lVar4 == 0) {
    *(long *)(param_2 + 0x180) = lVar1;
  }
  else if (lVar4 == lVar1) {
    *(long *)(param_1 + 0x180) = param_1 + 0x178;
  }
  else {
    *(long *)(param_2 + 0x180) = lVar1;
    *(long *)(param_1 + 0x180) = lVar4;
  }
  *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_2 + 0x188);
  *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_2 + 0x18c);
  *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_2 + 400);
  uVar3 = *(undefined8 *)(param_2 + 0x198);
  *(undefined8 *)(param_2 + 0x188) = 0;
  *(undefined8 *)(param_2 + 400) = 0;
  *(undefined4 *)(param_1 + 0x19f) = *(undefined4 *)(param_2 + 0x19f);
  *(undefined8 *)(param_1 + 0x198) = uVar3;
  lVar1 = param_2 + 0x1a8;
  *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_2 + 0x1a8);
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  lVar4 = *(long *)(param_2 + 0x1b0);
  if (lVar4 == 0) {
    *(long *)(param_2 + 0x1b0) = lVar1;
  }
  else if (lVar4 == lVar1) {
    *(long *)(param_1 + 0x1b0) = param_1 + 0x1a8;
  }
  else {
    *(long *)(param_2 + 0x1b0) = lVar1;
    *(long *)(param_1 + 0x1b0) = lVar4;
  }
  *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(param_2 + 0x1b8);
  *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_2 + 0x1bc);
  *(undefined8 *)(param_1 + 0x1c0) = *(undefined8 *)(param_2 + 0x1c0);
  uVar3 = *(undefined8 *)(param_2 + 0x1c8);
  *(undefined8 *)(param_2 + 0x1b8) = 0;
  *(undefined8 *)(param_2 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1cf) = *(undefined4 *)(param_2 + 0x1cf);
  *(undefined8 *)(param_1 + 0x1c8) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x1d8);
  *(undefined1 *)(param_1 + 0x1e0) = *(undefined1 *)(param_2 + 0x1e0);
  *(undefined8 *)(param_1 + 0x1d8) = uVar3;
  return;
}
