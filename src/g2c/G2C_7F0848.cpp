// 0x71007F0848: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" void G2C_71007F0848(long *param_1,undefined8 param_2,ulong param_3,long param_4) __asm__("Fn_71007F0848");

// 0x71007F0848
extern "C" void G2C_71007F0848(long *param_1,undefined8 param_2,ulong param_3,long param_4)
{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  
  uVar9 = (long)*(int *)((long)param_1 + 0x1c) - (param_3 + param_4);
  if (param_3 < uVar9) {
    while (param_3 != 0) {
      param_3 = param_3 - 1;
      lVar8 = param_1[1];
      lVar11 = (long)(int)param_1[3];
      lVar1 = param_3 + lVar8;
      lVar2 = param_4 + param_3 + lVar8;
      lVar4 = 0;
      if (lVar11 <= lVar1) {
        lVar4 = lVar11;
      }
      lVar7 = lVar11;
      if (-1 < lVar1) {
        lVar7 = -lVar4;
      }
      lVar4 = 0;
      if (lVar11 <= lVar2) {
        lVar4 = lVar11;
      }
      if (-1 < lVar2) {
        lVar11 = -lVar4;
      }
      *(undefined4 *)(*param_1 + (param_4 + param_3 + lVar11 + lVar8) * 4) =
           *(undefined4 *)(*param_1 + (lVar1 + lVar7) * 4);
    }
    uVar9 = 0;
    if ((ulong)(long)(int)param_1[3] <= (ulong)(param_1[1] + param_4)) {
      uVar9 = (long)(int)param_1[3];
    }
    param_1[1] = (param_1[1] + param_4) - uVar9;
  }
  else {
    if ((long)*(int *)((long)param_1 + 0x1c) != param_3 + param_4) {
      if (uVar9 < 2) {
        uVar9 = 1;
      }
      do {
        uVar3 = param_3 + param_1[1];
        uVar12 = (ulong)(int)param_1[3];
        uVar10 = uVar3 + param_4;
        uVar5 = 0;
        if (uVar12 <= uVar10) {
          uVar5 = uVar12;
        }
        uVar6 = 0;
        if (uVar12 <= uVar3) {
          uVar6 = uVar12;
        }
        uVar9 = uVar9 - 1;
        lVar1 = param_3 + (param_1[1] - uVar6);
        param_3 = param_3 + 1;
        *(undefined4 *)(*param_1 + lVar1 * 4) = *(undefined4 *)(*param_1 + (uVar10 - uVar5) * 4);
      } while (uVar9 != 0);
    }
    uVar10 = (ulong)(int)param_1[3];
    uVar9 = (uVar10 - param_4) + param_1[2];
    uVar3 = 0;
    if (uVar10 <= uVar9) {
      uVar3 = uVar10;
    }
    param_1[2] = uVar9 - uVar3;
  }
  *(int *)((long)param_1 + 0x1c) = *(int *)((long)param_1 + 0x1c) - (int)param_4;
  return;
}
