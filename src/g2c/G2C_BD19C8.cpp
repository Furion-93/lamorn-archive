// 0x7100BD19C8: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" float C_7100018C20(const void*, float, const void*) __asm__("_Z16EvaluateCurveRawPKvfS0_");

extern "C" ulong G2C_7100BD19C8(float param_1,long param_2,long param_3) __asm__("Fn_7100BD19C8");

// 0x7100BD19C8
extern "C" ulong G2C_7100BD19C8(float param_1,long param_2,long param_3)
{
  int iVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (*(int *)(param_3 + 0x10) == 0) {
    uVar4 = 0;
    uVar5 = 0;
    goto LAB_7100bd1a58;
  }
  cVar2 = *(char *)(param_3 + 0x30);
  if (cVar2 == '\0') {
LAB_7100bd19e8:
    if (param_1 < *(float *)(*(long *)(param_3 + 0x18) +
                            (long)(*(int *)(param_3 + 0x10) + -1) * 0x1c)) {
      fVar6 = C_7100018C20((const void *)param_3,param_1,0);
      if (*(char *)(param_3 + 0x2a) == '\x01') {
        fVar7 = *(float *)(param_3 + 0x20);
        if (*(float *)(param_3 + 0x20) - fVar6 < 0.0f) {
          fVar7 = fVar6;
        }
        fVar6 = *(float *)(param_3 + 0x24);
        if (fVar7 - *(float *)(param_3 + 0x24) < 0.0f) {
          fVar6 = fVar7;
        }
      }
      else if (*(char *)(param_3 + 0x2a) == '\x02') {
        fVar8 = *(float *)(param_3 + 0x20);
        fVar9 = *(float *)(param_3 + 0x24);
        fVar7 = fVar9 - fVar8;
        if (fVar7 <= 0.0f) {
          fVar6 = fVar8;
        }
        else if (fVar9 + 1.1920929e-07f < fVar6) {
          fVar6 = fVar6 - (float)((int)((fVar6 - fVar9) / fVar7) + 1) * fVar7;
        }
        else if (fVar6 < fVar8 + -1.1920929e-07f) {
          iVar3 = (int)((fVar6 - fVar8) / fVar7);
          iVar1 = -iVar3;
          if (-1 < iVar3) {
            iVar1 = iVar3;
          }
          fVar6 = fVar6 + (float)(iVar1 + 1) * fVar7;
        }
      }
      uVar5 = 0x100000000;
      fVar7 = 0.0f;
      if (0.0f - fVar6 < 0.0f) {
        fVar7 = fVar6;
      }
      fVar6 = 1.0f;
      if (fVar7 + -1.0f < 0.0f) {
        fVar6 = fVar7;
      }
      uVar4 = (ulong)__builtin_bit_cast(uint, fVar6);
      goto LAB_7100bd1a58;
    }
  }
  else if (cVar2 == '\x02') {
    fVar6 = *(float *)(param_2 + 0x291c);
LAB_7100bd1aa8:
    if (1.1920929e-07f < fVar6) {
      param_1 = fVar6 * param_1;
      goto LAB_7100bd19e8;
    }
  }
  else if (cVar2 == '\x01') {
    fVar6 = *(float *)(param_2 + 0x2918);
    goto LAB_7100bd1aa8;
  }
  uVar4 = 0;
  uVar5 = 0;
LAB_7100bd1a58:
  return uVar5 | uVar4;
}
