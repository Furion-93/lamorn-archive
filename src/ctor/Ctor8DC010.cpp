// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_71008DC200(void*, void*) __asm__("Fn_71008DC200");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj8DC010 {
    u8 mData[1];
};

struct Ret8DC010 {
    u8 mPad0[0x70];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
};

Ret8DC010 Fn_71008DC010(Obj8DC010* self) __asm__("Fn_71008DC010");

// 0x71008DC010
Ret8DC010 Fn_71008DC010(Obj8DC010* self) {
    Ret8DC010 ret;
    Fn_memset(&ret, 0x0, 0x70);
    ret.mUnk70 = 0x40A000003F800000;
    ret.mUnk78 = 0x3F80000040000000;
    ret.mUnk80 = 0x3F80000040000000;
    ret.mUnk88 = 0x3F0000003F4CCCCD;
    ret.mUnk90 = 0x50000000000;
    ret.mUnk98 = 0x2D0;
    Fn_71008DC200(self, &ret);
    return ret;
}
