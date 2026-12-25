// 0x7100B36AE0: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);

extern "C" u64 C_7100781440(...) __asm__("Fn_7100781440");
extern "C" u64 C_7100B36D10(...) __asm__("Fn_7100B36D10");
extern "C" u64 C_7100B36E50(...) __asm__("Fn_7100B36E50");

extern "C" bool G2C_7100B36AE0(undefined8 *param_1,undefined8 *param_2) __asm__("Fn_7100B36AE0");

// 0x7100B36AE0
extern "C" __attribute__((no_builtin("memcpy"))) bool G2C_7100B36AE0(undefined8 *param_1,undefined8 *param_2)
{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  float fVar11;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined1 swap[0x38];  // a whole entry
  
  switch(((long)param_2 - (long)param_1 >> 3) * 0x6db6db6db6db6db7) {
  case 0:
  case 1:
    break;
  case 2:
    if (*(float *)((long)param_1 + 0x1c) <= *(float *)((long)param_2 + -0x1c)) {
      return true;
    }
    memcpy((void*)(swap),(const void*)(u64)(param_1),0x38);
    memcpy((void*)(param_1),(const void*)(u64)(param_2 + -7),0x38);
    memcpy((void*)(param_2 + -7),(const void*)(u64)(swap),0x38);
    break;
  case 3:
    C_7100B36D10(param_1,param_1 + 7,param_2 + -7);
    break;
  case 4:
    C_7100B36E50(param_1,param_1 + 7,param_1 + 0xe,param_2 + -7);
    break;
  case 5:
    C_7100781440(param_1,param_1 + 7,param_1 + 0xe,param_1 + 0x15,param_2 + -7);
    break;
  default:
    C_7100B36D10(param_1,param_1 + 7,param_1 + 0xe);
    if (param_1 + 0x15 != param_2) {
      lVar8 = 0;
      iVar9 = 0;
      puVar6 = param_1 + 0x15;
      puVar7 = param_1 + 0xe;
      do {
        puVar4 = puVar6;
        fVar11 = *(float *)((long)puVar4 + 0x1c);
        if (fVar11 < *(float *)((long)puVar7 + 0x1c)) {
          local_88 = *puVar4;
          uStack_80 = puVar4[1];
          local_78 = puVar4[2];
          local_70 = *(undefined4 *)(puVar4 + 3);
          uVar1 = puVar4[4];
          uVar2 = puVar4[5];
          uVar5 = puVar4[6];
          lVar3 = lVar8;
          do {
            lVar10 = lVar3;
            memcpy((void*)((long)param_1 + lVar10 + 0xa8),(const void*)(u64)((long)param_1 + lVar10 + 0x70),0x38);
            if (lVar10 == -0x70) {
              puVar6 = param_1;
              goto LAB_7100b36c68;
            }
            lVar3 = lVar10 + -0x38;
          } while (fVar11 < *(float *)((long)param_1 + lVar10 + 0x54));
          puVar6 = (undefined8 *)((long)param_1 + lVar10 + 0x70);
LAB_7100b36c68:
          iVar9 = iVar9 + 1;
          *(float *)((long)puVar6 + 0x1c) = fVar11;
          *puVar6 = local_88;
          puVar6[1] = uStack_80;
          puVar6[2] = local_78;
          *(undefined4 *)(puVar6 + 3) = local_70;
          puVar6[4] = uVar1;
          puVar6[5] = uVar2;
          puVar6[6] = uVar5;
          if (iVar9 == 8) {
            return puVar4 + 7 == param_2;
          }
        }
        lVar8 = lVar8 + 0x38;
        puVar6 = puVar4 + 7;
        puVar7 = puVar4;
        if (puVar4 + 7 == param_2) {
          return true;
        }
      } while( true );
    }
  }
  return true;
}
