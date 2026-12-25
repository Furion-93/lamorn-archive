// 0x7100B64A94: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);

extern "C" u64 C_71000DBBE0(...) __asm__("_Z12AllocScratchm");

extern "C" void G2C_7100B64A94(undefined8 *param_1,ulong param_2) __asm__("Fn_7100B64A94");

// 0x7100B64A94
extern "C" __attribute__((no_builtin("memcpy"))) void G2C_7100B64A94(undefined8 *param_1,ulong param_2)
{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  if (param_2 <= (ulong)(long)*(int *)((long)param_1 + 0xc)) {
    return;
  }
  uVar4 = param_2 * 0x30;
  if (uVar4 == 0) {
LAB_7100b64b84:
    uVar2 = 0;
  }
  else {
    plVar6 = (long *)*param_1;
    uVar2 = plVar6[1];
    lVar5 = plVar6[2];
    if (uVar2 < (uVar4 | 7) + lVar5) {
      uVar3 = uVar4 | 0xf;
      if (uVar2 < uVar3) {
        plVar6[1] = uVar3;
        uVar2 = uVar3;
      }
      plVar1 = (long *)C_71000DBBE0(uVar2);
      if (plVar1 == (long *)0x0) goto LAB_7100b64b84;
      *plVar1 = *plVar6;
      lVar5 = 8;
      *plVar6 = (long)plVar1;
    }
    else {
      plVar1 = (long *)*plVar6;
    }
    uVar2 = (long)plVar1 + lVar5 + 7 & 0xfffffffffffffff8;
    plVar6[2] = (uVar4 - (long)plVar1) + uVar2;
  }
  if (*(int *)(param_1 + 1) != 0) {
    lVar5 = param_1[2];
    lVar7 = (long)*(int *)(param_1 + 1) * 0x30;
    uVar4 = uVar2;
    do {
      memcpy((void*)(uVar4),(const void*)(u64)(lVar5),0x30);
      lVar5 = lVar5 + 0x30;
      uVar4 = uVar4 + 0x30;
      lVar7 = lVar7 + -0x30;
    } while (lVar7 != 0);
  }
  param_1[2] = uVar2;
  *(int *)((long)param_1 + 0xc) = (int)param_2;
  return;
}
