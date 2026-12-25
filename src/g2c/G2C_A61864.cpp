// 0x7100A61864: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" void G2C_7100A61864(long param_1) __asm__("Fn_7100A61864");

// 0x7100A61864
extern "C" void G2C_7100A61864(long param_1)
{
  long lVar1;
  long lVar2;
  long *plVar3;
  
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 != 0) {
    do {
      *(undefined8 *)(lVar1 + 0x38) = 0;
      lVar1 = *(long *)(lVar1 + 0x10);
    } while (lVar1 != 0);
    lVar1 = *(long *)(param_1 + 0x28);
    if (lVar1 != 0) {
      do {
        if (lVar1 == 0) {
          lVar2 = 0;
        }
        else {
          lVar2 = *(long *)(lVar1 + 0x10);
        }
        if (*(long *)(param_1 + 0x28) == lVar1) {
          *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(lVar1 + 0x10);
        }
        if (*(long *)(param_1 + 0x30) == lVar1) {
          *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(lVar1 + 8);
        }
        *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + -1;
        plVar3 = (long *)(lVar1 + 8);
        if (*plVar3 != 0) {
          *(undefined8 *)(*plVar3 + 0x10) = *(undefined8 *)(lVar1 + 0x10);
        }
        if (*(long *)(lVar1 + 0x10) != 0) {
          *(long *)(*(long *)(lVar1 + 0x10) + 8) = *plVar3;
        }
        *plVar3 = 0;
        *(undefined8 *)(lVar1 + 0x10) = 0;
        lVar1 = lVar2;
      } while (lVar2 != 0);
      lVar1 = *(long *)(param_1 + 0x28);
      while (lVar1 != 0) {
        if (lVar1 == 0) {
          lVar2 = 0;
        }
        else {
          lVar2 = *(long *)(lVar1 + 0x10);
        }
        if (*(long *)(param_1 + 0x28) == lVar1) {
          *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(lVar1 + 0x10);
        }
        if (*(long *)(param_1 + 0x30) == lVar1) {
          *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(lVar1 + 8);
        }
        *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + -1;
        plVar3 = (long *)(lVar1 + 8);
        if (*plVar3 != 0) {
          *(undefined8 *)(*plVar3 + 0x10) = *(undefined8 *)(lVar1 + 0x10);
        }
        if (*(long *)(lVar1 + 0x10) != 0) {
          *(long *)(*(long *)(lVar1 + 0x10) + 8) = *plVar3;
        }
        *plVar3 = 0;
        *(undefined8 *)(lVar1 + 0x10) = 0;
        lVar1 = lVar2;
      }
    }
  }
  return;
}
