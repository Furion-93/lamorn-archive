// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj790D28 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_7100790D28(Obj790D28* self) __asm__("Fn_7100790D28");

// 0x7100790D28
u64 Fn_7100790D28(Obj790D28* self) {
    u64 v0 = self->mUnk08;
    u64 m14;
    if (v0 > 0x1Dull) {
        m14 = (u64)self;
    } else {
        u64 r0 = AllocArrayTagged(0x78, kAllocTag, 0);
        u32 v1 = self->mUnk00;
        u64 m8;
        if (v1 == 0) {
            m8 = self->mUnk10;
        } else {
            u64 v3 = self->mUnk18;
            u64 m5;
            if (v3 != 0) {
                u64 m1;
                u64 l0 = v3;
                u64 l1 = r0;
                for (;;) {  // warm
                    At<f32>(l1, 0) = At<f32>(l0, 0);  // warm
                    u64 v5 = self->mUnk08;  // warm
                    u64 v6 = self->mUnk10;  // warm
                    u64 t0 = (u64)&((f32*)(v6))[v5];  // warm
                    u64 v7 = self->mUnk20;  // warm
                    u64 t1 = (u64)(((u64)((u8*)l0 + 0x4) == t0) ? v6 : (u64)((u8*)l0 + 0x4));  // warm
                    if (t1 == v7 || t1 == 0) {  // warm
                        m1 = v6;  // warm
                        break;  // warm
                    }
                    l0 = t1;  // cold
                    l1 = (u64)l1 + 0x4;  // cold
                }
                m5 = m1;
            } else {
                m5 = self->mUnk10;
            }
            m8 = m5;
        }
        u64 r1 = Free(m8);
        u64 v9 = (u64)(s32)self->mUnk00;
        self->mUnk08 = 0x1E;
        self->mUnk10 = r0;
        u64 t2 = (u64)(((unsigned __int128)(u64)v9 * (unsigned __int128)(u64)0x8888888888888889ull) >> 64);
        u64 t5 = (u64)&((f32*)(r0))[(v9 - (t2 >> 4) * 0x1Eull)];
        self->mUnk18 = r0;
        self->mUnk20 = t5;
        m14 = r1;
    }
    return m14;
}
