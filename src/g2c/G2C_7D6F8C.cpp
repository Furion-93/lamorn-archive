// 0x71007D6F8C: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" int G2C_71007D6F8C(long param_1,long param_2,int param_3) __asm__("Fn_71007D6F8C");

// 0x71007D6F8C
extern "C" int G2C_71007D6F8C(long param_1,long param_2,int param_3)
{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  
  iVar8 = *(int *)(*(long *)(param_1 + 0x10) + 0x50);
  if (iVar8 == 0) {
    return 0;
  }
  piVar10 = *(int **)(*(long *)(param_1 + 0x10) + 0x58);
  lVar12 = *(long *)(param_2 + 0x90028);
  iVar4 = 0;
  piVar11 = piVar10 + (long)iVar8 * 0xc;
  lVar1 = param_2 + 0x570128;
LAB_71007d6fe0:
  if (*piVar10 == param_3) {
    uVar16 = piVar10[5];
    lVar14 = lVar12;
    lVar15 = lVar12;
    if (uVar16 == 0xffffffff) {
      lVar7 = *(long *)(piVar10 + 1);
      if ((lVar7 != 0) || (*(long *)(piVar10 + 3) != 0)) {
        uVar13 = (long)*(int *)(param_2 + 0x4b0048) - 1;
        uVar3 = 0;
        if (uVar13 != 0) {
          uVar3 = (ulong)(long)(int)lVar7 / uVar13;
        }
        lVar6 = param_2 + ((long)(int)lVar7 - uVar3 * uVar13) * 8;
        lVar9 = *(long *)(lVar6 + 0x4b0050);
        lVar6 = *(long *)(lVar6 + 0x4b0058);
        if (lVar6 == lVar9) goto LAB_71007d7158;
        do {
          if ((lVar7 == *(long *)(lVar9 + 0x10)) &&
             (*(long *)(piVar10 + 3) == *(long *)(lVar9 + 0x18))) {
            if (lVar9 == lVar12) goto LAB_71007d7158;
            lVar14 = lVar9;
            goto LAB_71007d721c;
          }
          lVar9 = *(long *)(lVar9 + 8);
        } while (lVar9 != lVar6);
        lVar9 = lVar12;
        goto LAB_71007d7190;
      }
      goto LAB_71007d7158;
    }
    goto LAB_71007d7000;
  }
  goto LAB_71007d7160;
  while (lVar14 = *(long *)(lVar14 + 8), lVar14 != lVar12) {
LAB_71007d721c:
    if ((*(long *)(lVar14 + 0x10) != lVar7) || (*(long *)(lVar14 + 0x18) != *(long *)(piVar10 + 3)))
    {
      lVar15 = lVar9;
      goto LAB_71007d7158;
    }
  }
LAB_71007d7190:
  lVar14 = lVar12;
  lVar15 = lVar9;
LAB_71007d7158:
  if (lVar15 != lVar14) {
    uVar16 = 0xffffffff;
LAB_71007d7000:
    do {
      if (lVar15 == lVar14) {
        lVar15 = lVar14;
        uVar2 = 0xffffffff;
        uVar5 = uVar16;
      }
      else {
        uVar5 = *(uint *)(lVar15 + 0x20);
        lVar15 = *(long *)(lVar15 + 8);
        uVar2 = uVar16;
      }
      uVar16 = uVar2;
      if (*(int *)(*(long *)(param_1 + 0x20) + 0x1b8) == -1) {
LAB_71007d7020:
        iVar8 = 1;
      }
      else if ((((uVar5 == 0xffffffff) ||
                (lVar7 = *(long *)(lVar1 + (ulong)(uVar5 & 0x1ffff) * 0x10), lVar7 == 0)) ||
               (*(uint *)(lVar7 + 0x18) != uVar5)) ||
              (((*(byte *)(lVar7 + 0x1c) & 6) != 2 || (lVar7 = *(long *)(lVar7 + 0x20), lVar7 == 0))
              )) {
LAB_71007d7200:
        iVar8 = 0;
      }
      else {
        if (*(int *)(lVar7 + 0x1b8) == -1) goto LAB_71007d7020;
        lVar6 = *(long *)(param_1 + 0x20);
        do {
          uVar5 = *(uint *)(lVar6 + 0x1b8);
          if (uVar5 == 0xffffffff) goto LAB_71007d7020;
          lVar9 = lVar7;
          while( true ) {
            uVar2 = *(uint *)(lVar9 + 0x1b8);
            if (uVar2 == 0xffffffff) break;
            if ((*(long *)(lVar6 + 0x1a8) == *(long *)(lVar9 + 0x1a8)) &&
               (*(long *)(lVar6 + 0x1b0) == *(long *)(lVar9 + 0x1b0))) {
              if ((uVar5 != uVar2) || (*(short *)(lVar6 + 0x1bc) != *(short *)(lVar9 + 0x1bc)))
              goto LAB_71007d7200;
              goto LAB_71007d7020;
            }
            lVar9 = *(long *)(lVar1 + ((ulong)uVar2 & 0x1ffff) * 0x10);
            if ((((lVar9 == 0) || (*(uint *)(lVar9 + 0x18) != uVar2)) ||
                ((*(byte *)(lVar9 + 0x1c) & 6) != 2)) ||
               (lVar9 = *(long *)(lVar9 + 0x20), lVar9 == 0)) break;
          }
          lVar6 = *(long *)(lVar1 + ((ulong)uVar5 & 0x1ffff) * 0x10);
          if (((lVar6 == 0) || (*(uint *)(lVar6 + 0x18) != uVar5)) ||
             ((*(byte *)(lVar6 + 0x1c) & 6) != 2)) goto LAB_71007d7020;
          lVar6 = *(long *)(lVar6 + 0x20);
          iVar8 = 1;
        } while (lVar6 != 0);
      }
      iVar4 = iVar8 + iVar4;
    } while ((uVar16 != 0xffffffff) || (lVar15 != lVar14));
  }
LAB_71007d7160:
  piVar10 = piVar10 + 0xc;
  if (piVar10 == piVar11) {
    return iVar4;
  }
  goto LAB_71007d6fe0;
}
