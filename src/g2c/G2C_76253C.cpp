// 0x710076253C: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" ulong G2C_710076253C(long param_1) __asm__("Fn_710076253C");

// 0x710076253C
extern "C" ulong G2C_710076253C(long param_1)
{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  lVar2 = *(long *)(param_1 + 0x30);
  plVar1 = (long *)(lVar2 + 8);
  if ((((((*plVar1 != 0) || (plVar3 = plVar1, *(long *)(lVar2 + 0x10) != 0)) &&
        ((*(long *)(lVar2 + 0x18) != 0 ||
         (plVar3 = (long *)(lVar2 + 0x18), *(long *)(lVar2 + 0x20) != 0)))) &&
       ((*(long *)(lVar2 + 0x28) != 0 ||
        (plVar3 = (long *)(lVar2 + 0x28), *(long *)(lVar2 + 0x30) != 0)))) &&
      (((((*(long *)(lVar2 + 0x38) != 0 ||
          (plVar3 = (long *)(lVar2 + 0x38), *(long *)(lVar2 + 0x40) != 0)) &&
         ((((*(long *)(lVar2 + 0x48) != 0 ||
            (plVar3 = (long *)(lVar2 + 0x48), *(long *)(lVar2 + 0x50) != 0)) &&
           ((*(long *)(lVar2 + 0x58) != 0 ||
            (plVar3 = (long *)(lVar2 + 0x58), *(long *)(lVar2 + 0x60) != 0)))) &&
          ((*(long *)(lVar2 + 0x68) != 0 ||
           (plVar3 = (long *)(lVar2 + 0x68), *(long *)(lVar2 + 0x70) != 0)))))) &&
        ((*(long *)(lVar2 + 0x78) != 0 ||
         (plVar3 = (long *)(lVar2 + 0x78), *(long *)(lVar2 + 0x80) != 0)))) &&
       ((((*(long *)(lVar2 + 0x88) != 0 ||
          (plVar3 = (long *)(lVar2 + 0x88), *(long *)(lVar2 + 0x90) != 0)) &&
         ((*(long *)(lVar2 + 0x98) != 0 ||
          (plVar3 = (long *)(lVar2 + 0x98), *(long *)(lVar2 + 0xa0) != 0)))) &&
        ((((*(long *)(lVar2 + 0xa8) != 0 ||
           (plVar3 = (long *)(lVar2 + 0xa8), *(long *)(lVar2 + 0xb0) != 0)) &&
          ((*(long *)(lVar2 + 0xb8) != 0 ||
           (plVar3 = (long *)(lVar2 + 0xb8), *(long *)(lVar2 + 0xc0) != 0)))) &&
         ((((*(long *)(lVar2 + 200) != 0 ||
            (plVar3 = (long *)(lVar2 + 200), *(long *)(lVar2 + 0xd0) != 0)) &&
           ((*(long *)(lVar2 + 0xd8) != 0 ||
            (plVar3 = (long *)(lVar2 + 0xd8), *(long *)(lVar2 + 0xe0) != 0)))) &&
          ((*(long *)(lVar2 + 0xe8) != 0 ||
           (plVar3 = (long *)(lVar2 + 0xe8), *(long *)(lVar2 + 0xf0) != 0)))))))))))) &&
     ((*(long *)(lVar2 + 0xf8) != 0 ||
      (plVar3 = (long *)(lVar2 + 0xf8), *(long *)(lVar2 + 0x100) != 0)))) {
    if ((*(long *)(lVar2 + 0x108) == 0) && (*(long *)(lVar2 + 0x110) == 0)) {
      plVar3 = (long *)(lVar2 + 0x108);
    }
    else if ((*(long *)(lVar2 + 0x118) == 0) && (*(long *)(lVar2 + 0x120) == 0)) {
      plVar3 = (long *)(lVar2 + 0x118);
    }
    else if ((*(long *)(lVar2 + 0x128) == 0) && (*(long *)(lVar2 + 0x130) == 0)) {
      plVar3 = (long *)(lVar2 + 0x128);
    }
    else if ((*(long *)(lVar2 + 0x138) == 0) && (*(long *)(lVar2 + 0x140) == 0)) {
      plVar3 = (long *)(lVar2 + 0x138);
    }
    else {
      plVar3 = (long *)(lVar2 + 0x148);
    }
  }
  return (ulong)((long)plVar3 - (long)plVar1) >> 4;
}
