// 0x71007D1A0C: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" void G2C_71007D1A0C(long param_1,undefined8 *param_2) __asm__("Fn_71007D1A0C");

// 0x71007D1A0C
extern "C" void G2C_71007D1A0C(long param_1,undefined8 *param_2)
{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(param_1 + 0x150) = *param_2;
  *(undefined4 *)(param_1 + 0x158) = uVar1;
  if (*(int *)(param_1 + 0x58) != 0) {
    lVar2 = *(long *)(param_1 + 0x60);
    do {
      uVar3 = *param_2;
      *(undefined4 *)(lVar2 + 0x2c) = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(lVar2 + 0x24) = uVar3;
      uVar3 = *param_2;
      *(undefined4 *)(lVar2 + 0x38) = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(lVar2 + 0x30) = uVar3;
      uVar3 = *param_2;
      *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(lVar2 + 0x18) = uVar3;
      lVar2 = lVar2 + 0x44;
    } while (lVar2 != *(long *)(param_1 + 0x60) + (long)*(int *)(param_1 + 0x58) * 0x44);
  }
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (*(int *)(param_1 + 0xa0) != 0) {
    lVar2 = *(long *)(param_1 + 0xa8);
    do {
      uVar3 = *param_2;
      *(undefined4 *)(lVar2 + 0x2c) = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(lVar2 + 0x24) = uVar3;
      uVar3 = *param_2;
      *(undefined4 *)(lVar2 + 0x38) = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(lVar2 + 0x30) = uVar3;
      uVar3 = *param_2;
      *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(lVar2 + 0x18) = uVar3;
      lVar2 = lVar2 + 0x44;
    } while (lVar2 != *(long *)(param_1 + 0xa8) + (long)*(int *)(param_1 + 0xa0) * 0x44);
  }
  *(undefined4 *)(param_1 + 0xd4) = 0;
  if (*(int *)(param_1 + 0xe8) != 0) {
    lVar2 = *(long *)(param_1 + 0xf0);
    do {
      uVar3 = *param_2;
      *(undefined4 *)(lVar2 + 0x2c) = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(lVar2 + 0x24) = uVar3;
      uVar3 = *param_2;
      *(undefined4 *)(lVar2 + 0x38) = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(lVar2 + 0x30) = uVar3;
      uVar3 = *param_2;
      *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(lVar2 + 0x18) = uVar3;
      lVar2 = lVar2 + 0x44;
    } while (lVar2 != *(long *)(param_1 + 0xf0) + (long)*(int *)(param_1 + 0xe8) * 0x44);
  }
  *(undefined4 *)(param_1 + 0x11c) = 0;
  return;
}
