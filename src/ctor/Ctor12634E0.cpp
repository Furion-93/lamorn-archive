// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

void Fn_7101262D1C(void*, u64) __asm__("Fn_7101262D1C");
u64 Fn_71012635A0(void*, u64, u64, u64) __asm__("Fn_71012635A0");
u64 Fn_710126364C(void*, u64, u64, u64) __asm__("Fn_710126364C");

struct Obj12634E0 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x153];
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
};

u64 Fn_71012634E0(Obj12634E0* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71012634E0");

// 0x71012634E0
u64 Fn_71012634E0(Obj12634E0* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnk160;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)((s64)t0 >> 2);
    u64 t2 = (u64)(t1 * 0xCCCCCCCCCCCCCCCDull);
    u64 t3 = (u64)((u64)a3 - (u64)a2);
    u64 t4 = (u64)((s64)t3 >> 2);
    u64 t5 = (u64)(t4 * 0xCCCCCCCCCCCCCCCDull);
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t6 = (u64)(v1 + (u64)(s32)(u32)t5);
    self->mUnk00 = (u32)t6;
    Fn_7101262D1C(self, t6);
    u32 v2 = (u32)self->mUnk04;
    if (v2 == 0) {
        u64 t7 = (u64)((u64)(u64)((u8*)self + 0x8) + t2 * 0x14ull);
        u64 t8 = (u64)(t7 + 0x4ull);
        return Fn_71012635A0((u8*)self + 0x8, t8, a2, a3);
    } else {
        u64 v3 = self->mUnk158;
        u64 t9 = (u64)(v3 + t2 * 0x14ull);
        u64 r2 = Fn_710126364C((u8*)self + 0x150, t9, t5, a2);
        u64 v4 = self->mUnk158;
        self->mUnk160 = v4;
        return r2;
    }
}
