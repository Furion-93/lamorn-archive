// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1279A24 {
    u8 mPad00[0xB10];
    u32 mUnkB10;  // 0xB10
    u8 mPadB14[0xE4];
    u64 mUnkBF8;  // 0xBF8
};

struct Arg2_1279A24 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7101279A24(Obj1279A24* self, u64 a1, Arg2_1279A24* a2) __asm__("Fn_7101279A24");

// 0x7101279A24
u32 Fn_7101279A24(Obj1279A24* self, u64 a1, Arg2_1279A24* a2) {
    u64 v0 = a2->mUnk00;
    u32 m17;
    u64 m18;
    if (v0 == 0) {
        m17 = 0;
        m18 = 0;
    } else {
        u32 v1 = At<u32>(v0, 0x8);
        u32 m11;
        u32 m12;
        if (v1 != 0x7406E2B9u) {
            m11 = 0;
            m12 = 0x7406E2B9;
        } else {
            u64 v2 = self->mUnkBF8;
            u64 v3 = (u64)(s32)self->mUnkB10;
            u64 t0 = v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x14u;
            u64 m6;
            if ((u32)v3 != 0) {
                u32 v4 = At<u32>(v0, 0xC);
                u64 t1 = (u64)&((f32*)(v3))[v3];
                u64 m2;
                u64 l0 = t1 << 2;
                u64 l1 = v2;
                for (;;) {
                    if (At<u32>(l1, 0) == v4) {
                        m2 = l1;
                        break;
                    }
                    u64 t3 = l0 - 0x14ull;
                    if (l0 != 0x14ull) {
                        l0 = t3;
                        l1 = (u64)l1 + 0x14;
                        continue;
                    }
                    m2 = t0;
                    break;
                }
                m6 = m2;
            } else {
                m6 = v2;
            }
            m11 = 1;
            m12 = m6 != t0;
        }
        m17 = m11;
        m18 = (u64)m12;
    }
    return m17 & (u32)m18;
}
