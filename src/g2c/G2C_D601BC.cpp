// 0x7100D601BC: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" void G2C_7100D601BC(long *param_1) __asm__("Fn_7100D601BC");

// 0x7100D601BC
extern "C" void G2C_7100D601BC(long *param_1)
{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)param_1[0xc];
  while (plVar1 != (long *)0x0) {
    if (plVar1 == (long *)0x0) {
      plVar2 = (long *)0x0;
    }
    else {
      plVar2 = (long *)plVar1[1];
    }
    if ((long *)param_1[0xc] == plVar1) {
      param_1[0xc] = plVar1[1];
    }
    if ((long *)param_1[0xd] == plVar1) {
      param_1[0xd] = *plVar1;
    }
    param_1[0xe] = param_1[0xe] + -1;
    if (*plVar1 != 0) {
      *(long *)(*plVar1 + 8) = plVar1[1];
    }
    if ((long *)plVar1[1] != (long *)0x0) {
      *(long *)plVar1[1] = *plVar1;
    }
    *plVar1 = 0;
    plVar1[1] = 0;
    plVar1 = plVar2;
  }
  plVar1 = (long *)param_1[9];
  while (plVar1 != (long *)0x0) {
    if (plVar1 == (long *)0x0) {
      plVar2 = (long *)0x0;
    }
    else {
      plVar2 = (long *)plVar1[1];
    }
    if ((long *)param_1[9] == plVar1) {
      param_1[9] = plVar1[1];
    }
    if ((long *)param_1[10] == plVar1) {
      param_1[10] = *plVar1;
    }
    param_1[0xb] = param_1[0xb] + -1;
    if (*plVar1 != 0) {
      *(long *)(*plVar1 + 8) = plVar1[1];
    }
    if ((long *)plVar1[1] != (long *)0x0) {
      *(long *)plVar1[1] = *plVar1;
    }
    *plVar1 = 0;
    plVar1[1] = 0;
    plVar1 = plVar2;
  }
  plVar1 = (long *)param_1[6];
  while (plVar1 != (long *)0x0) {
    if (plVar1 == (long *)0x0) {
      plVar2 = (long *)0x0;
    }
    else {
      plVar2 = (long *)plVar1[1];
    }
    if ((long *)param_1[6] == plVar1) {
      param_1[6] = plVar1[1];
    }
    if ((long *)param_1[7] == plVar1) {
      param_1[7] = *plVar1;
    }
    param_1[8] = param_1[8] + -1;
    if (*plVar1 != 0) {
      *(long *)(*plVar1 + 8) = plVar1[1];
    }
    if ((long *)plVar1[1] != (long *)0x0) {
      *(long *)plVar1[1] = *plVar1;
    }
    *plVar1 = 0;
    plVar1[1] = 0;
    plVar1 = plVar2;
  }
  plVar1 = (long *)param_1[3];
  while (plVar1 != (long *)0x0) {
    if (plVar1 == (long *)0x0) {
      plVar2 = (long *)0x0;
    }
    else {
      plVar2 = (long *)plVar1[1];
    }
    if ((long *)param_1[3] == plVar1) {
      param_1[3] = plVar1[1];
    }
    if ((long *)param_1[4] == plVar1) {
      param_1[4] = *plVar1;
    }
    param_1[5] = param_1[5] + -1;
    if (*plVar1 != 0) {
      *(long *)(*plVar1 + 8) = plVar1[1];
    }
    if ((long *)plVar1[1] != (long *)0x0) {
      *(long *)plVar1[1] = *plVar1;
    }
    *plVar1 = 0;
    plVar1[1] = 0;
    plVar1 = plVar2;
  }
  plVar1 = (long *)*param_1;
  while (plVar1 != (long *)0x0) {
    if (plVar1 == (long *)0x0) {
      plVar2 = (long *)0x0;
    }
    else {
      plVar2 = (long *)plVar1[1];
    }
    if ((long *)*param_1 == plVar1) {
      *param_1 = plVar1[1];
    }
    if ((long *)param_1[1] == plVar1) {
      param_1[1] = *plVar1;
    }
    param_1[2] = param_1[2] + -1;
    if (*plVar1 != 0) {
      *(long *)(*plVar1 + 8) = plVar1[1];
    }
    if ((long *)plVar1[1] != (long *)0x0) {
      *(long *)plVar1[1] = *plVar1;
    }
    *plVar1 = 0;
    plVar1[1] = 0;
    plVar1 = plVar2;
  }
  return;
}
