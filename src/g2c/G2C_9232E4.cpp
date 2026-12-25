// 0x71009232E4: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" void G2C_71009232E4(long param_1) __asm__("Fn_71009232E4");

// 0x71009232E4
extern "C" void G2C_71009232E4(long param_1)
{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = *(long *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x7164) = *(undefined4 *)(lVar1 + 0x374);
  *(undefined4 *)(param_1 + 0x7178) = *(undefined4 *)(lVar1 + 0x378);
  *(undefined4 *)(param_1 + 0x717c) = *(undefined4 *)(lVar1 + 0x388);
  *(undefined4 *)(param_1 + 0x719c) = *(undefined4 *)(lVar1 + 0x3bc);
  *(undefined4 *)(param_1 + 0x71a0) = *(undefined4 *)(lVar1 + 0x388);
  *(undefined4 *)(param_1 + 0x71b0) = *(undefined4 *)(lVar1 + 0x390);
  *(undefined4 *)(param_1 + 0x71b4) = *(undefined4 *)(lVar1 + 0x41c);
  *(undefined4 *)(param_1 + 0x71b8) = *(undefined4 *)(lVar1 + 0x394);
  *(undefined4 *)(param_1 + 0x71c8) = *(undefined4 *)(lVar1 + 0x354);
  *(undefined4 *)(param_1 + 0x71cc) = *(undefined4 *)(lVar1 + 0x35c);
  *(undefined4 *)(param_1 + 0x71d0) = *(undefined4 *)(lVar1 + 0x358);
  uVar2 = *(undefined4 *)(lVar1 + 0x360);
  *(undefined8 *)(param_1 + 0x71d8) = 0x200000001;
  *(undefined8 *)(param_1 + 0x71e0) = 0x300000001;
  *(undefined8 *)(param_1 + 0x71e8) = 0x100000001;
  *(undefined4 *)(param_1 + 0x71d4) = uVar2;
  *(undefined4 *)(param_1 + 0x71f4) = *(undefined4 *)(lVar1 + 0x398);
  *(undefined4 *)(param_1 + 0x7208) = *(undefined4 *)(lVar1 + 0x39c);
  *(undefined4 *)(param_1 + 0x720c) = *(undefined4 *)(lVar1 + 0x3a8);
  *(undefined4 *)(param_1 + 0x722c) = *(undefined4 *)(lVar1 + 0x3c0);
  *(undefined4 *)(param_1 + 0x7230) = *(undefined4 *)(lVar1 + 0x3a8);
  *(undefined4 *)(param_1 + 0x7240) = *(undefined4 *)(lVar1 + 0x3ac);
  *(undefined4 *)(param_1 + 0x7244) = *(undefined4 *)(lVar1 + 0x41c);
  *(undefined4 *)(param_1 + 0x7248) = *(undefined4 *)(lVar1 + 0x3b8);
  *(undefined4 *)(param_1 + 0x7258) = *(undefined4 *)(lVar1 + 0x364);
  *(undefined4 *)(param_1 + 0x725c) = *(undefined4 *)(lVar1 + 0x36c);
  *(undefined4 *)(param_1 + 0x7260) = *(undefined4 *)(lVar1 + 0x368);
  uVar2 = *(undefined4 *)(lVar1 + 0x370);
  *(undefined8 *)(param_1 + 0x7268) = 0x100000001;
  *(undefined8 *)(param_1 + 0x7278) = 0x100000001;
  *(undefined8 *)(param_1 + 0x7270) = 0x200000002;
  *(undefined4 *)(param_1 + 0x7264) = uVar2;
  return;
}
