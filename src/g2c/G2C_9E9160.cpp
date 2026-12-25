// 0x71009E9160: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);


extern "C" void G2C_71009E9160(long param_1,long param_2,undefined8 *param_3) __asm__("Fn_71009E9160");

// 0x71009E9160
extern "C" __attribute__((no_builtin("memcpy"))) void G2C_71009E9160(long param_1,long param_2,undefined8 *param_3)
{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  bool bVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong uVar17;
  float fVar18;
  
  if (1 < param_2) {
    lVar12 = (long)param_3 - param_1 >> 3;
    uVar16 = param_2 - 2U >> 1;
    if (lVar12 * 0x6db6db6db6db6db7 <= (long)uVar16) {
      uVar2 = lVar12 * -0x2492492492492492 | 1;
      uVar1 = lVar12 * -0x2492492492492492 + 2;
      puVar13 = (undefined8 *)(param_1 + uVar2 * 0x38);
      uVar17 = uVar2;
      if ((long)uVar1 < param_2) {
        lVar12 = param_1 + uVar2 * 0x38;
        uVar7 = *(uint *)(lVar12 + 0x34);
        bVar11 = *(float *)(lVar12 + 0x1c) < *(float *)((long)puVar13 + 0x54);
        if (uVar7 != *(uint *)((long)puVar13 + 0x6c)) {
          bVar11 = uVar7 < *(uint *)((long)puVar13 + 0x6c);
        }
        puVar13 = puVar13 + (ulong)(uint)bVar11 * 7;
        uVar17 = uVar1;
        if (bVar11 == 0) {
          uVar17 = uVar2;
        }
      }
      fVar18 = *(float *)((long)param_3 + 0x1c);
      uVar7 = *(uint *)((long)param_3 + 0x34);
      bVar11 = *(float *)((long)puVar13 + 0x1c) < fVar18;
      if (*(uint *)((long)puVar13 + 0x34) != uVar7) {
        bVar11 = *(uint *)((long)puVar13 + 0x34) < uVar7;
      }
      if (!bVar11) {
        uVar3 = *param_3;
        uVar5 = param_3[1];
        uVar15 = param_3[2];
        uVar8 = *(undefined4 *)(param_3 + 3);
        uVar4 = param_3[4];
        uVar6 = param_3[5];
        uVar9 = *(undefined4 *)(param_3 + 6);
        do {
          puVar14 = puVar13;
          memcpy((void*)(param_3),(const void*)(u64)(puVar14),0x38);
          if ((long)uVar16 < (long)uVar17) break;
          lVar12 = uVar17 * 2;
          uVar17 = uVar17 << 1 | 1;
          uVar1 = lVar12 + 2;
          puVar13 = (undefined8 *)(param_1 + uVar17 * 0x38);
          if ((long)uVar1 < param_2) {
            lVar12 = param_1 + uVar17 * 0x38;
            uVar10 = *(uint *)(lVar12 + 0x34);
            bVar11 = *(float *)(lVar12 + 0x1c) < *(float *)((long)puVar13 + 0x54);
            if (uVar10 != *(uint *)((long)puVar13 + 0x6c)) {
              bVar11 = uVar10 < *(uint *)((long)puVar13 + 0x6c);
            }
            puVar13 = puVar13 + (ulong)(uint)bVar11 * 7;
            if (bVar11 == 0) {
              uVar1 = uVar17;
            }
            uVar17 = uVar1;
          }
          bVar11 = *(float *)((long)puVar13 + 0x1c) < fVar18;
          if (*(uint *)((long)puVar13 + 0x34) != uVar7) {
            bVar11 = *(uint *)((long)puVar13 + 0x34) < uVar7;
          }
          param_3 = puVar14;
        } while (!bVar11);
        *(float *)((long)puVar14 + 0x1c) = fVar18;
        *puVar14 = uVar3;
        puVar14[1] = uVar5;
        puVar14[2] = uVar15;
        *(undefined4 *)(puVar14 + 3) = uVar8;
        puVar14[4] = uVar4;
        puVar14[5] = uVar6;
        *(undefined4 *)(puVar14 + 6) = uVar9;
        *(uint *)((long)puVar14 + 0x34) = uVar7;
      }
    }
  }
  return;
}
