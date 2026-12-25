// 0x7100BA3850: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" u64 C_71000D4AC0(...) __asm__("_ZN12CInputStream4ReadEPvmi");

extern "C" void G2C_7100BA3850(long param_1,long param_2,long *param_3) __asm__("Fn_7100BA3850");

// 0x7100BA3850
extern "C" void G2C_7100BA3850(long param_1,long param_2,long *param_3)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint local_8;
  uint local_4;
  
  local_8 = 0;
  if (*(char *)(param_1 + 0x29) == '\0') {
    C_71000D4AC0(param_1,&local_8,4,0);
    uVar2 = local_8;
  }
  else {
    uVar2 = *(uint *)(*(long *)(param_1 + 0x20) + *(long *)(param_1 + 8));
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 4;
    *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + 4;
  }
  iVar3 = *(int *)(param_1 + 0x38);
  uVar1 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  local_4 = 0;
  if (iVar3 == 0) {
    uVar2 = uVar1 >> 0x10 | uVar1 << 0x10;
  }
  if (*(char *)(param_1 + 0x29) == '\0') {
    C_71000D4AC0(param_1,&local_4,4,0);
    iVar3 = *(int *)(param_1 + 0x38);
  }
  else {
    local_4 = *(uint *)(*(long *)(param_1 + 0x20) + *(long *)(param_1 + 8));
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 4;
    *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + 4;
  }
  uVar1 = (local_4 & 0xff00ff00) >> 8 | (local_4 & 0xff00ff) << 8;
  if (iVar3 == 0) {
    local_4 = uVar1 >> 0x10 | uVar1 << 0x10;
  }
  *param_3 = *(long *)(param_2 + 8) + (ulong)uVar2 * 2;
  param_3[1] = (ulong)local_4;
  return;
}
