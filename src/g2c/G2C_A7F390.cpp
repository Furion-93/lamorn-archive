// 0x7100A7F390: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" u64 C_7100A7F390(...) __asm__("Fn_7100A7F390");

extern "C" void G2C_7100A7F390(uint *param_1,uint *param_2) __asm__("Fn_7100A7F390");

// 0x7100A7F390
extern "C" void G2C_7100A7F390(uint *param_1,uint *param_2)
{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  
  while( true ) {
    uVar3 = (long)param_2 - (long)param_1;
    if ((long)uVar3 < 8) {
      return;
    }
    puVar4 = param_1;
    if (uVar3 < 0x54) break;
    uVar1 = *param_1;
    puVar4 = param_1 + (uVar3 >> 3);
    uVar2 = *puVar4;
    if (uVar2 < uVar1) {
      *param_1 = uVar2;
      *puVar4 = uVar1;
      uVar2 = uVar1;
    }
    uVar1 = param_2[-1];
    if (uVar1 < uVar2) {
      param_2[-1] = uVar2;
      puVar5 = puVar4;
      if (uVar1 < *param_1) {
        *puVar4 = *param_1;
        puVar5 = param_1;
      }
      *puVar5 = uVar1;
      uVar2 = *puVar4;
    }
    puVar5 = param_1;
    puVar4 = param_2;
    while( true ) {
      puVar6 = puVar5;
      do {
        puVar5 = puVar5 + 1;
        uVar1 = *puVar5;
        puVar6 = puVar6 + 1;
      } while (uVar1 < uVar2);
      puVar7 = puVar4 + -1;
      do {
        puVar4 = puVar7;
        puVar7 = puVar4 + -1;
      } while (uVar2 < *puVar7);
      if (puVar7 <= puVar5) break;
      *puVar5 = *puVar7;
      *puVar7 = uVar1;
    }
    C_7100A7F390(param_1,puVar6);
    param_1 = puVar6;
  }
  do {
    puVar4 = puVar4 + 1;
    if (param_2 <= puVar4) {
      return;
    }
    uVar1 = *puVar4;
    puVar5 = puVar4;
    if (param_1 < puVar4) {
      puVar6 = puVar4;
      do {
        puVar5 = puVar6;
        if (puVar6[-1] <= uVar1) break;
        puVar5 = puVar6 + -1;
        *puVar6 = puVar6[-1];
        puVar6 = puVar5;
      } while (param_1 < puVar5);
    }
    *puVar5 = uVar1;
  } while( true );
}
