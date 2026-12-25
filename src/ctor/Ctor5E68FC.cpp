// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

u64 Fn_71005E6964(u64, void*) __asm__("Fn_71005E6964");

struct Obj5E68FC {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x404];
    u32 mUnk418;  // 0x418
};

u32 Fn_71005E68FC(Obj5E68FC* self, f32 f0) __asm__("Fn_71005E68FC");

// 0x71005E68FC
u32 Fn_71005E68FC(Obj5E68FC* self, f32 f0) {
    u32 v0 = self->mUnk418;
    u64 m0;
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    u32 l2 = (u64)v0;
    for (;;) {
        u64 t0 = (u64)(s32)(u32)l2;
        u64 t1 = (u64)((u64)((u64)self + 0x18) + (t0 << 8));
        u64 r0 = Fn_71005E6964(t1, (u8*)self + 0x8);
        if ((((u32)r0 >> 0) & 1) != 0) {
            m0 = r0;
            break;
        } else {
            u32 v1 = self->mUnk10;
            u32 t2 = (u32)((u32)l2 + 0x1u);
            u32 t3 = (u32)(((s32)t2 >= (s32)v1) ? 0x0u : (u32)l2 + 1);
            u32 v2 = self->mUnk418;
            if (t3 != v2) {
                u64 nl1 = r0;
                u64 nl2 = (u64)t3;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m0 = r0;
                break;
            }
        }
    }
    u32 t4 = (u32)(0x1u & ~ (u32)m0);
    return t4;
}
