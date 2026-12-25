// 0x7100DA7AA0: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" void G2C_7100DA7AA0(long param_1,int *param_2,long param_3,char param_4,uint param_5,long *param_6) __asm__("Fn_7100DA7AA0");

// 0x7100DA7AA0
extern "C" void G2C_7100DA7AA0(long param_1,int *param_2,long param_3,char param_4,uint param_5,long *param_6)
{
  ulong uVar1;
  undefined8 uVar2;
  ushort uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  
  if (((param_5 & 1) != 0) && (*(int *)(param_1 + 0x10) != 0)) {
    plVar7 = *(long **)(param_1 + 0x18);
    lVar5 = (long)*(int *)(param_1 + 0x10) << 3;
    lVar6 = lVar5;
    plVar4 = plVar7;
    do {
      lVar9 = *plVar4;
      if ((lVar9 != 0) && (*(char *)(lVar9 + 0x2d) == param_4)) {
        if ((*(long *)(lVar9 + 0x38) != 0) && (*(long *)(*(long *)(lVar9 + 0x38) + 0x20) != 0))
        goto LAB_7100da7af4;
        break;
      }
      plVar4 = plVar4 + 1;
      lVar6 = lVar6 + -8;
    } while (lVar6 != 0);
  }
  if (((param_5 >> 1 & 1) != 0) && (*(int *)(param_1 + 0x10) != 0)) {
    plVar4 = *(long **)(param_1 + 0x18);
    lVar6 = (long)*(int *)(param_1 + 0x10) << 3;
    do {
      if ((*plVar4 != 0) && (*(long *)(*plVar4 + 0x38) != 0)) {
        lVar6 = *(long *)(param_3 + 0x410);
        if (lVar6 != 0) {
          if (*param_2 == -2) {
            *param_2 = *(int *)(lVar6 + 0x1c);
          }
          uVar1 = *(ulong *)(lVar6 + 0x10);
          uVar3 = *(ushort *)(param_2 + 7);
          uVar8 = (ulong)uVar3;
          *(ulong *)(param_2 + 2) = *(ulong *)(param_2 + 2) | *(ulong *)(lVar6 + 8);
          *(ulong *)(param_2 + 4) = *(ulong *)(param_2 + 4) | uVar1;
          param_2[6] = param_2[6] | *(uint *)(lVar6 + 0x18);
          uVar2 = *(undefined8 *)(lVar6 + 0x10);
          *(undefined8 *)(param_2 + uVar8 * 4 + 8) = *(undefined8 *)(lVar6 + 8);
          *(undefined8 *)(param_2 + uVar8 * 4 + 10) = uVar2;
          *(long *)(param_2 + uVar8 * 2 + 0x58) = lVar6;
          *(ushort *)(param_2 + 7) = uVar3 + 1;
        }
        param_6 = param_6 + 1;
        goto LAB_7100da7b80;
      }
      plVar4 = plVar4 + 1;
      lVar6 = lVar6 + -8;
    } while (lVar6 != 0);
  }
  if ((param_5 >> 2 & 1) == 0) {
    return;
  }
  lVar6 = *(long *)(param_1 + 0x38);
  if (lVar6 == 0) {
    return;
  }
  if (*(int *)(lVar6 + 0xf0) == 0) {
    return;
  }
  lVar6 = *(long *)(lVar6 + 0x428);
  if (lVar6 == 0) {
    return;
  }
LAB_7100da7b88:
  if (*param_2 == -2) {
    *param_2 = *(int *)(lVar6 + 0x1c);
  }
  uVar1 = *(ulong *)(lVar6 + 0x10);
  uVar3 = *(ushort *)(param_2 + 7);
  uVar8 = (ulong)uVar3;
  *(ulong *)(param_2 + 2) = *(ulong *)(param_2 + 2) | *(ulong *)(lVar6 + 8);
  *(ulong *)(param_2 + 4) = *(ulong *)(param_2 + 4) | uVar1;
  param_2[6] = param_2[6] | *(uint *)(lVar6 + 0x18);
  uVar2 = *(undefined8 *)(lVar6 + 0x10);
  *(undefined8 *)(param_2 + uVar8 * 4 + 8) = *(undefined8 *)(lVar6 + 8);
  *(undefined8 *)(param_2 + uVar8 * 4 + 10) = uVar2;
  *(long *)(param_2 + uVar8 * 2 + 0x58) = lVar6;
  *(ushort *)(param_2 + 7) = uVar3 + 1;
LAB_7100da7be0:
  lVar6 = *(long *)(param_1 + 0x40);
  if (lVar6 != 0) {
    if (*param_2 == -2) {
      *param_2 = *(int *)(lVar6 + 0x1c);
    }
    uVar1 = *(ulong *)(lVar6 + 0x10);
    uVar3 = *(ushort *)(param_2 + 7);
    uVar8 = (ulong)uVar3;
    *(ulong *)(param_2 + 2) = *(ulong *)(param_2 + 2) | *(ulong *)(lVar6 + 8);
    *(ulong *)(param_2 + 4) = *(ulong *)(param_2 + 4) | uVar1;
    param_2[6] = param_2[6] | *(uint *)(lVar6 + 0x18);
    uVar2 = *(undefined8 *)(lVar6 + 0x10);
    *(undefined8 *)(param_2 + uVar8 * 4 + 8) = *(undefined8 *)(lVar6 + 8);
    *(undefined8 *)(param_2 + uVar8 * 4 + 10) = uVar2;
    *(long *)(param_2 + uVar8 * 2 + 0x58) = lVar6;
    *(ushort *)(param_2 + 7) = uVar3 + 1;
  }
  return;
  while( true ) {
    plVar7 = plVar7 + 1;
    lVar5 = lVar5 + -8;
    if (lVar5 == 0) break;
LAB_7100da7af4:
    lVar6 = *plVar7;
    if ((lVar6 != 0) && (*(char *)(lVar6 + 0x2d) == param_4)) {
      if ((*(long *)(lVar6 + 0x38) != 0) &&
         (lVar6 = *(long *)(*(long *)(lVar6 + 0x38) + 0x20), lVar6 != 0)) {
        if (*param_2 == -2) {
          *param_2 = *(int *)(lVar6 + 0x1c);
        }
        uVar1 = *(ulong *)(lVar6 + 0x10);
        uVar3 = *(ushort *)(param_2 + 7);
        uVar8 = (ulong)uVar3;
        *(ulong *)(param_2 + 2) = *(ulong *)(param_2 + 2) | *(ulong *)(lVar6 + 8);
        *(ulong *)(param_2 + 4) = *(ulong *)(param_2 + 4) | uVar1;
        param_2[6] = param_2[6] | *(uint *)(lVar6 + 0x18);
        uVar2 = *(undefined8 *)(lVar6 + 0x10);
        *(undefined8 *)(param_2 + uVar8 * 4 + 8) = *(undefined8 *)(lVar6 + 8);
        *(undefined8 *)(param_2 + uVar8 * 4 + 10) = uVar2;
        *(long *)(param_2 + uVar8 * 2 + 0x58) = lVar6;
        *(ushort *)(param_2 + 7) = uVar3 + 1;
      }
      break;
    }
  }
LAB_7100da7b80:
  lVar6 = *param_6;
  if (lVar6 == 0) goto LAB_7100da7be0;
  goto LAB_7100da7b88;
}
