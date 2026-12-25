// 0x7100B64914: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);

extern "C" u64 C_71000DBBE0(...) __asm__("_Z12AllocScratchm");
extern "C" u64 C_7100B64A94(...) __asm__("Fn_7100B64A94");

extern "C" void G2C_7100B64914(long param_1,undefined8 param_2) __asm__("Fn_7100B64914");

// 0x7100B64914
extern "C" __attribute__((no_builtin("memcpy"))) void G2C_7100B64914(long param_1,undefined8 param_2)
{
  long lVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  
  iVar3 = *(int *)(param_1 + 0x1d8);
  uVar6 = *(uint *)(param_1 + 0x1dc);
  if (iVar3 + 1U <= uVar6 || 0xfffffffb < uVar6) goto LAB_7100b649a8;
  lVar1 = (long)(int)uVar6 + 4;
  if (lVar1 == 0) {
LAB_7100b64a80:
    uVar5 = 0;
  }
  else {
    plVar8 = *(long **)(param_1 + 0x1d0);
    uVar9 = lVar1 * 0x30;
    uVar5 = plVar8[1];
    lVar7 = plVar8[2];
    if (uVar5 < (uVar9 | 7) + lVar7) {
      uVar4 = uVar9 | 0xf;
      if (uVar5 < uVar4) {
        plVar8[1] = uVar4;
        uVar5 = uVar4;
      }
      plVar2 = (long *)C_71000DBBE0(uVar5);
      if (plVar2 == (long *)0x0) goto LAB_7100b64a80;
      *plVar2 = *plVar8;
      lVar7 = 8;
      *plVar8 = (long)plVar2;
    }
    else {
      plVar2 = (long *)*plVar8;
    }
    uVar5 = (long)plVar2 + lVar7 + 7 & 0xfffffffffffffff8;
    plVar8[2] = (uVar9 - (long)plVar2) + uVar5;
  }
  iVar3 = 0;
  if (*(int *)(param_1 + 0x1d8) != 0) {
    lVar7 = *(long *)(param_1 + 0x1e0);
    lVar10 = (long)*(int *)(param_1 + 0x1d8) * 0x30;
    uVar9 = uVar5;
    do {
      memcpy((void*)(uVar9),(const void*)(u64)(lVar7),0x30);
      lVar7 = lVar7 + 0x30;
      uVar9 = uVar9 + 0x30;
      lVar10 = lVar10 + -0x30;
    } while (lVar10 != 0);
    iVar3 = *(int *)(param_1 + 0x1d8);
  }
  *(ulong *)(param_1 + 0x1e0) = uVar5;
  uVar6 = (uint)lVar1;
  *(uint *)(param_1 + 0x1dc) = uVar6;
LAB_7100b649a8:
  if ((int)uVar6 <= iVar3) {
    iVar3 = 4;
    if (uVar6 != 0) {
      iVar3 = uVar6 << 1;
    }
    C_7100B64A94((undefined8 *)(param_1 + 0x1d0),(long)iVar3);
    iVar3 = *(int *)(param_1 + 0x1d8);
  }
  *(int *)(param_1 + 0x1d8) = iVar3 + 1;
  memcpy((void*)(*(long *)(param_1 + 0x1e0) + (long)iVar3 * 0x30),(const void*)(u64)(param_2),0x30);
  return;
}
