// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71004E66A8(u64, u64) __asm__("Fn_71004E66A8");
u64 Fn_71004E6750(u64) __asm__("Fn_71004E6750");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj4E65C4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71004E65C4(Obj4E65C4* self, u64 a1) __asm__("Fn_71004E65C4");

// 0x71004E65C4
u64 Fn_71004E65C4(Obj4E65C4* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m39;
    if (v0 < (u64)a1) {
        u64 t0 = (u64)((u64)a1 * 0xD0ull);
        u64 m6;
        if (t0 == 0) {
            m6 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0);
            m6 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m33;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)((u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0xD0u);
            u64 m11;
            u64 l0 = v1;
            u64 l1 = m6;
            u64 l2 = v1;
            u64 l3 = t1;
            for (;;) {
                u64 r1 = Fn_71004E66A8(l1, l2);
                u64 t2 = (u64)(l3 - 0xD0ull);
                if (l3 != 0xD0ull) {
                    u64 nl0 = r1;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0xD0;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0xD0;
                    u64 nl3 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m11 = r1;
                    break;
                }
            }
            u64 v3 = self->mUnk08;
            u64 v4 = (u64)(s32)self->mUnk00;
            u64 m25;
            if ((u32)v4 == 0) {
                m25 = v3;
            } else {
                u64 t3 = (u64)((u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0xD0u);
                u64 l4 = m11;
                u64 l5 = v3;
                u64 l6 = t3;
                for (;;) {
                    u64 r2 = Fn_71004E6750(l5);
                    u64 t4 = (u64)(l6 - 0xD0ull);
                    if (l6 != 0xD0ull) {
                        u64 nl4 = r2;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0xD0;
                        u64 nl6 = t4;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v5 = self->mUnk08;
                m25 = v5;
            }
            m33 = m25;
        } else {
            m33 = v1;
        }
        u64 r3 = Fn_Free(m33);
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
        m39 = r3;
    } else {
        m39 = (u64)(u64)self;
    }
    return m39;
}
