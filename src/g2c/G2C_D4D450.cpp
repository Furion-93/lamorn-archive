// 0x7100D4D450: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

struct V3 { float x, y, z; };
extern "C" V3 C_7100490DAC(const float*) __asm__("_Z10NormalizedPK9AudioVec3");

extern "C" void G2C_7100D4D450(long param_4, int param_5) __asm__("Fn_7100D4D450");

// 0x7100D4D450
extern "C" void G2C_7100D4D450(long param_4, int param_5)
{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float param_3;
  float local_5c [3];
  
  pfVar1 = (float *)(param_4 + (long)param_5 * 4);
  local_5c[0] = *pfVar1;
  local_5c[1] = pfVar1[4];
  local_5c[2] = pfVar1[8];
  V3 a = C_7100490DAC(local_5c);
  fVar4 = a.x;
  fVar6 = a.y;
  param_3 = a.z;
  pfVar2 = (float *)(param_4 + (long)((param_5 + 1) % 3) * 4);
  fVar7 = pfVar2[4];
  local_5c[0] = pfVar2[8] * fVar6 - fVar7 * param_3;
  local_5c[1] = *pfVar2 * param_3 - pfVar2[8] * fVar4;
  local_5c[2] = fVar7 * fVar4 - *pfVar2 * fVar6;
  V3 b = C_7100490DAC(local_5c);
  fVar5 = b.x;
  fVar7 = b.y;
  fVar8 = b.z;
  pfVar3 = (float *)(param_4 + (long)((param_5 + 2) % 3) * 4);
  *pfVar3 = fVar5;
  pfVar3[4] = fVar7;
  pfVar3[8] = fVar8;
  *pfVar1 = fVar4;
  pfVar1[4] = fVar6;
  pfVar1[8] = param_3;
  *pfVar2 = param_3 * fVar7 - fVar6 * fVar8;
  pfVar2[4] = fVar4 * fVar8 - param_3 * fVar5;
  pfVar2[8] = fVar6 * fVar5 - fVar4 * fVar7;
  return;
}
