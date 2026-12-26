// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
f32 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj2E428C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71002E428C(Obj2E428C* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_71002E428C");

// 0x71002E428C
void Fn_71002E428C(Obj2E428C* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = v0 + (u64)a2;
    if (t0 <= v1) {
        u64 t2 = (s64)((u64)a1 - v2) >> 4;
        u64 t3 = t2 * 0xAAAAAAAAAAAAAAABull;
        u64 m15;
        if ((s64)(u64)((~t3) + v0) < 0) {
            m15 = (u64)self;
        } else {
            u64 t5 = v0 + (v0 << 1);
            u64 t6 = t3 - v0;
            u64 t7 = t5 << 4;
            u64 t9 = (v2 + (u64)a2 * 0x30ull) - 0x30ull;
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = t6;
            u64 l3 = t7;
            for (;;) {
                u64 v3 = self->mUnk08;
                u64 t10 = t9 + l3;
                u64 t11 = (u64)((u64)((u8*)l3 - 0x30) + v3);
                f32 r0 = RawMemcpy(t10, t11, 0x30);
                u64 t12 = l2 + 1;
                if (!((u64)(l2 + 1) < l2)) {
                    l0 = r0;
                    l1 = 0;
                    l2 = t12;
                    l3 = (u64)l3 - 0x30;
                    continue;
                }
                m4 = 0;
                break;
            }
            m15 = m4;
        }
        if ((u64)a2 == 0) {
        } else {
            u64 t13 = v2 + t3 * 0x30ull;
            u64 l4 = m15;
            u64 l5 = a3;
            u64 l6 = t13;
            u64 l7 = a2;
            for (;;) {
                u64 r1 = ((u64 (*)(u64, u64, u64))RawMemcpy)(l6, l5, 0x30);
                u64 t14 = l7 - 1;
                if (l7 == 1) {
                    break;
                }
                l4 = r1;
                l5 = (u64)l5 + 0x30;
                l6 = (u64)l6 + 0x30;
                l7 = t14;
            }
        }
    } else {
        u32 t16 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        u64 t17 = (u64)(s32)t16;
        u64 l8 = t17;
        for (;;) {
            u64 t18 = l8 << 1;
            if (l8 < t0) {
                l8 = t18;
                continue;
            }
            break;
        }
        u64 t20 = (l8 + (l8 << 1)) << 4;
        u64 m72;
        u64 m67;
        u64 m71;
        if (t20 == 0) {
            m72 = v2;
            m67 = t20;
            m71 = 0;
        } else {
            u64 r2 = AllocArrayTagged(t20, kAllocTag, 0);
            m72 = self->mUnk08;
            m67 = r2;
            m71 = r2;
        }
        u64 t21 = (u64)a1 - m72;
        u64 t22 = (u64)(((__int128)(s64)t21 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
        u64 t24 = ((s64)t22 >> 3) + (t22 >> 63);
        u64 m99;
        u64 m95;
        if ((s64)t21 < (s64)1) {
            m99 = 0;
            m95 = m67;
        } else {
            u64 t25 = (u64)(((s64)t24 > (s64)1) ? t24 : 0 + 1);
            u64 m84;
            u64 l9 = m67;
            u64 l10 = 0;
            u64 l11 = t25;
            for (;;) {
                u64 v5 = self->mUnk08;
                u64 r3 = ((u64 (*)(u64, u64, u64))RawMemcpy)(m71 + l10, v5 + l10, 0x30);
                u64 t28 = l11 - 1;
                if (l11 == 1) {
                    m84 = r3;
                    break;
                }
                l9 = r3;
                l10 = (u64)l10 + 0x30;
                l11 = t28;
            }
            m99 = t25;
            m95 = m84;
        }
        u64 m129;
        u64 m124;
        if ((u64)a2 == 0) {
            m129 = m99;
            m124 = m95;
        } else {
            u64 t29 = m99 + (u64)a2;
            u64 t30 = m71 + m99 * 0x30ull;
            u64 m113;
            u64 l12 = m95;
            u64 l13 = a3;
            u64 l14 = t30;
            u64 l15 = a2;
            for (;;) {
                u64 r4 = ((u64 (*)(u64, u64, u64))RawMemcpy)(l14, l13, 0x30);
                u64 t31 = l15 - 1;
                if (l15 == 1) {
                    m113 = r4;
                    break;
                }
                l12 = r4;
                l13 = (u64)l13 + 0x30;
                l14 = (u64)l14 + 0x30;
                l15 = t31;
            }
            m129 = t29;
            m124 = m113;
        }
        u64 v6 = (u64)(s32)self->mUnk00;
        if (!(t24 >= v6)) {
            u64 t33 = (t24 + (t24 << 1)) << 4;
            u64 t34 = m71 + m129 * 0x30ull;
            u64 l16 = m124;
            u64 l17 = t34;
            u64 l18 = t24;
            u64 l19 = t33;
            for (;;) {
                u64 v7 = self->mUnk08;
                u64 r5 = ((u64 (*)(u64, u64, u64))RawMemcpy)(l17, v7 + l19, 0x30);
                u64 v8 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l18 + 0x1) < v8) {
                    l16 = r5;
                    l17 = (u64)l17 + 0x30;
                    l18 = (u64)l18 + 0x1;
                    l19 = (u64)l19 + 0x30;
                    continue;
                }
                break;
            }
        }
        u64 r6 = Free(self->mUnk08);
        self->mUnk08 = m71;
        self->mUnk04 = (u32)l8;
    }
    u32 v10 = self->mUnk00;
    self->mUnk00 = v10 + (u32)a2;
}
