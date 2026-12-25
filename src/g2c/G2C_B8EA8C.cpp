// 0x7100B8EA8C: translated from Ghidra's pseudo-C (layout and names unknown).
#include "types.h"

typedef u64 undefined8; typedef u32 undefined4; typedef u16 undefined2; typedef u8 undefined1;
typedef u8 undefined; typedef u8 byte; typedef unsigned long ulong; typedef unsigned int uint; typedef unsigned short ushort;
typedef long long longlong; typedef unsigned long long ulonglong;

extern "C" u64 C_7100022260(...) __asm__("_Z10CopyMemoryPvPKvm");
extern "C" u64 C_71000FB750(...) __asm__("_Z15AllocGameMemoryijiPi");
extern "C" u64 C_71000FBF14(...) __asm__("Fn_71000FBF14");

extern "C" void G2C_7100B8EA8C(long param_1,undefined8 param_2) __asm__("Fn_7100B8EA8C");

// 0x7100B8EA8C
extern "C" void G2C_7100B8EA8C(long param_1,undefined8 param_2)
{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int local_38;
  int local_34;
  
  iVar3 = *(int *)(param_1 + 0x68);
  iVar2 = *(int *)(param_1 + 0x6c);
  if (iVar2 <= iVar3) {
    iVar3 = iVar3 >> 2;
    local_38 = 0;
    if (iVar3 < 5) {
      iVar3 = 4;
    }
    uVar1 = C_71000FB750((long)((iVar3 + iVar2) * 8),1,0xf,&local_38);
    iVar2 = local_38 >> 3;
    lVar4 = *(long *)(param_1 + 0x60);
    *(int *)(param_1 + 0x6c) = iVar2;
    if (lVar4 != 0) {
      C_7100022260(uVar1,lVar4,(long)(*(int *)(param_1 + 0x68) << 3));
      C_71000FBF14(lVar4);
      iVar2 = *(int *)(param_1 + 0x6c);
    }
    iVar3 = *(int *)(param_1 + 0x68);
    *(undefined8 *)(param_1 + 0x60) = uVar1;
  }
  if (iVar3 == iVar2) {
    iVar3 = iVar2 >> 2;
    local_34 = 0;
    if (iVar3 < 2) {
      iVar3 = 1;
    }
    lVar4 = C_71000FB750((long)((iVar3 + iVar2) * 8),1,0xf,&local_34);
    lVar5 = *(long *)(param_1 + 0x60);
    *(int *)(param_1 + 0x6c) = local_34 >> 3;
    if (lVar5 != 0) {
      C_7100022260(lVar4,lVar5,(long)(*(int *)(param_1 + 0x68) << 3));
      C_71000FBF14(lVar5);
    }
    iVar3 = *(int *)(param_1 + 0x68);
    *(long *)(param_1 + 0x60) = lVar4;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x60);
  }
  *(int *)(param_1 + 0x68) = iVar3 + 1;
  *(undefined8 *)(lVar4 + (long)iVar3 * 8) = param_2;
  return;
}
