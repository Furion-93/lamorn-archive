// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

void Fn_71001276C0(void*, void*, u64, void*) __asm__("Fn_71001276C0");

struct Obj685420 {
    u8 mData[1];
};

struct Ret685420 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret685420 Init685420(Obj685420* self, u8* a1);

// 0x7100685420
Ret685420 Init685420(Obj685420* self, u8* a1) {
    Ret685420 ret;
    ret.mUnk00 = 0x0;
    ret.mUnk08 = 0x0;
    Fn_71001276C0(self, (u8*)a1 + 0x38, 0xC7AC22A8, &ret);
    return ret;
}
