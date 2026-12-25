// 0x7100B5A8F0: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);

extern "C" u64 C_7100B5A8F0(...) __asm__("Fn_7100B5A8F0");
extern "C" u64 C_7100B5AB00(...) __asm__("Fn_7100B5AB00");

extern "C" void G2C_7100B5A8F0(int *param_1,int *param_2) __asm__("Fn_7100B5A8F0");

// 0x7100B5A8F0
extern "C" __attribute__((no_builtin("memcpy"))) void G2C_7100B5A8F0(int *param_1,int *param_2)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  ulong uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 local_78;
  undefined8 uStack_70;
  int local_68;
  undefined1 swap[0x24];  // a whole entry
  
  uVar4 = (long)param_2 - (long)param_1;
  if (0x47 < (long)uVar4) {
    do {
      if (uVar4 < 0x2f4) {
        if (param_2 <= param_1 + 9) {
          return;
        }
        piVar5 = param_1 + 9;
        piVar6 = param_1;
        do {
          piVar7 = piVar5;
          fVar9 = *(float *)&piVar6[0xc];
          iVar1 = piVar6[9];
          uVar8 = *(undefined8 *)(piVar6 + 10);
          local_78 = *(undefined8 *)(piVar6 + 0xd);
          uStack_70 = *(undefined8 *)(piVar6 + 0xf);
          local_68 = piVar6[0x11];
          piVar5 = piVar7;
          if (param_1 < piVar7) {
            do {
              iVar2 = piVar5[-9];
              bVar3 = fVar9 < *(float *)&piVar5[-6];
              if (iVar1 != iVar2) {
                bVar3 = iVar1 < iVar2;
              }
              if (!bVar3) break;
              memcpy((void*)(piVar5),(const void*)(u64)(piVar5 + -9),0x24);
              piVar5 = piVar5 + -9;
            } while (param_1 < piVar5);
          }
          *piVar5 = iVar1;
          *(undefined8 *)(piVar5 + 1) = uVar8;
          *(float *)&piVar5[3] = fVar9;
          piVar5[8] = local_68;
          *(undefined8 *)(piVar5 + 4) = local_78;
          *(undefined8 *)(piVar5 + 6) = uStack_70;
          piVar5 = piVar7 + 9;
          piVar6 = piVar7;
          if (param_2 <= piVar7 + 9) {
            return;
          }
        } while( true );
      }
      piVar5 = param_1 + (uVar4 / 0x48) * 9;
      C_7100B5AB00(param_1,piVar5,param_2 + -9);
      fVar9 = *(float *)&piVar5[3];
      iVar1 = *piVar5;
      piVar6 = param_1;
      piVar5 = param_2;
      while( true ) {
        uVar4 = (long)param_2 - (long)piVar6;
        piVar7 = piVar6;
        do {
          piVar6 = piVar7 + 9;
          uVar4 = uVar4 - 0x24;
          bVar3 = *(float *)&piVar7[0xc] < fVar9;
          if (*piVar6 != iVar1) {
            bVar3 = *piVar6 < iVar1;
          }
          piVar7 = piVar6;
        } while (bVar3);
        piVar7 = piVar5 + -9;
        do {
          piVar5 = piVar7;
          piVar7 = piVar5 + -9;
          bVar3 = fVar9 < *(float *)&piVar5[-6];
          if (iVar1 != *piVar7) {
            bVar3 = iVar1 < *piVar7;
          }
        } while (bVar3);
        if (piVar7 <= piVar6) break;
        memcpy((void*)(swap),(const void*)(u64)(piVar6),0x24);
        memcpy((void*)(piVar6),(const void*)(u64)(piVar7),0x24);
        memcpy((void*)(piVar7),(const void*)(u64)(swap),0x24);
      }
      C_7100B5A8F0(param_1,piVar6);
      param_1 = piVar6;
    } while (0x47 < (long)uVar4);
  }
  return;
}
