// 0x7100B832FC: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);

extern "C" u64 C_7100052684(...) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
extern "C" u64 C_710006DEC0(...) __asm__("_ZN17RenderDrawContext9SetStatesEPK16RenderStateBlock");

extern "C" void G2C_7100B832FC(long *param_1,long param_2,undefined8 param_3,int param_4) __asm__("Fn_7100B832FC");

// 0x7100B832FC
extern "C" __attribute__((no_builtin("memcpy"))) void G2C_7100B832FC(long *param_1,long param_2,undefined8 param_3,int param_4)
{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  *param_1 = param_2;
  memcpy((void*)(param_1 + 1),(const void*)(u64)(param_2 + 0x9b0),0x38);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x9e8);
  iVar1 = *(int *)(param_2 + 0x9ec);
  lVar5 = (long)iVar1;
  *(int *)((long)param_1 + 0x44) = iVar1;
  if (iVar1 != 0) {
    plVar2 = param_1 + 9;
    lVar4 = param_2 + 0x9f0;
    do {
      memcpy((void*)(plVar2),(const void*)(u64)(lVar4),0x30);
      lVar5 = lVar5 + -1;
      lVar4 = lVar4 + 0x30;
      plVar2 = plVar2 + 6;
    } while (lVar5 != 0);
  }
  *(undefined2 *)(param_1 + 0x15) = *(undefined2 *)(param_2 + 0xa50);
  iVar1 = *(int *)(param_2 + 0xa54);
  lVar5 = (long)iVar1;
  *(int *)((long)param_1 + 0xac) = iVar1;
  if (iVar1 != 0) {
    plVar2 = param_1 + 0x16;
    plVar3 = (long *)(param_2 + 0xa58);
    do {
      lVar4 = plVar3[1];
      lVar5 = lVar5 + -1;
      *plVar2 = *plVar3;
      plVar2[1] = lVar4;
      plVar2 = plVar2 + 2;
      plVar3 = plVar3 + 2;
    } while (lVar5 != 0);
  }
  memcpy((void*)(param_1 + 0x1e),(const void*)(u64)(param_2 + 0xa98),0x2c);
  if (param_4 == 0) {
    C_7100052684(*param_1,param_3);
    return;
  }
  if (param_4 == 1) {
    C_710006DEC0(*param_1,param_3);
    return;
  }
  return;
}
