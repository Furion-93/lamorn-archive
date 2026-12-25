// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

u64 Fn_71009363E4(void*) __asm__("Fn_71009363E4");
void Fn_BufferArray9363E8_D1Ev(void*) __asm__("_ZN17BufferArray9363E8D1Ev");

struct Obj12F4508 {
    u8 mPad0[0x268];
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x44];
    u64 mUnk2B0;  // 0x2B0
    u64 mUnk2B8;  // 0x2B8
};

u64 Fn_71012F4508(Obj12F4508* self) __asm__("Fn_71012F4508");

// 0x71012F4508
u64 Fn_71012F4508(Obj12F4508* self) {
    u32 v0 = self->mUnk268;
    u64 v1 = self->mUnk2B0;
    if (!((v0 != 0x0u) ? v1 == 0x0ull : 1)) {
        u64 v2 = self->mUnk2B8;
        u64 l0 = v1;
        for (;;) {
            u64 t0 = (u64)(((u64)(u64)((u8*)l0 + 0x4) == (u64)(u64)((u8*)self + 0x2AC)) ? (u64)(u64)((u8*)self + 0x26C) : (u64)(u64)((u8*)l0 + 0x4));
            if (t0 != v2) {
                l0 = t0;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_BufferArray9363E8_D1Ev((u8*)self + 0x18);
    return Fn_71009363E4(self);
}
