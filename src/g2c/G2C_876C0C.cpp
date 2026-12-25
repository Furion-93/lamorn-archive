// 0x7100876C0C: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" void G2C_7100876C0C(uint *param_1,long param_2,uint *param_3,long param_4) __asm__("Fn_7100876C0C");

// 0x7100876C0C
extern "C" void G2C_7100876C0C(uint *param_1,long param_2,uint *param_3,long param_4)
{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  
  uVar3 = *param_3;
  *param_1 = uVar3;
  uVar5 = *(undefined8 *)(param_3 + 1);
  uVar6 = *(undefined8 *)(param_3 + 3);
  *(undefined8 *)(param_1 + 5) = *(undefined8 *)(param_3 + 5);
  *(undefined8 *)(param_1 + 3) = uVar6;
  *(undefined8 *)(param_1 + 1) = uVar5;
  uVar4 = param_3[9];
  uVar5 = *(undefined8 *)(param_3 + 7);
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[9] = uVar4;
  *(undefined8 *)(param_1 + 7) = uVar5;
  plVar1 = (long *)(param_2 + 0x14a88);
  plVar2 = (long *)(param_4 + 0x14a88);
  if ((int)uVar3 < 1) {
    param_1[10] = 0;
    param_1[0xb] = 0;
LAB_7100876c60:
    param_1[0xc] = 0;
    param_1[0xd] = 0;
  }
  else {
    *(long *)(param_1 + 10) =
         *plVar1 + (long)((int)((ulong)(*(long *)(param_3 + 10) - *plVar2) >> 3) * -0x45d1745d) *
                   0x58;
    if (uVar3 == 1) goto LAB_7100876c60;
    *(long *)(param_1 + 0xc) =
         *plVar1 + (long)((int)((ulong)(*(long *)(param_3 + 0xc) - *plVar2) >> 3) * -0x45d1745d) *
                   0x58;
    if (2 < uVar3) {
      *(long *)(param_1 + 0xe) =
           *plVar1 + (long)((int)((ulong)(*(long *)(param_3 + 0xe) - *plVar2) >> 3) * -0x45d1745d) *
                     0x58;
      if (uVar3 == 3) {
        lVar7 = 0;
      }
      else {
        lVar7 = *plVar1 + (long)((int)((ulong)(*(long *)(param_3 + 0x10) - *plVar2) >> 3) *
                                -0x45d1745d) * 0x58;
      }
      goto LAB_7100876c6c;
    }
  }
  lVar7 = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
LAB_7100876c6c:
  *(long *)(param_1 + 0x10) = lVar7;
  if (param_3[0x12] != 0) {
    param_1[0x12] = param_3[0x12];
    if ((uVar3 == 0) && (*(int *)(param_2 + 0x14ad0) != 0)) {
      lVar7 = *(long *)(param_2 + 0x14a98) +
              (long)(int)((ulong)(*(long *)(param_3 + 0x14) - *(long *)(param_4 + 0x14a98)) >> 3) *
              8;
    }
    else {
      lVar7 = 0;
    }
    *(long *)(param_1 + 0x14) = lVar7;
  }
  return;
}
