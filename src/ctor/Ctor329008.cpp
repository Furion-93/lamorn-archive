// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj329008 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_7100329008(Obj329008* self) __asm__("Fn_7100329008");

// 0x7100329008
u64 Fn_7100329008(Obj329008* self) {
    u32 v0 = self->mUnk00;
    if (v0 != 0) {
        u64 v1 = self->mUnk18;
        if (!(v1 == 0)) {
            u64 l0 = v1;
            for (;;) {
                u64 v2 = self->mUnk08;
                u64 v3 = self->mUnk10;
                u64 v4 = self->mUnk20;
                u64 t0 = (u64)(v3 + v2 * 0x1Cull);
                u64 t1 = (u64)(((u64)(u64)((u8*)l0 + 0x1C) == t0) ? v3 : (u64)(u64)((u8*)l0 + 0x1C));
                if ((t1 != v4) ? t1 == 0x0ull : 1) {
                    break;
                } else {
                    l0 = t1;
                    continue;
                }
            }
        }
    }
    u64 v5 = self->mUnk10;
    return Fn_Free(v5);
}
