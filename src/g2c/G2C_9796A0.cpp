// 0x71009796A0: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;


extern "C" void G2C_71009796A0(uint *param_1,uint *param_2) __asm__("Fn_71009796A0");

// 0x71009796A0
extern "C" void G2C_71009796A0(uint *param_1,uint *param_2)
{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  ushort uVar11;
  ushort uVar12;
  bool bVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  
  if (param_1 + 4 < param_2) {
    puVar16 = param_1 + 4;
    puVar15 = param_1;
    do {
      puVar14 = puVar16;
      uVar11 = (ushort)puVar15[5];
      uVar12 = *(ushort *)((long)puVar15 + 0x16);
      bVar3 = (byte)puVar15[6];
      bVar4 = *(byte *)((long)puVar15 + 0x19);
      bVar5 = *(byte *)((long)puVar15 + 0x1a);
      bVar6 = *(byte *)((long)puVar15 + 0x1b);
      bVar7 = (byte)puVar15[7];
      bVar8 = *(byte *)((long)puVar15 + 0x1d);
      bVar9 = *(byte *)((long)puVar15 + 0x1e);
      bVar10 = *(byte *)((long)puVar15 + 0x1f);
      uVar1 = *puVar14;
      puVar16 = puVar14;
      if (param_1 < puVar14) {
        puVar15 = puVar14;
        do {
          uVar2 = puVar15[-4];
          bVar13 = uVar2 <= uVar1;
          puVar16 = puVar15;
          if (((uVar1 == uVar2) &&
              (bVar13 = (ushort)puVar15[-3] <= uVar11, uVar11 == (ushort)puVar15[-3])) &&
             (bVar13 = *(ushort *)((long)puVar15 + -10) <= uVar12,
             uVar12 == *(ushort *)((long)puVar15 + -10))) {
            if ((byte)puVar15[-2] <= bVar3) {
              if ((byte)puVar15[-2] < bVar3) break;
              if (*(byte *)((long)puVar15 + -7) <= bVar4) {
                if (*(byte *)((long)puVar15 + -7) < bVar4) break;
                if (*(byte *)((long)puVar15 + -6) <= bVar5) {
                  if (*(byte *)((long)puVar15 + -6) < bVar5) break;
                  if (*(byte *)((long)puVar15 + -5) <= bVar6) {
                    if (*(byte *)((long)puVar15 + -5) < bVar6) break;
                    if ((byte)puVar15[-1] <= bVar7) {
                      if ((byte)puVar15[-1] < bVar7) break;
                      if (*(byte *)((long)puVar15 + -3) <= bVar8) {
                        if (*(byte *)((long)puVar15 + -3) < bVar8) break;
                        if (*(byte *)((long)puVar15 + -2) <= bVar9) {
                          if (bVar9 <= *(byte *)((long)puVar15 + -2)) {
                            bVar13 = *(byte *)((long)puVar15 + -1) <= bVar10;
                            goto LAB_7100979718;
                          }
                          break;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_7100979718:
            if (bVar13) break;
          }
          puVar16 = puVar15 + -4;
          *(undefined8 *)puVar15 = *(undefined8 *)(puVar15 + -4);
          *(undefined8 *)(puVar15 + 2) = *(undefined8 *)(puVar15 + -2);
          puVar15 = puVar16;
        } while (param_1 < puVar16);
      }
      *puVar16 = uVar1;
      *(ushort *)(puVar16 + 1) = uVar11;
      *(ushort *)((long)puVar16 + 6) = uVar12;
      *(byte *)(puVar16 + 2) = bVar3;
      *(byte *)((long)puVar16 + 9) = bVar4;
      *(byte *)((long)puVar16 + 10) = bVar5;
      *(byte *)((long)puVar16 + 0xb) = bVar6;
      *(byte *)(puVar16 + 3) = bVar7;
      *(byte *)((long)puVar16 + 0xd) = bVar8;
      *(byte *)((long)puVar16 + 0xe) = bVar9;
      *(byte *)((long)puVar16 + 0xf) = bVar10;
      puVar16 = puVar14 + 4;
      puVar15 = puVar14;
    } while (puVar14 + 4 < param_2);
  }
  return;
}
