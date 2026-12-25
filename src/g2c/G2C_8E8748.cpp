// 0x71008E8748: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" void G2C_71008E8748(ushort *param_1,long *param_2,undefined8 *param_3) __asm__("Fn_71008E8748");

// 0x71008E8748
extern "C" void G2C_71008E8748(ushort *param_1,long *param_2,undefined8 *param_3)
{
  uint *puVar1;
  long lVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  uint *puVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  short *psVar14;
  short *psVar15;
  ushort uVar16;
  uint uVar17;
  
  cVar13 = (char)param_1[4];
  uVar3 = param_1[2];
  uVar12 = (uint)uVar3;
  uVar6 = (uint)param_1[1];
  if (cVar13 == '\0') {
    uVar3 = 1;
  }
  if (param_1[1] != 0) {
    uVar16 = *param_1;
    iVar9 = 0;
    uVar10 = 0;
    psVar14 = (short *)*param_2;
    uVar17 = (uint)uVar16;
    do {
      puVar1 = (uint *)*param_3;
      lVar2 = param_3[1];
      uVar10 = uVar10 + 1;
      puVar7 = puVar1;
      if (lVar2 == 0) {
LAB_71008e87b4:
        if (puVar7 != puVar1 + lVar2) {
          iVar9 = iVar9 + uVar17 + 1;
        }
      }
      else {
        lVar8 = lVar2 << 2;
        do {
          if (*puVar7 == uVar10) goto LAB_71008e87b4;
          puVar7 = puVar7 + 1;
          lVar8 = lVar8 + -4;
        } while (lVar8 != 0);
      }
      if (uVar12 == 0) {
        uVar12 = 0;
      }
      else {
        uVar6 = 0;
        psVar15 = psVar14;
        do {
          sVar5 = (short)iVar9;
          sVar4 = (short)(uVar17 + 1) + sVar5;
          *psVar15 = sVar5;
          psVar15[2] = sVar5 + uVar3;
          psVar14 = psVar15 + 6;
          uVar6 = uVar6 + 1;
          psVar15[1] = sVar4;
          iVar9 = iVar9 + 1;
          psVar15[4] = sVar4;
          psVar15[3] = sVar5 + uVar3;
          psVar15[5] = sVar4 + uVar3;
          uVar12 = (uint)param_1[2];
          psVar15 = psVar14;
        } while (uVar6 < uVar12);
        uVar16 = *param_1;
        cVar13 = (char)param_1[4];
        uVar6 = (uint)param_1[1];
      }
      iVar11 = 1;
      if (cVar13 != '\0') {
        iVar11 = uVar12 + 1;
      }
      if (uVar16 < 3) {
        iVar11 = 2;
      }
      iVar9 = iVar11 + iVar9;
    } while (uVar10 < uVar6);
  }
  return;
}
