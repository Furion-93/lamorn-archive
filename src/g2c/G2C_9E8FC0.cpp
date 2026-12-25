// 0x71009E8FC0: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);


extern "C" void G2C_71009E8FC0(long param_1,long param_2,long param_3) __asm__("Fn_71009E8FC0");

// 0x71009E8FC0
extern "C" __attribute__((no_builtin("memcpy"))) void G2C_71009E8FC0(long param_1,long param_2,long param_3)
{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  float fVar15;
  
  if (1 < param_3) {
    uVar14 = param_3 - 2U >> 1;
    fVar15 = *(float *)(param_2 + -0x1c);
    lVar10 = param_1 + uVar14 * 0x38;
    uVar8 = *(uint *)(param_2 + -4);
    uVar5 = *(uint *)(lVar10 + 0x34);
    bVar9 = *(float *)(lVar10 + 0x1c) < fVar15;
    if (uVar5 != uVar8) {
      bVar9 = uVar5 < uVar8;
    }
    if (bVar9) {
      uVar1 = *(undefined8 *)(param_2 + -0x38);
      uVar3 = *(undefined8 *)(param_2 + -0x30);
      uVar11 = *(undefined8 *)(param_2 + -0x28);
      uVar6 = *(undefined4 *)(param_2 + -0x20);
      uVar2 = *(undefined8 *)(param_2 + -0x18);
      uVar4 = *(undefined8 *)(param_2 + -0x10);
      uVar7 = *(undefined4 *)(param_2 + -8);
      puVar12 = (undefined8 *)(param_2 + -0x38);
      do {
        puVar13 = (undefined8 *)(param_1 + uVar14 * 0x38);
        memcpy((void*)(puVar12),(const void*)(u64)(puVar13),0x38);
        if (uVar14 == 0) break;
        uVar14 = uVar14 - 1 >> 1;
        lVar10 = param_1 + uVar14 * 0x38;
        uVar5 = *(uint *)(lVar10 + 0x34);
        bVar9 = *(float *)(lVar10 + 0x1c) < fVar15;
        if (uVar5 != uVar8) {
          bVar9 = uVar5 < uVar8;
        }
        puVar12 = puVar13;
      } while (bVar9);
      *(float *)((long)puVar13 + 0x1c) = fVar15;
      *puVar13 = uVar1;
      puVar13[1] = uVar3;
      puVar13[2] = uVar11;
      *(undefined4 *)(puVar13 + 3) = uVar6;
      puVar13[4] = uVar2;
      puVar13[5] = uVar4;
      *(undefined4 *)(puVar13 + 6) = uVar7;
      *(uint *)((long)puVar13 + 0x34) = uVar8;
    }
  }
  return;
}
