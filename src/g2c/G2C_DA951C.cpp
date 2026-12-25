// 0x7100DA951C: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" void G2C_7100DA951C(long param_1,int *param_2,char param_3) __asm__("Fn_7100DA951C");

// 0x7100DA951C
extern "C" void G2C_7100DA951C(long param_1,int *param_2,char param_3)
{
  ulong uVar1;
  undefined8 uVar2;
  ushort uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  
  plVar5 = *(long **)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x10);
  plVar6 = plVar5;
  if (iVar4 == 0) {
LAB_7100da955c:
    if ((plVar6 != plVar5 + iVar4) &&
       ((*plVar6 != 0 && (lVar8 = *(long *)(*plVar6 + 0x38), lVar8 != 0)))) {
      lVar8 = *(long *)(lVar8 + 0x88);
      if (lVar8 != 0) {
        if (*param_2 == -2) {
          *param_2 = *(int *)(lVar8 + 0x1c);
        }
        uVar1 = *(ulong *)(lVar8 + 0x10);
        uVar3 = *(ushort *)(param_2 + 7);
        uVar7 = (ulong)uVar3;
        *(ulong *)(param_2 + 2) = *(ulong *)(param_2 + 2) | *(ulong *)(lVar8 + 8);
        *(ulong *)(param_2 + 4) = *(ulong *)(param_2 + 4) | uVar1;
        param_2[6] = param_2[6] | *(uint *)(lVar8 + 0x18);
        uVar2 = *(undefined8 *)(lVar8 + 0x10);
        *(undefined8 *)(param_2 + uVar7 * 4 + 8) = *(undefined8 *)(lVar8 + 8);
        *(undefined8 *)(param_2 + uVar7 * 4 + 10) = uVar2;
        *(long *)(param_2 + uVar7 * 2 + 0x58) = lVar8;
        *(ushort *)(param_2 + 7) = uVar3 + 1;
      }
      lVar8 = *(long *)(param_1 + 0x50);
      if (lVar8 != 0) {
        if (*param_2 == -2) {
          *param_2 = *(int *)(lVar8 + 0x1c);
        }
        uVar1 = *(ulong *)(lVar8 + 0x10);
        uVar3 = *(ushort *)(param_2 + 7);
        uVar7 = (ulong)uVar3;
        *(ulong *)(param_2 + 2) = *(ulong *)(param_2 + 2) | *(ulong *)(lVar8 + 8);
        *(ulong *)(param_2 + 4) = *(ulong *)(param_2 + 4) | uVar1;
        param_2[6] = param_2[6] | *(uint *)(lVar8 + 0x18);
        uVar2 = *(undefined8 *)(lVar8 + 0x10);
        *(undefined8 *)(param_2 + uVar7 * 4 + 8) = *(undefined8 *)(lVar8 + 8);
        *(undefined8 *)(param_2 + uVar7 * 4 + 10) = uVar2;
        *(long *)(param_2 + uVar7 * 2 + 0x58) = lVar8;
        *(ushort *)(param_2 + 7) = uVar3 + 1;
      }
    }
  }
  else {
    lVar8 = (long)iVar4 << 3;
    do {
      if ((*plVar6 != 0) && (*(char *)(*plVar6 + 0x2d) == param_3)) goto LAB_7100da955c;
      plVar6 = plVar6 + 1;
      lVar8 = lVar8 + -8;
    } while (lVar8 != 0);
  }
  return;
}
