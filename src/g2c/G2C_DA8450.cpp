// 0x7100DA8450: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" u64 C_71000D4AC0(...) __asm__("_ZN12CInputStream4ReadEPvmi");

extern "C" void G2C_7100DA8450(ushort *param_1,long param_2) __asm__("Fn_7100DA8450");

// 0x7100DA8450
extern "C" void G2C_7100DA8450(ushort *param_1,long param_2)
{
  ushort uVar1;
  ushort local_1c [2];
  ushort local_18 [2];
  ushort local_14 [2];
  
  local_1c[0] = 0;
  if (*(char *)(param_2 + 0x29) == '\0') {
    C_71000D4AC0(param_2,local_1c,2,0);
    uVar1 = local_1c[0];
  }
  else {
    uVar1 = *(ushort *)(*(long *)(param_2 + 0x20) + *(long *)(param_2 + 8));
    *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + 2;
    *(long *)(param_2 + 0x30) = *(long *)(param_2 + 0x30) + 2;
  }
  local_18[0] = 0;
  if (*(int *)(param_2 + 0x38) == 0) {
    uVar1 = uVar1 >> 8 | uVar1 << 8;
  }
  *param_1 = uVar1;
  if (*(char *)(param_2 + 0x29) == '\0') {
    C_71000D4AC0(param_2,local_18,2,0);
    uVar1 = local_18[0];
  }
  else {
    uVar1 = *(ushort *)(*(long *)(param_2 + 0x20) + *(long *)(param_2 + 8));
    *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + 2;
    *(long *)(param_2 + 0x30) = *(long *)(param_2 + 0x30) + 2;
  }
  local_14[0] = 0;
  if (*(int *)(param_2 + 0x38) == 0) {
    uVar1 = uVar1 >> 8 | uVar1 << 8;
  }
  param_1[1] = uVar1;
  if (*(char *)(param_2 + 0x29) == '\0') {
    C_71000D4AC0(param_2,local_14,2,0);
  }
  else {
    local_14[0] = *(ushort *)(*(long *)(param_2 + 0x20) + *(long *)(param_2 + 8));
    *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + 2;
    *(long *)(param_2 + 0x30) = *(long *)(param_2 + 0x30) + 2;
  }
  if (*(int *)(param_2 + 0x38) == 0) {
    local_14[0] = local_14[0] >> 8 | local_14[0] << 8;
  }
  param_1[2] = local_14[0];
  return;
}
