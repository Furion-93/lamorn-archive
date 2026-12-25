// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_71001FB630(void*, void*, u64, void*) __asm__("Fn_71001FB630");

struct ObjFA3F80 {
    u8 mData[1];
};

struct RetFA3F80 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x84];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    void* mUnkA0;  // 0xA0
};

RetFA3F80 InitFA3F80(ObjFA3F80* self, u8* a1);

// 0x7100FA3F80
RetFA3F80 InitFA3F80(ObjFA3F80* self, u8* a1) {
    RetFA3F80 ret;
    ret.mUnk00 = 0x0;
    ret.mUnk98 = 0x0;
    ret.mUnkA0 = (u8*)&ret + 0xC;
    ret.mUnk04 = 0x0;
    ret.mUnk08 = 0x0;
    ret.mUnk90 = 0x0;
    Fn_71001FB630(self, (u8*)a1 + 0x38, 0xF4DEB2B3, &ret);
    return ret;
}
