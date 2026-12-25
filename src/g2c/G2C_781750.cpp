// 0x7100781750: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);


extern "C" void G2C_7100781750(undefined8 *param_1,undefined8 *param_2) __asm__("Fn_7100781750");

// 0x7100781750
extern "C" __attribute__((no_builtin("memcpy"))) void G2C_7100781750(undefined8 *param_1,undefined8 *param_2)
{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  
  if ((param_1 != param_2) && (param_1 + 7 != param_2)) {
    lVar13 = 0;
    puVar11 = param_1 + 7;
    puVar12 = param_1;
    do {
      puVar8 = puVar11;
      fVar15 = *(float *)((long)puVar12 + 0x54);
      if (fVar15 < *(float *)((long)puVar12 + 0x1c)) {
        uVar2 = *puVar8;
        uVar4 = puVar8[1];
        uVar9 = puVar8[2];
        uVar6 = *(undefined4 *)(puVar8 + 3);
        uVar3 = puVar12[0xb];
        uVar5 = puVar12[0xc];
        uVar10 = puVar12[0xd];
        lVar7 = lVar13;
        do {
          lVar14 = lVar7;
          lVar1 = (long)param_1 + lVar14;
          memcpy((void*)(lVar1 + 0x38),(const void*)(u64)(lVar1),0x38);
          if (lVar14 == 0) {
            puVar11 = param_1;
            goto LAB_7100781800;
          }
          lVar7 = lVar14 + -0x38;
        } while (fVar15 < *(float *)(lVar1 + -0x1c));
        puVar11 = (undefined8 *)((long)param_1 + lVar14);
LAB_7100781800:
        *(float *)((long)puVar11 + 0x1c) = fVar15;
        *puVar11 = uVar2;
        puVar11[1] = uVar4;
        puVar11[2] = uVar9;
        *(undefined4 *)(puVar11 + 3) = uVar6;
        puVar11[4] = uVar3;
        puVar11[5] = uVar5;
        puVar11[6] = uVar10;
      }
      lVar13 = lVar13 + 0x38;
      puVar11 = puVar8 + 7;
      puVar12 = puVar8;
    } while (puVar8 + 7 != param_2);
  }
  return;
}
