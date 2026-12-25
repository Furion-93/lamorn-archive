// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

void Fn_710026DFF8(void*, void*) __asm__("Fn_710026DFF8");
void Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");

struct ObjFA36EC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
};

struct RetFA36EC {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x84];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    void* mUnkA0;  // 0xA0
};

RetFA36EC InitFA36EC(ObjFA36EC* self);

// 0x7100FA36EC
RetFA36EC InitFA36EC(ObjFA36EC* self) {
    RetFA36EC ret;
    ret.mUnk00 = 0x0;
    ret.mUnk04 = 0x0;
    ret.mUnk08 = 0x0;
    ret.mUnk90 = 0x0;
    ret.mUnk98 = 0x0;
    ret.mUnkA0 = (u8*)&ret + 0xC;
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return ret;
    } else {
        Fn_710026E1E0(&ret, 0x1);
        Fn_710026DFF8(&ret, (u8*)self + 0x84);
        return ret;
    }
}
