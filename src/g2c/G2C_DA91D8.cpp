// 0x7100DA91D8: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" void G2C_7100DA91D8(long param_1,int *param_2,long param_3,char param_4,uint param_5,long *param_6) __asm__("Fn_7100DA91D8");

// 0x7100DA91D8
extern "C" void G2C_7100DA91D8(long param_1,int *param_2,long param_3,char param_4,uint param_5,long *param_6)
{
  ulong uVar1;
  undefined8 uVar2;
  ushort uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  
  if ((param_5 & 1) == 0) {
    if ((param_5 & 6) == 0) {
      return;
    }
    lVar8 = *(long *)(param_3 + 0x410);
    if (lVar8 == 0) {
      return;
    }
    if (*param_2 == -2) {
      *param_2 = *(int *)(lVar8 + 0x1c);
    }
    uVar1 = *(ulong *)(lVar8 + 0x10);
    uVar3 = *(ushort *)(param_2 + 7);
    uVar9 = (ulong)uVar3;
    *(ulong *)(param_2 + 2) = *(ulong *)(param_2 + 2) | *(ulong *)(lVar8 + 8);
    *(ulong *)(param_2 + 4) = *(ulong *)(param_2 + 4) | uVar1;
    param_2[6] = param_2[6] | *(uint *)(lVar8 + 0x18);
    uVar2 = *(undefined8 *)(lVar8 + 0x10);
    *(undefined8 *)(param_2 + uVar9 * 4 + 8) = *(undefined8 *)(lVar8 + 8);
    *(undefined8 *)(param_2 + uVar9 * 4 + 10) = uVar2;
    *(long *)(param_2 + uVar9 * 2 + 0x58) = lVar8;
    *(ushort *)(param_2 + 7) = uVar3 + 1;
    param_6 = param_6 + 1;
  }
  else {
    plVar5 = *(long **)(param_1 + 0x18);
    iVar4 = *(int *)(param_1 + 0x10);
    plVar7 = plVar5;
    if (iVar4 != 0) {
      lVar8 = (long)iVar4 << 3;
      while ((*plVar7 == 0 || (*(char *)(*plVar7 + 0x2d) != param_4))) {
        plVar7 = plVar7 + 1;
        lVar8 = lVar8 + -8;
        if (lVar8 == 0) {
          return;
        }
      }
    }
    if (plVar7 == plVar5 + iVar4) {
      return;
    }
    if (*plVar7 == 0) {
      return;
    }
    lVar8 = *(long *)(*plVar7 + 0x38);
    if (lVar8 == 0) {
      return;
    }
    lVar6 = *param_6;
    if (lVar6 != 0) {
      if (*param_2 == -2) {
        *param_2 = *(int *)(lVar6 + 0x1c);
      }
      uVar1 = *(ulong *)(lVar6 + 0x10);
      uVar3 = *(ushort *)(param_2 + 7);
      uVar9 = (ulong)uVar3;
      *(ulong *)(param_2 + 2) = *(ulong *)(param_2 + 2) | *(ulong *)(lVar6 + 8);
      *(ulong *)(param_2 + 4) = *(ulong *)(param_2 + 4) | uVar1;
      param_2[6] = param_2[6] | *(uint *)(lVar6 + 0x18);
      uVar2 = *(undefined8 *)(lVar6 + 0x10);
      *(undefined8 *)(param_2 + uVar9 * 4 + 8) = *(undefined8 *)(lVar6 + 8);
      *(undefined8 *)(param_2 + uVar9 * 4 + 10) = uVar2;
      *(long *)(param_2 + uVar9 * 2 + 0x58) = lVar6;
      *(ushort *)(param_2 + 7) = uVar3 + 1;
    }
    param_6 = (long *)(lVar8 + 0x78);
  }
  lVar8 = *param_6;
  if (lVar8 != 0) {
    if (*param_2 == -2) {
      *param_2 = *(int *)(lVar8 + 0x1c);
    }
    uVar1 = *(ulong *)(lVar8 + 0x10);
    uVar3 = *(ushort *)(param_2 + 7);
    uVar9 = (ulong)uVar3;
    *(ulong *)(param_2 + 2) = *(ulong *)(param_2 + 2) | *(ulong *)(lVar8 + 8);
    *(ulong *)(param_2 + 4) = *(ulong *)(param_2 + 4) | uVar1;
    param_2[6] = param_2[6] | *(uint *)(lVar8 + 0x18);
    uVar2 = *(undefined8 *)(lVar8 + 0x10);
    *(undefined8 *)(param_2 + uVar9 * 4 + 8) = *(undefined8 *)(lVar8 + 8);
    *(undefined8 *)(param_2 + uVar9 * 4 + 10) = uVar2;
    *(long *)(param_2 + uVar9 * 2 + 0x58) = lVar8;
    *(ushort *)(param_2 + 7) = uVar3 + 1;
  }
  lVar8 = *(long *)(param_1 + 0x50);
  if (lVar8 != 0) {
    if (*param_2 == -2) {
      *param_2 = *(int *)(lVar8 + 0x1c);
    }
    uVar1 = *(ulong *)(lVar8 + 0x10);
    uVar3 = *(ushort *)(param_2 + 7);
    uVar9 = (ulong)uVar3;
    *(ulong *)(param_2 + 2) = *(ulong *)(param_2 + 2) | *(ulong *)(lVar8 + 8);
    *(ulong *)(param_2 + 4) = *(ulong *)(param_2 + 4) | uVar1;
    param_2[6] = param_2[6] | *(uint *)(lVar8 + 0x18);
    uVar2 = *(undefined8 *)(lVar8 + 0x10);
    *(undefined8 *)(param_2 + uVar9 * 4 + 8) = *(undefined8 *)(lVar8 + 8);
    *(undefined8 *)(param_2 + uVar9 * 4 + 10) = uVar2;
    *(long *)(param_2 + uVar9 * 2 + 0x58) = lVar8;
    *(ushort *)(param_2 + 7) = uVar3 + 1;
  }
  lVar8 = *(long *)(param_1 + 0x60);
  if (lVar8 != 0) {
    if (*param_2 == -2) {
      *param_2 = *(int *)(lVar8 + 0x1c);
    }
    uVar1 = *(ulong *)(lVar8 + 0x10);
    uVar3 = *(ushort *)(param_2 + 7);
    uVar9 = (ulong)uVar3;
    *(ulong *)(param_2 + 2) = *(ulong *)(param_2 + 2) | *(ulong *)(lVar8 + 8);
    *(ulong *)(param_2 + 4) = *(ulong *)(param_2 + 4) | uVar1;
    param_2[6] = param_2[6] | *(uint *)(lVar8 + 0x18);
    uVar2 = *(undefined8 *)(lVar8 + 0x10);
    *(undefined8 *)(param_2 + uVar9 * 4 + 8) = *(undefined8 *)(lVar8 + 8);
    *(undefined8 *)(param_2 + uVar9 * 4 + 10) = uVar2;
    *(long *)(param_2 + uVar9 * 2 + 0x58) = lVar8;
    *(ushort *)(param_2 + 7) = uVar3 + 1;
  }
  return;
}
