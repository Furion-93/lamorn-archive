// 0x7100D69590: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" bool G2C_7100D69590(undefined8 *param_1,undefined8 *param_2) __asm__("Fn_7100D69590");

// 0x7100D69590
extern "C" bool G2C_7100D69590(undefined8 *param_1,undefined8 *param_2)
{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  
  puVar7 = (undefined8 *)*param_1;
  if (puVar7 == (undefined8 *)0x0) {
LAB_7100d696a0:
    lVar5 = 0;
LAB_7100d696a4:
    uVar6 = 0xffff;
  }
  else {
    if (*(uint *)*puVar7 <= *(uint *)(param_1 + 1)) goto LAB_7100d696a0;
    lVar5 = *(long *)(*(long *)((uint *)*puVar7 + 2) + (ulong)*(uint *)(param_1 + 1) * 0x10);
    if (lVar5 == 0) goto LAB_7100d696a4;
    uVar3 = *(ushort *)((long)param_1 + 0xc);
    uVar6 = (uint)uVar3 + (uint)*(byte *)(lVar5 + 0x2c);
    uVar4 = uVar3 >> 6;
    uVar9 = uVar6 & 0xffff;
    iVar2 = uVar9 + 0x3e;
    if (uVar9 != 0) {
      iVar2 = uVar9 - 1;
    }
    uVar11 = (ulong)uVar3 & 0x3f;
    if ((uint)uVar4 == (iVar2 >> 6 & 0xffffU)) {
      uVar6 = (uint)((ulong)(puVar7[(ulong)uVar4 + 1] &
                            ~(-1L << ((ulong)*(byte *)(lVar5 + 0x2c) & 0x3f)) << uVar11) >> uVar11);
    }
    else {
      uVar10 = (ulong)(0x40 - uVar3);
      uVar6 = (uint)((puVar7[(ulong)(uint)(iVar2 >> 6) + 1] &
                     (-1L << ((ulong)uVar6 & 0x3f) ^ 0xffffffffffffffffU)) << (uVar10 & 0x3f)) |
              (uint)((ulong)(puVar7[(ulong)uVar4 + 1] & ~(-1L << (uVar10 & 0x3f)) << uVar11) >>
                    uVar11);
    }
    uVar6 = uVar6 & 0xffff;
  }
  puVar7 = (undefined8 *)*param_2;
  if (puVar7 == (undefined8 *)0x0) {
LAB_7100d696ac:
    lVar8 = 0;
  }
  else {
    if (*(uint *)*puVar7 <= *(uint *)(param_2 + 1)) goto LAB_7100d696ac;
    lVar8 = *(long *)(*(long *)((uint *)*puVar7 + 2) + (ulong)*(uint *)(param_2 + 1) * 0x10);
    if (lVar8 != 0) {
      uVar3 = *(ushort *)((long)param_2 + 0xc);
      uVar9 = (uint)uVar3 + (uint)*(byte *)(lVar8 + 0x2c);
      uVar4 = uVar3 >> 6;
      uVar1 = uVar9 & 0xffff;
      iVar2 = uVar1 + 0x3e;
      if (uVar1 != 0) {
        iVar2 = uVar1 - 1;
      }
      uVar11 = (ulong)uVar3 & 0x3f;
      if ((uint)uVar4 == (iVar2 >> 6 & 0xffffU)) {
        uVar9 = (uint)((ulong)(puVar7[(ulong)uVar4 + 1] &
                              ~(-1L << ((ulong)*(byte *)(lVar8 + 0x2c) & 0x3f)) << uVar11) >> uVar11
                      );
      }
      else {
        uVar10 = (ulong)(0x40 - uVar3);
        uVar9 = (uint)((puVar7[(ulong)(uint)(iVar2 >> 6) + 1] &
                       (-1L << ((ulong)uVar9 & 0x3f) ^ 0xffffffffffffffffU)) << (uVar10 & 0x3f)) |
                (uint)((ulong)(puVar7[(ulong)uVar4 + 1] & ~(-1L << (uVar10 & 0x3f)) << uVar11) >>
                      uVar11);
      }
      uVar9 = uVar9 & 0xffff;
      goto LAB_7100d69690;
    }
  }
  uVar9 = 0xffff;
LAB_7100d69690:
  return lVar5 != lVar8 || uVar6 != uVar9;
}
