// 0x7100B4E878: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" float G2C_7100B4E878(long param_1,long param_2) __asm__("Fn_7100B4E878");

// 0x7100B4E878
extern "C" float G2C_7100B4E878(long param_1,long param_2)
{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint *puVar4;
  long lVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar1 = *(uint *)(*(long *)(param_1 + 0x30) + 0x174);
  if (uVar1 != 0x1344b4aa) {
    lVar5 = *(long *)(*(long *)(*(long *)(param_2 + 0x10) + 8) + 0x7f5f0);
    puVar4 = *(uint **)(lVar5 + 0x50);
    iVar2 = *(int *)(lVar5 + 0x48);
    if (iVar2 < 1) {
      puVar7 = puVar4;
    }
    else {
      uVar8 = (ulong)((long)iVar2 * 0x14) / 0x14;
      puVar6 = puVar4;
      do {
        uVar9 = uVar8 >> 1;
        puVar7 = puVar6 + uVar9 * 5 + 5;
        uVar8 = uVar8 + (uVar8 >> 1 ^ 0xffffffffffffffff);
        if (uVar1 <= puVar6[uVar9 * 5]) {
          puVar7 = puVar6;
          uVar8 = uVar9;
        }
        puVar6 = puVar7;
      } while (0 < (long)uVar8);
    }
    if ((puVar4 + (long)iVar2 * 5 != puVar7) && (*puVar7 <= uVar1)) {
      bVar3 = false;
      if (*(long *)(lVar5 + 0x60) != 0) {
        bVar3 = 0.0 < *(float *)(*(long *)(lVar5 + 0x60) +
                                ((long)puVar7 - (long)puVar4 >> 2) * 0x3333333333333338);
      }
      goto LAB_7100b4e920;
    }
  }
  bVar3 = false;
LAB_7100b4e920:
  lVar5 = 0x50c;
  if (!(bool)(bVar3 & *(char *)(param_1 + 0x238) != '\0')) {
    lVar5 = 0x508;
  }
  return *(float *)(*(long *)(param_1 + 0x30) + lVar5);
}
