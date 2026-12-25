// 0x7100BF0B00: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" u64 C_7100058990(...) __asm__("_ZN8AssetRef3GetEv");

extern "C" void G2C_7100BF0B00(long param_1) __asm__("Fn_7100BF0B00");

// 0x7100BF0B00
extern "C" void G2C_7100BF0B00(long param_1)
{
  long lVar1;
  long *plVar2;
  long lVar3;
  
  if (((*(char *)(param_1 + 0x1c0) != '\0') && (*(long *)(param_1 + 0x1b8) == 0)) &&
     (*(char *)(param_1 + 0x1b0) != '\0')) {
    plVar2 = *(long **)(*(long *)(param_1 + 0x1a8) + 0x38);
    if ((plVar2 != (long *)0x0) && (*plVar2 != 0)) {
      lVar3 = C_7100058990((long *)(param_1 + 0x1a8));
      *(undefined8 *)(param_1 + 0x1b8) = *(undefined8 *)(lVar3 + 8);
    }
  }
  if (((*(char *)(param_1 + 0x1e0) != '\0') && (*(long *)(param_1 + 0x1d8) == 0)) &&
     (*(char *)(param_1 + 0x1d0) != '\0')) {
    plVar2 = *(long **)(*(long *)(param_1 + 0x1c8) + 0x38);
    if ((plVar2 != (long *)0x0) && (*plVar2 != 0)) {
      lVar3 = C_7100058990((long *)(param_1 + 0x1c8));
      *(undefined8 *)(param_1 + 0x1d8) = *(undefined8 *)(lVar3 + 8);
    }
  }
  if (*(int *)(param_1 + 0x220) != 0) {
    lVar3 = (long)*(int *)(param_1 + 0x220) * 0xa0;
    plVar2 = (long *)(*(long *)(param_1 + 0x228) + 0x58);
    do {
      if (((((char)plVar2[3] != '\0') && (plVar2[2] == 0)) && ((char)plVar2[1] != '\0')) &&
         ((*(long **)(*plVar2 + 0x38) != (long *)0x0 && (**(long **)(*plVar2 + 0x38) != 0)))) {
        lVar1 = C_7100058990(plVar2);
        plVar2[2] = *(long *)(lVar1 + 8);
      }
      lVar3 = lVar3 + -0xa0;
      plVar2 = plVar2 + 0x14;
    } while (lVar3 != 0);
  }
  return;
}
