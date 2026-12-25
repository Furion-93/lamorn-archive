// 0x7100B45B20: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" void* memcpy(void*, const void*, size_t);
extern "C" void* memset(void*, int, size_t);
extern "C" void* memmove(void*, const void*, size_t);


extern "C" void G2C_7100B45B20(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3) __asm__("Fn_7100B45B20");

// 0x7100B45B20
extern "C" __attribute__((no_builtin("memcpy"))) void G2C_7100B45B20(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined8 local_70[6];
  
  fVar5 = *(float *)(param_2 + 4);
  iVar3 = *(int *)((long)param_2 + 0x2c);
  bVar2 = fVar5 < *(float *)(param_1 + 4);
  if (iVar3 != *(int *)((long)param_1 + 0x2c)) {
    bVar2 = iVar3 < *(int *)((long)param_1 + 0x2c);
  }
  if (bVar2) {
    memcpy((void*)(local_70),(const void*)(u64)(param_1),0x30);
    memcpy((void*)(param_1),(const void*)(u64)(param_2),0x30);
    memcpy((void*)(param_2),(const void*)(u64)(local_70),0x30);
    fVar5 = *(float *)(param_2 + 4);
    iVar3 = *(int *)((long)param_2 + 0x2c);
  }
  fVar6 = *(float *)(param_3 + 4);
  iVar1 = *(int *)((long)param_3 + 0x2c);
  bVar2 = fVar6 < fVar5;
  if (iVar1 != iVar3) {
    bVar2 = iVar1 < iVar3;
  }
  if (bVar2) {
    local_70[0] = *param_3;
    local_70[1] = param_3[1];
    local_70[2] = param_3[2];
    local_70[3] = param_3[3];
    uVar4 = *(undefined8 *)((long)param_3 + 0x24);
    memcpy((void*)(param_3),(const void*)(u64)(param_2),0x30);
    bVar2 = fVar6 < *(float *)(param_1 + 4);
    if (iVar1 != *(int *)((long)param_1 + 0x2c)) {
      bVar2 = iVar1 < *(int *)((long)param_1 + 0x2c);
    }
    if (bVar2) {
      memcpy((void*)(param_2),(const void*)(u64)(param_1),0x30);
      param_2 = param_1;
    }
    *(float *)(param_2 + 4) = fVar6;
    *(undefined8 *)((long)param_2 + 0x24) = uVar4;
    *(int *)((long)param_2 + 0x2c) = iVar1;
    *param_2 = local_70[0];
    param_2[1] = local_70[1];
    param_2[2] = local_70[2];
    param_2[3] = local_70[3];
  }
  return;
}
