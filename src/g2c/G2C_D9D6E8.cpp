// 0x7100D9D6E8: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" bool G2C_7100D9D6E8(float *param_1,float *param_2) __asm__("Fn_7100D9D6E8");

// 0x7100D9D6E8
extern "C" bool G2C_7100D9D6E8(float *param_1,float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar6 = param_1[9];
  fVar7 = *param_1;
  fVar8 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = fVar7 * (param_1[6] + -1.0f);
  fVar4 = param_1[10];
  fVar9 = param_1[0xb];
  fVar10 = param_1[0xc];
  fVar11 = param_1[0xd];
  fVar1 = fVar8 * (param_1[7] + -1.0f);
  fVar5 = fVar2 * (param_1[8] + -1.0f);
  fVar12 = param_1[0xe];
  fVar13 = param_1[0xf];
  fVar14 = param_1[0x10];
  fVar15 = param_1[0x11];
  *(undefined4 *)param_2 = 4;
  param_2[1] = fVar7;
  param_2[2] = fVar8;
  param_2[3] = fVar2;
  param_2[4] = fVar3 * fVar4;
  param_2[0xb] = fVar1 * fVar10;
  param_2[0xc] = fVar5 * fVar13;
  param_2[7] = fVar3 * fVar9;
  param_2[8] = fVar1 * fVar12;
  param_2[9] = fVar5 * fVar15;
  param_2[10] = fVar3 * fVar6;
  param_2[5] = fVar1 * fVar11;
  param_2[6] = fVar5 * fVar14;
  return ((((__builtin_bit_cast(uint, fVar2) ^ 0xffffffff) & 0x7f800000) == 0 ||
          (((__builtin_bit_cast(uint, fVar8) ^ 0xffffffff) & 0x7f800000) == 0 ||
          ((__builtin_bit_cast(uint, fVar7) ^ 0xffffffff) & 0x7f800000) == 0)) ||
         (((__builtin_bit_cast(uint, (fVar5 * fVar13)) ^ 0xffffffff) & 0x7f800000) == 0 ||
         (((__builtin_bit_cast(uint, (fVar1 * fVar10)) ^ 0xffffffff) & 0x7f800000) == 0 ||
         ((__builtin_bit_cast(uint, (fVar3 * fVar6)) ^ 0xffffffff) & 0x7f800000) == 0))) ||
         ((((__builtin_bit_cast(uint, (fVar5 * fVar14)) ^ 0xffffffff) & 0x7f800000) == 0 ||
          (((__builtin_bit_cast(uint, (fVar1 * fVar11)) ^ 0xffffffff) & 0x7f800000) == 0 ||
          ((__builtin_bit_cast(uint, (fVar3 * fVar4)) ^ 0xffffffff) & 0x7f800000) == 0)) ||
         (((__builtin_bit_cast(uint, (fVar5 * fVar15)) ^ 0xffffffff) & 0x7f800000) == 0 ||
         (((__builtin_bit_cast(uint, (fVar1 * fVar12)) ^ 0xffffffff) & 0x7f800000) == 0 ||
         ((__builtin_bit_cast(uint, (fVar3 * fVar9)) ^ 0xffffffff) & 0x7f800000) == 0)));
}
