// 0x710081F728: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" void G2C_710081F728(long *param_1) __asm__("Fn_710081F728");

// 0x710081F728
extern "C" void G2C_710081F728(long *param_1)
{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)*param_1;
  *plVar1 = (long)(plVar1 + 5);
  plVar1[5] = *param_1 + 0x50;
  plVar1[10] = *param_1 + 0x78;
  plVar1[0xf] = *param_1 + 0xa0;
  plVar1[0x14] = *param_1 + 200;
  plVar1[0x19] = *param_1 + 0xf0;
  plVar1[0x1e] = *param_1 + 0x118;
  plVar1[0x23] = *param_1 + 0x140;
  plVar1[0x28] = *param_1 + 0x168;
  plVar1[0x2d] = *param_1 + 400;
  plVar1[0x32] = *param_1 + 0x1b8;
  plVar1[0x37] = *param_1 + 0x1e0;
  plVar1[0x3c] = *param_1 + 0x208;
  plVar1[0x41] = *param_1 + 0x230;
  plVar1[0x46] = *param_1 + 600;
  plVar1[0x4b] = *param_1 + 0x280;
  plVar1[0x50] = *param_1 + 0x2a8;
  plVar1[0x55] = *param_1 + 0x2d0;
  plVar1[0x5a] = *param_1 + 0x2f8;
  plVar1[0x5f] = *param_1 + 800;
  plVar1[100] = *param_1 + 0x348;
  plVar1[0x69] = *param_1 + 0x370;
  plVar1[0x6e] = *param_1 + 0x398;
  plVar1[0x73] = *param_1 + 0x3c0;
  plVar1[0x78] = *param_1 + 1000;
  plVar1[0x7d] = *param_1 + 0x410;
  plVar1[0x82] = *param_1 + 0x438;
  plVar1[0x87] = *param_1 + 0x460;
  plVar1[0x8c] = *param_1 + 0x488;
  plVar1[0x91] = *param_1 + 0x4b0;
  lVar2 = *param_1;
  plVar1[0x9b] = 0;
  plVar1[0x96] = lVar2 + 0x4d8;
  param_1[1] = *param_1;
  return;
}
