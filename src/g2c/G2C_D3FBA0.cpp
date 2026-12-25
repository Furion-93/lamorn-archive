// 0x7100D3FBA0: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" long G2C_7100D3FBA0(uint *param_1,long param_2) __asm__("Fn_7100D3FBA0");

// 0x7100D3FBA0
extern "C" long G2C_7100D3FBA0(uint *param_1,long param_2)
{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar2 = param_1[0xd];
  if (uVar2 == 0xffffffff) {
    lVar3 = 0;
  }
  else {
    lVar3 = 0;
    if (param_2 == 0) {
      return 0;
    }
    do {
      lVar1 = param_2 + (ulong)uVar2 * 0x10;
      uVar2 = *(uint *)(lVar1 + 4);
      lVar3 = (lVar3 - ((ulong)*(ushort *)(lVar1 + 0xc) << ((ulong)*(byte *)(lVar1 + 0xe) & 0x3f)))
              + 0x100000;
    } while (uVar2 != 0xffffffff);
  }
  if ((param_2 != 0) && (uVar4 = (ulong)param_1[0xb], uVar4 != 0xffffffff)) {
    do {
      lVar1 = param_2 + uVar4 * 0x10;
      uVar4 = (ulong)*(uint *)(lVar1 + 4);
      lVar3 = (lVar3 - ((ulong)*(ushort *)(lVar1 + 0xc) << ((ulong)*(byte *)(lVar1 + 0xe) & 0x3f)))
              + 0x100000;
    } while (*(uint *)(lVar1 + 4) != 0xffffffff);
  }
  if ((param_2 != 0) && (uVar4 = (ulong)*param_1, uVar4 != 0xffffffff)) {
    do {
      lVar1 = param_2 + uVar4 * 0x10;
      uVar4 = (ulong)*(uint *)(lVar1 + 4);
      lVar3 = (lVar3 - ((ulong)*(ushort *)(lVar1 + 0xc) << ((ulong)*(byte *)(lVar1 + 0xe) & 0x3f)))
              + 0x1000;
    } while (*(uint *)(lVar1 + 4) != 0xffffffff);
  }
  if ((param_2 != 0) && (uVar4 = (ulong)param_1[1], uVar4 != 0xffffffff)) {
    do {
      lVar1 = param_2 + uVar4 * 0x10;
      uVar4 = (ulong)*(uint *)(lVar1 + 4);
      lVar3 = (lVar3 - ((ulong)*(ushort *)(lVar1 + 0xc) << ((ulong)*(byte *)(lVar1 + 0xe) & 0x3f)))
              + 0x1000;
    } while (*(uint *)(lVar1 + 4) != 0xffffffff);
  }
  if ((param_2 != 0) && (uVar4 = (ulong)param_1[2], uVar4 != 0xffffffff)) {
    do {
      lVar1 = param_2 + uVar4 * 0x10;
      uVar4 = (ulong)*(uint *)(lVar1 + 4);
      lVar3 = (lVar3 - ((ulong)*(ushort *)(lVar1 + 0xc) << ((ulong)*(byte *)(lVar1 + 0xe) & 0x3f)))
              + 0x1000;
    } while (*(uint *)(lVar1 + 4) != 0xffffffff);
  }
  if ((param_2 != 0) && (uVar4 = (ulong)param_1[3], uVar4 != 0xffffffff)) {
    do {
      lVar1 = param_2 + uVar4 * 0x10;
      uVar4 = (ulong)*(uint *)(lVar1 + 4);
      lVar3 = (lVar3 - ((ulong)*(ushort *)(lVar1 + 0xc) << ((ulong)*(byte *)(lVar1 + 0xe) & 0x3f)))
              + 0x1000;
    } while (*(uint *)(lVar1 + 4) != 0xffffffff);
  }
  if ((param_2 != 0) && (uVar4 = (ulong)param_1[4], uVar4 != 0xffffffff)) {
    do {
      lVar1 = param_2 + uVar4 * 0x10;
      uVar4 = (ulong)*(uint *)(lVar1 + 4);
      lVar3 = (lVar3 - ((ulong)*(ushort *)(lVar1 + 0xc) << ((ulong)*(byte *)(lVar1 + 0xe) & 0x3f)))
              + 0x1000;
    } while (*(uint *)(lVar1 + 4) != 0xffffffff);
  }
  if ((param_2 != 0) && (uVar4 = (ulong)param_1[5], uVar4 != 0xffffffff)) {
    do {
      lVar1 = param_2 + uVar4 * 0x10;
      uVar4 = (ulong)*(uint *)(lVar1 + 4);
      lVar3 = (lVar3 - ((ulong)*(ushort *)(lVar1 + 0xc) << ((ulong)*(byte *)(lVar1 + 0xe) & 0x3f)))
              + 0x1000;
    } while (*(uint *)(lVar1 + 4) != 0xffffffff);
  }
  if ((param_2 != 0) && (uVar4 = (ulong)param_1[6], uVar4 != 0xffffffff)) {
    do {
      lVar1 = param_2 + uVar4 * 0x10;
      uVar4 = (ulong)*(uint *)(lVar1 + 4);
      lVar3 = (lVar3 - ((ulong)*(ushort *)(lVar1 + 0xc) << ((ulong)*(byte *)(lVar1 + 0xe) & 0x3f)))
              + 0x1000;
    } while (*(uint *)(lVar1 + 4) != 0xffffffff);
  }
  if ((param_2 != 0) && (uVar4 = (ulong)param_1[7], uVar4 != 0xffffffff)) {
    do {
      lVar1 = param_2 + uVar4 * 0x10;
      uVar4 = (ulong)*(uint *)(lVar1 + 4);
      lVar3 = (lVar3 - ((ulong)*(ushort *)(lVar1 + 0xc) << ((ulong)*(byte *)(lVar1 + 0xe) & 0x3f)))
              + 0x1000;
    } while (*(uint *)(lVar1 + 4) != 0xffffffff);
  }
  if ((param_2 != 0) && (uVar4 = (ulong)param_1[8], uVar4 != 0xffffffff)) {
    do {
      lVar1 = param_2 + uVar4 * 0x10;
      uVar4 = (ulong)*(uint *)(lVar1 + 4);
      lVar3 = (lVar3 - ((ulong)*(ushort *)(lVar1 + 0xc) << ((ulong)*(byte *)(lVar1 + 0xe) & 0x3f)))
              + 0x1000;
    } while (*(uint *)(lVar1 + 4) != 0xffffffff);
  }
  if ((param_2 != 0) && (uVar4 = (ulong)param_1[9], uVar4 != 0xffffffff)) {
    do {
      lVar1 = param_2 + uVar4 * 0x10;
      uVar4 = (ulong)*(uint *)(lVar1 + 4);
      lVar3 = (lVar3 - ((ulong)*(ushort *)(lVar1 + 0xc) << ((ulong)*(byte *)(lVar1 + 0xe) & 0x3f)))
              + 0x1000;
    } while (*(uint *)(lVar1 + 4) != 0xffffffff);
  }
  return lVar3;
}
