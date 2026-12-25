// 0x7100A77510: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" u64 C_7100A77510(...) __asm__("Fn_7100A77510");

extern "C" void G2C_7100A77510(int *param_1,int *param_2) __asm__("Fn_7100A77510");

// 0x7100A77510
extern "C" void G2C_7100A77510(int *param_1,int *param_2)
{
  int iVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  while( true ) {
    uVar3 = (long)param_2 - (long)param_1;
    if ((long)uVar3 < 8) {
      return;
    }
    piVar4 = param_1;
    if (uVar3 < 0x54) break;
    iVar1 = *param_1;
    piVar4 = param_1 + (uVar3 >> 3);
    iVar2 = *piVar4;
    if (iVar2 < iVar1) {
      *param_1 = iVar2;
      *piVar4 = iVar1;
      iVar2 = iVar1;
    }
    iVar1 = param_2[-1];
    if (iVar1 < iVar2) {
      param_2[-1] = iVar2;
      piVar5 = piVar4;
      if (iVar1 < *param_1) {
        *piVar4 = *param_1;
        piVar5 = param_1;
      }
      *piVar5 = iVar1;
      iVar2 = *piVar4;
    }
    piVar5 = param_1;
    piVar4 = param_2;
    while( true ) {
      piVar6 = piVar5;
      do {
        piVar5 = piVar5 + 1;
        iVar1 = *piVar5;
        piVar6 = piVar6 + 1;
      } while (iVar1 < iVar2);
      piVar7 = piVar4 + -1;
      do {
        piVar4 = piVar7;
        piVar7 = piVar4 + -1;
      } while (iVar2 < *piVar7);
      if (piVar7 <= piVar5) break;
      *piVar5 = *piVar7;
      *piVar7 = iVar1;
    }
    C_7100A77510(param_1,piVar6);
    param_1 = piVar6;
  }
  do {
    piVar4 = piVar4 + 1;
    if (param_2 <= piVar4) {
      return;
    }
    iVar1 = *piVar4;
    piVar5 = piVar4;
    if (param_1 < piVar4) {
      piVar6 = piVar4;
      do {
        piVar5 = piVar6;
        if (piVar6[-1] <= iVar1) break;
        piVar5 = piVar6 + -1;
        *piVar6 = piVar6[-1];
        piVar6 = piVar5;
      } while (param_1 < piVar5);
    }
    *piVar5 = iVar1;
  } while( true );
}
