// 0x71009830B8: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"
#include "util/Product.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" float C_7100018B48(const void*, float, const void*) __asm__("_Z15EvaluateCurveAtPKvfS0_");

extern "C" void G2C_71009830B8(long param_1) __asm__("Fn_71009830B8");

// 0x71009830B8
extern "C" void G2C_71009830B8(long param_1)
{
  float uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(long *)(param_1 + 8) + 0x60);
  fVar7 = *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x60) +
          *(float *)(param_1 + 100) * *(float *)(param_1 + 0x30) +
          *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x68);
  uVar1 = C_7100018B48((const void *)(*(long *)(param_1 + 8) + 0x1a8),*(float *)(param_1 + 0x70),0);
  *(float *)(param_1 + 0x48) = uVar1;
  *(undefined4 *)(param_1 + 0x4c) = 0x45c4597b;
  if (fVar7 < 0.8660254 || *(char *)(param_1 + 0x9e) == '\0') {
    fVar2 = *(float *)(param_1 + 0x60);
    fVar3 = fVar2 + (*(float *)(param_1 + 0x2c) - Product(fVar7, fVar2));
    *(float *)(param_1 + 0x38) = fVar3;
    fVar4 = *(float *)(param_1 + 100);
    fVar5 = *(float *)(param_1 + 0x68);
    fVar6 = fVar4 + (*(float *)(param_1 + 0x30) - Product(fVar7, fVar4));
    fVar7 = fVar5 + (*(float *)(param_1 + 0x34) - Product(fVar7, fVar5));
    *(float *)(param_1 + 0x3c) = fVar6;
    *(float *)(param_1 + 0x40) = fVar7;
    if (fVar2 * fVar3 + fVar4 * fVar6 + fVar5 * fVar7 < 0.8660254) {
      *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x68);
    }
    *(undefined1 *)(param_1 + 0x9e) = 1;
  }
  return;
}
