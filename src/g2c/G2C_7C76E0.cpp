// 0x71007C76E0: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" void G2C_71007C76E0(long param_1,long param_2,undefined8 *param_3) __asm__("Fn_71007C76E0");

// 0x71007C76E0
extern "C" void G2C_71007C76E0(long param_1,long param_2,undefined8 *param_3)
{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  uint *puVar7;
  uint *puVar8;
  long lVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined4 uVar14;
  
  lVar6 = *(long *)(param_1 + 0x30);
  uVar2 = *(uint *)(lVar6 + 0x7d4);
  lVar9 = *(long *)(*(long *)(*(long *)(param_2 + 0x10) + 8) + 0x7f5f0);
  if (uVar2 == 0x1344b4aa) {
LAB_71007c778c:
    uVar2 = *(uint *)(lVar6 + 0x7c0);
    if (uVar2 != 0x1344b4aa) {
      puVar11 = *(uint **)(lVar9 + 0x50);
      iVar3 = *(int *)(lVar9 + 0x48);
      if (iVar3 < 1) {
        puVar8 = puVar11;
      }
      else {
        uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
        puVar7 = puVar11;
        do {
          uVar5 = uVar4 >> 1;
          puVar8 = puVar7 + uVar5 * 5 + 5;
          uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
          if (uVar2 <= puVar7[uVar5 * 5]) {
            puVar8 = puVar7;
            uVar4 = uVar5;
          }
          puVar7 = puVar8;
        } while (0 < (long)uVar4);
      }
      if (((puVar11 + (long)iVar3 * 5 != puVar8) && (*puVar8 <= uVar2)) &&
         ((*(long *)(lVar9 + 0x60) != 0 &&
          (0.0 < *(float *)(*(long *)(lVar9 + 0x60) +
                           ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338))))) {
        puVar13 = (undefined8 *)(lVar6 + 0x5c4);
        goto LAB_71007c78f8;
      }
    }
    uVar2 = *(uint *)(lVar6 + 0x7ac);
    if (uVar2 != 0x1344b4aa) {
      puVar11 = *(uint **)(lVar9 + 0x50);
      iVar3 = *(int *)(lVar9 + 0x48);
      if (iVar3 < 1) {
        puVar8 = puVar11;
      }
      else {
        uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
        puVar7 = puVar11;
        do {
          uVar5 = uVar4 >> 1;
          puVar8 = puVar7 + uVar5 * 5 + 5;
          uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
          if (uVar2 <= puVar7[uVar5 * 5]) {
            puVar8 = puVar7;
            uVar4 = uVar5;
          }
          puVar7 = puVar8;
        } while (0 < (long)uVar4);
      }
      if (((puVar11 + (long)iVar3 * 5 != puVar8) && (*puVar8 <= uVar2)) &&
         ((*(long *)(lVar9 + 0x60) != 0 &&
          (0.0 < *(float *)(*(long *)(lVar9 + 0x60) +
                           ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338))))) {
        puVar13 = (undefined8 *)(lVar6 + 0x5b0);
        goto LAB_71007c78f8;
      }
    }
    uVar2 = *(uint *)(lVar6 + 0x798);
    puVar1 = (undefined8 *)(lVar6 + 0x588);
    puVar13 = puVar1;
    if (uVar2 != 0x1344b4aa) {
      puVar11 = *(uint **)(lVar9 + 0x50);
      iVar3 = *(int *)(lVar9 + 0x48);
      if (iVar3 < 1) {
        puVar8 = puVar11;
      }
      else {
        uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
        puVar7 = puVar11;
        do {
          uVar5 = uVar4 >> 1;
          puVar8 = puVar7 + uVar5 * 5 + 5;
          uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
          if (uVar2 <= puVar7[uVar5 * 5]) {
            puVar8 = puVar7;
            uVar4 = uVar5;
          }
          puVar7 = puVar8;
        } while (0 < (long)uVar4);
      }
      if ((((puVar11 + (long)iVar3 * 5 != puVar8) && (*puVar8 <= uVar2)) &&
          (*(long *)(lVar9 + 0x60) != 0)) &&
         (puVar13 = (undefined8 *)(lVar6 + 0x59c),
         *(float *)(*(long *)(lVar9 + 0x60) +
                   ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338) <= 0.0)) {
        puVar13 = puVar1;
      }
    }
  }
  else {
    puVar11 = *(uint **)(lVar9 + 0x50);
    iVar3 = *(int *)(lVar9 + 0x48);
    if (iVar3 < 1) {
      puVar8 = puVar11;
    }
    else {
      uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
      puVar7 = puVar11;
      do {
        uVar5 = uVar4 >> 1;
        puVar8 = puVar7 + uVar5 * 5 + 5;
        uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
        if (uVar2 <= puVar7[uVar5 * 5]) {
          puVar8 = puVar7;
          uVar4 = uVar5;
        }
        puVar7 = puVar8;
      } while (0 < (long)uVar4);
    }
    if ((((puVar11 + (long)iVar3 * 5 == puVar8) || (uVar2 < *puVar8)) ||
        (*(long *)(lVar9 + 0x60) == 0)) ||
       (*(float *)(*(long *)(lVar9 + 0x60) +
                  ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338) <= 0.0))
    goto LAB_71007c778c;
    puVar13 = (undefined8 *)(lVar6 + 0x5d8);
  }
LAB_71007c78f8:
  uVar12 = puVar13[1];
  *(undefined8 *)(param_1 + 0x13e4) = *puVar13;
  *(undefined8 *)(param_1 + 0x13ec) = uVar12;
  uVar2 = *(uint *)(lVar6 + 0x7d4);
  lVar9 = *(long *)(*(long *)(*(long *)(param_2 + 0x10) + 8) + 0x7f5f0);
  if (uVar2 == 0x1344b4aa) {
LAB_71007c7994:
    uVar2 = *(uint *)(lVar6 + 0x7c0);
    if (uVar2 != 0x1344b4aa) {
      puVar11 = *(uint **)(lVar9 + 0x50);
      iVar3 = *(int *)(lVar9 + 0x48);
      if (iVar3 < 1) {
        puVar8 = puVar11;
      }
      else {
        uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
        puVar7 = puVar11;
        do {
          uVar5 = uVar4 >> 1;
          puVar8 = puVar7 + uVar5 * 5 + 5;
          uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
          if (uVar2 <= puVar7[uVar5 * 5]) {
            puVar8 = puVar7;
            uVar4 = uVar5;
          }
          puVar7 = puVar8;
        } while (0 < (long)uVar4);
      }
      if (((puVar11 + (long)iVar3 * 5 != puVar8) && (*puVar8 <= uVar2)) &&
         ((*(long *)(lVar9 + 0x60) != 0 &&
          (0.0 < *(float *)(*(long *)(lVar9 + 0x60) +
                           ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338))))) {
        puVar10 = (undefined4 *)(lVar6 + 0x5d4);
        goto LAB_71007c7b00;
      }
    }
    uVar2 = *(uint *)(lVar6 + 0x7ac);
    if (uVar2 != 0x1344b4aa) {
      puVar11 = *(uint **)(lVar9 + 0x50);
      iVar3 = *(int *)(lVar9 + 0x48);
      if (iVar3 < 1) {
        puVar8 = puVar11;
      }
      else {
        uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
        puVar7 = puVar11;
        do {
          uVar5 = uVar4 >> 1;
          puVar8 = puVar7 + uVar5 * 5 + 5;
          uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
          if (uVar2 <= puVar7[uVar5 * 5]) {
            puVar8 = puVar7;
            uVar4 = uVar5;
          }
          puVar7 = puVar8;
        } while (0 < (long)uVar4);
      }
      if ((((puVar11 + (long)iVar3 * 5 != puVar8) && (*puVar8 <= uVar2)) &&
          (*(long *)(lVar9 + 0x60) != 0)) &&
         (0.0 < *(float *)(*(long *)(lVar9 + 0x60) +
                          ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338))) {
        puVar10 = (undefined4 *)(lVar6 + 0x5c0);
        goto LAB_71007c7b00;
      }
    }
    uVar2 = *(uint *)(lVar6 + 0x798);
    if (uVar2 != 0x1344b4aa) {
      puVar11 = *(uint **)(lVar9 + 0x50);
      iVar3 = *(int *)(lVar9 + 0x48);
      if (iVar3 < 1) {
        puVar8 = puVar11;
      }
      else {
        uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
        puVar7 = puVar11;
        do {
          uVar5 = uVar4 >> 1;
          puVar8 = puVar7 + uVar5 * 5 + 5;
          uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
          if (uVar2 <= puVar7[uVar5 * 5]) {
            puVar8 = puVar7;
            uVar4 = uVar5;
          }
          puVar7 = puVar8;
        } while (0 < (long)uVar4);
      }
      if (((puVar11 + (long)iVar3 * 5 != puVar8) && (*puVar8 <= uVar2)) &&
         ((*(long *)(lVar9 + 0x60) != 0 &&
          (0.0 < *(float *)(*(long *)(lVar9 + 0x60) +
                           ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338))))) {
        puVar10 = (undefined4 *)(lVar6 + 0x5ac);
        goto LAB_71007c7b00;
      }
    }
    puVar10 = (undefined4 *)(lVar6 + 0x598);
  }
  else {
    puVar11 = *(uint **)(lVar9 + 0x50);
    iVar3 = *(int *)(lVar9 + 0x48);
    if (iVar3 < 1) {
      puVar8 = puVar11;
    }
    else {
      uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
      puVar7 = puVar11;
      do {
        uVar5 = uVar4 >> 1;
        puVar8 = puVar7 + uVar5 * 5 + 5;
        uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
        if (uVar2 <= puVar7[uVar5 * 5]) {
          puVar8 = puVar7;
          uVar4 = uVar5;
        }
        puVar7 = puVar8;
      } while (0 < (long)uVar4);
    }
    if (((puVar11 + (long)iVar3 * 5 == puVar8) || (uVar2 < *puVar8)) ||
       ((*(long *)(lVar9 + 0x60) == 0 ||
        (*(float *)(*(long *)(lVar9 + 0x60) +
                   ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338) <= 0.0))))
    goto LAB_71007c7994;
    puVar10 = (undefined4 *)(lVar6 + 0x5e8);
  }
LAB_71007c7b00:
  *(undefined4 *)(param_1 + 0x13f8) = *puVar10;
  uVar2 = *(uint *)(lVar6 + 0x7d4);
  lVar9 = *(long *)(*(long *)(*(long *)(param_2 + 0x10) + 8) + 0x7f5f0);
  if (uVar2 == 0x1344b4aa) {
LAB_71007c7b98:
    uVar2 = *(uint *)(lVar6 + 0x7c0);
    if (uVar2 != 0x1344b4aa) {
      puVar11 = *(uint **)(lVar9 + 0x50);
      iVar3 = *(int *)(lVar9 + 0x48);
      if (iVar3 < 1) {
        puVar8 = puVar11;
      }
      else {
        uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
        puVar7 = puVar11;
        do {
          uVar5 = uVar4 >> 1;
          puVar8 = puVar7 + uVar5 * 5 + 5;
          uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
          if (uVar2 <= puVar7[uVar5 * 5]) {
            puVar8 = puVar7;
            uVar4 = uVar5;
          }
          puVar7 = puVar8;
        } while (0 < (long)uVar4);
      }
      if ((((puVar11 + (long)iVar3 * 5 != puVar8) && (*puVar8 <= uVar2)) &&
          (*(long *)(lVar9 + 0x60) != 0)) &&
         (0.0 < *(float *)(*(long *)(lVar9 + 0x60) +
                          ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338))) {
        puVar13 = (undefined8 *)(lVar6 + 0x278);
        goto LAB_71007c7d04;
      }
    }
    uVar2 = *(uint *)(lVar6 + 0x7ac);
    if (uVar2 != 0x1344b4aa) {
      puVar11 = *(uint **)(lVar9 + 0x50);
      iVar3 = *(int *)(lVar9 + 0x48);
      if (iVar3 < 1) {
        puVar8 = puVar11;
      }
      else {
        uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
        puVar7 = puVar11;
        do {
          uVar5 = uVar4 >> 1;
          puVar8 = puVar7 + uVar5 * 5 + 5;
          uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
          if (uVar2 <= puVar7[uVar5 * 5]) {
            puVar8 = puVar7;
            uVar4 = uVar5;
          }
          puVar7 = puVar8;
        } while (0 < (long)uVar4);
      }
      if (((puVar11 + (long)iVar3 * 5 != puVar8) && (*puVar8 <= uVar2)) &&
         ((*(long *)(lVar9 + 0x60) != 0 &&
          (0.0 < *(float *)(*(long *)(lVar9 + 0x60) +
                           ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338))))) {
        puVar13 = (undefined8 *)(lVar6 + 0x250);
        goto LAB_71007c7d04;
      }
    }
    uVar2 = *(uint *)(lVar6 + 0x798);
    puVar1 = (undefined8 *)(lVar6 + 0x200);
    puVar13 = puVar1;
    if (uVar2 != 0x1344b4aa) {
      puVar11 = *(uint **)(lVar9 + 0x50);
      iVar3 = *(int *)(lVar9 + 0x48);
      if (iVar3 < 1) {
        puVar8 = puVar11;
      }
      else {
        uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
        puVar7 = puVar11;
        do {
          uVar5 = uVar4 >> 1;
          puVar8 = puVar7 + uVar5 * 5 + 5;
          uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
          if (uVar2 <= puVar7[uVar5 * 5]) {
            puVar8 = puVar7;
            uVar4 = uVar5;
          }
          puVar7 = puVar8;
        } while (0 < (long)uVar4);
      }
      if (((puVar11 + (long)iVar3 * 5 != puVar8) && (*puVar8 <= uVar2)) &&
         ((*(long *)(lVar9 + 0x60) != 0 &&
          (puVar13 = (undefined8 *)(lVar6 + 0x228),
          *(float *)(*(long *)(lVar9 + 0x60) +
                    ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338) <= 0.0)))) {
        puVar13 = puVar1;
      }
    }
  }
  else {
    puVar11 = *(uint **)(lVar9 + 0x50);
    iVar3 = *(int *)(lVar9 + 0x48);
    if (iVar3 < 1) {
      puVar8 = puVar11;
    }
    else {
      uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
      puVar7 = puVar11;
      do {
        uVar5 = uVar4 >> 1;
        puVar8 = puVar7 + uVar5 * 5 + 5;
        uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
        if (uVar2 <= puVar7[uVar5 * 5]) {
          puVar8 = puVar7;
          uVar4 = uVar5;
        }
        puVar7 = puVar8;
      } while (0 < (long)uVar4);
    }
    if (((puVar11 + (long)iVar3 * 5 == puVar8) || (uVar2 < *puVar8)) ||
       ((*(long *)(lVar9 + 0x60) == 0 ||
        (*(float *)(*(long *)(lVar9 + 0x60) +
                   ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338) <= 0.0))))
    goto LAB_71007c7b98;
    puVar13 = (undefined8 *)(lVar6 + 0x2a0);
  }
LAB_71007c7d04:
  uVar12 = *puVar13;
  *(undefined8 *)(param_1 + 0x135c) = puVar13[1];
  *(undefined8 *)(param_1 + 0x1354) = uVar12;
  *(undefined4 *)(param_1 + 0x1364) = *(undefined4 *)(puVar13 + 2);
  *(undefined4 *)(param_1 + 0x1368) = *(undefined4 *)((long)puVar13 + 0x14);
  *(undefined4 *)(param_1 + 0x136c) = *(undefined4 *)(puVar13 + 3);
  *(undefined4 *)(param_1 + 0x1370) = *(undefined4 *)((long)puVar13 + 0x1c);
  *(undefined4 *)(param_1 + 0x1374) = *(undefined4 *)(puVar13 + 4);
  uVar14 = *(undefined4 *)((long)puVar13 + 0x24);
  *(undefined8 *)(param_1 + 0x137c) = 0;
  *(undefined4 *)(param_1 + 0x1378) = uVar14;
  uVar12 = *param_3;
  *(undefined4 *)(param_1 + 0x138c) = *(undefined4 *)(param_3 + 1);
  *(undefined8 *)(param_1 + 0x1384) = uVar12;
  uVar2 = *(uint *)(lVar6 + 0x7d4);
  lVar9 = *(long *)(*(long *)(*(long *)(param_2 + 0x10) + 8) + 0x7f5f0);
  if (uVar2 != 0x1344b4aa) {
    puVar11 = *(uint **)(lVar9 + 0x50);
    iVar3 = *(int *)(lVar9 + 0x48);
    if (iVar3 < 1) {
      puVar8 = puVar11;
    }
    else {
      uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
      puVar7 = puVar11;
      do {
        uVar5 = uVar4 >> 1;
        puVar8 = puVar7 + uVar5 * 5 + 5;
        uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
        if (uVar2 <= puVar7[uVar5 * 5]) {
          puVar8 = puVar7;
          uVar4 = uVar5;
        }
        puVar7 = puVar8;
      } while (0 < (long)uVar4);
    }
    if ((((puVar11 + (long)iVar3 * 5 != puVar8) && (*puVar8 <= uVar2)) &&
        (*(long *)(lVar9 + 0x60) != 0)) &&
       (0.0 < *(float *)(*(long *)(lVar9 + 0x60) +
                        ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338))) {
      puVar13 = (undefined8 *)(lVar6 + 0x41c);
      goto LAB_71007c7f54;
    }
  }
  uVar2 = *(uint *)(lVar6 + 0x7c0);
  if (uVar2 != 0x1344b4aa) {
    puVar11 = *(uint **)(lVar9 + 0x50);
    iVar3 = *(int *)(lVar9 + 0x48);
    if (iVar3 < 1) {
      puVar8 = puVar11;
    }
    else {
      uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
      puVar7 = puVar11;
      do {
        uVar5 = uVar4 >> 1;
        puVar8 = puVar7 + uVar5 * 5 + 5;
        uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
        if (uVar2 <= puVar7[uVar5 * 5]) {
          puVar8 = puVar7;
          uVar4 = uVar5;
        }
        puVar7 = puVar8;
      } while (0 < (long)uVar4);
    }
    if (((puVar11 + (long)iVar3 * 5 != puVar8) && (*puVar8 <= uVar2)) &&
       ((*(long *)(lVar9 + 0x60) != 0 &&
        (0.0 < *(float *)(*(long *)(lVar9 + 0x60) +
                         ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338))))) {
      puVar13 = (undefined8 *)(lVar6 + 0x3f4);
      goto LAB_71007c7f54;
    }
  }
  uVar2 = *(uint *)(lVar6 + 0x7ac);
  if (uVar2 != 0x1344b4aa) {
    puVar11 = *(uint **)(lVar9 + 0x50);
    iVar3 = *(int *)(lVar9 + 0x48);
    if (iVar3 < 1) {
      puVar8 = puVar11;
    }
    else {
      uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
      puVar7 = puVar11;
      do {
        uVar5 = uVar4 >> 1;
        puVar8 = puVar7 + uVar5 * 5 + 5;
        uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
        if (uVar2 <= puVar7[uVar5 * 5]) {
          puVar8 = puVar7;
          uVar4 = uVar5;
        }
        puVar7 = puVar8;
      } while (0 < (long)uVar4);
    }
    if (((puVar11 + (long)iVar3 * 5 != puVar8) && (*puVar8 <= uVar2)) &&
       ((*(long *)(lVar9 + 0x60) != 0 &&
        (0.0 < *(float *)(*(long *)(lVar9 + 0x60) +
                         ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338))))) {
      puVar13 = (undefined8 *)(lVar6 + 0x3cc);
      goto LAB_71007c7f54;
    }
  }
  uVar2 = *(uint *)(lVar6 + 0x798);
  puVar1 = (undefined8 *)(lVar6 + 0x37c);
  puVar13 = puVar1;
  if (uVar2 != 0x1344b4aa) {
    puVar11 = *(uint **)(lVar9 + 0x50);
    iVar3 = *(int *)(lVar9 + 0x48);
    if (iVar3 < 1) {
      puVar8 = puVar11;
    }
    else {
      uVar4 = (ulong)((long)iVar3 * 0x14) / 0x14;
      puVar7 = puVar11;
      do {
        uVar5 = uVar4 >> 1;
        puVar8 = puVar7 + uVar5 * 5 + 5;
        uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
        if (uVar2 <= puVar7[uVar5 * 5]) {
          puVar8 = puVar7;
          uVar4 = uVar5;
        }
        puVar7 = puVar8;
      } while (0 < (long)uVar4);
    }
    if ((((puVar11 + (long)iVar3 * 5 != puVar8) && (*puVar8 <= uVar2)) &&
        (*(long *)(lVar9 + 0x60) != 0)) &&
       (puVar13 = (undefined8 *)(lVar6 + 0x3a4),
       *(float *)(*(long *)(lVar9 + 0x60) + ((long)puVar8 - (long)puVar11 >> 2) * 0x3333333333333338
                 ) <= 0.0)) {
      puVar13 = puVar1;
    }
  }
LAB_71007c7f54:
  uVar12 = *puVar13;
  *(undefined8 *)(param_1 + 0x13ac) = puVar13[1];
  *(undefined8 *)(param_1 + 0x13a4) = uVar12;
  *(undefined4 *)(param_1 + 0x13b4) = *(undefined4 *)(puVar13 + 2);
  *(undefined4 *)(param_1 + 0x13b8) = *(undefined4 *)((long)puVar13 + 0x14);
  *(undefined4 *)(param_1 + 0x13bc) = *(undefined4 *)(puVar13 + 3);
  *(undefined4 *)(param_1 + 0x13c0) = *(undefined4 *)((long)puVar13 + 0x1c);
  *(undefined4 *)(param_1 + 0x13c4) = *(undefined4 *)(puVar13 + 4);
  uVar14 = *(undefined4 *)((long)puVar13 + 0x24);
  *(undefined8 *)(param_1 + 0x13cc) = 0;
  *(undefined4 *)(param_1 + 0x13c8) = uVar14;
  uVar12 = *param_3;
  uVar14 = *(undefined4 *)(param_3 + 1);
  *(undefined2 *)(param_1 + 0x13e0) = 0;
  *(undefined4 *)(param_1 + 0x13dc) = uVar14;
  *(undefined8 *)(param_1 + 0x13d4) = uVar12;
  return;
}
