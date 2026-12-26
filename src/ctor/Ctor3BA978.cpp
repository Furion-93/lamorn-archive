// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");
f32 RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct Obj3BA978 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71003BA978(Obj3BA978* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_71003BA978");

// 0x71003BA978
u64 Fn_71003BA978(Obj3BA978* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = v0 + (u64)a2;
    u64 m179;
    if (t0 > v1) {
        u32 t2 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = l0 << 1;
            if (l0 < t0) {
                l0 = t4;
                continue;
            } else {
                break;
            }
        }
        u64 t5 = l0 * 0x2Cull;
        u64 m14;
        f32 m1;
        u64 m9;
        u64 m13;
        if (t5 == 0) {
            m14 = v2;
            m1 = f0;
            m9 = t5;
            m13 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t5, kAllocTag, 0);
            m14 = self->mUnk08;
            m1 = 0.0f;
            m9 = r0;
            m13 = r0;
        }
        u64 t6 = (u64)a1 - m14;
        u64 t7 = (u64)(((__int128)(s64)t6 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);
        u64 t9 = ((s64)t7 >> 3) + (t7 >> 63);
        u64 m42;
        u64 m37;
        if ((s64)t6 < (s64)1) {
            m42 = 0;
            m37 = m9;
        } else {
            u64 t10 = (u64)(((s64)t9 > (s64)1) ? t9 : 0 + 1);
            u64 m26;
            f32 l1 = m1;
            u64 l2 = m9;
            u64 l3 = 0;
            u64 l4 = t10;
            for (;;) {
                u64 v4 = self->mUnk08;
                f32 r1 = RawMemcpy(m13 + l3, v4 + l3, 0x2C);
                u64 xj1_0 = JUNK_X(0);
                u64 t13 = l4 - 1;
                if (l4 == 1) {
                    m26 = xj1_0;
                    break;
                }
                f32 nl1 = r1;
                u64 nl3 = (u64)l3 + 0x2C;
                l1 = nl1;
                l2 = xj1_0;
                l3 = nl3;
                l4 = t13;
            }
            m42 = t10;
            m37 = m26;
        }
        u64 m72;
        u64 m67;
        if ((u64)a2 == 0) {
            m72 = m42;
            m67 = m37;
        } else {
            u64 t14 = m42 + (u64)a2;
            u64 t15 = m13 + m42 * 0x2Cull;
            u64 m56;
            u64 l5 = m37;
            u64 l6 = t15;
            u64 l7 = a2;
            for (;;) {
                u64 r2 = ((u64 (*)(u64, u64, u64))RawMemcpy)(l6, a3, 0x2C);
                u64 t16 = l7 - 1;
                if (l7 == 1) {
                    m56 = r2;
                    break;
                }
                u64 nl5 = r2;
                u64 nl7 = t16;
                l5 = nl5;
                l6 = (u64)l6 + 0x2C;
                l7 = nl7;
            }
            m72 = t14;
            m67 = m56;
        }
        u64 v5 = (u64)(s32)self->mUnk00;
        if (!(t9 >= v5)) {
            u64 t17 = t9 * 0x2Cull;
            u64 l8 = m67;
            u64 l9 = m13 + m72 * 0x2Cull;
            u64 l10 = t9;
            u64 l11 = t17;
            for (;;) {
                u64 v6 = self->mUnk08;
                u64 r3 = ((u64 (*)(u64, u64, u64))RawMemcpy)(l9, v6 + l11, 0x2C);
                u64 v7 = (u64)(s32)self->mUnk00;
                if ((u64)((u64)l10 + 0x1) < v7) {
                    u64 nl9 = (u64)l9 + 0x2C;
                    u64 nl11 = (u64)l11 + 0x2C;
                    l8 = r3;
                    l9 = nl9;
                    l10 = (u64)l10 + 0x1;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 r4 = Free(self->mUnk08);
        self->mUnk08 = m13;
        self->mUnk04 = (u32)l0;
        m179 = r4;
    } else {
        u64 t21 = (s64)((u64)a1 - v2) >> 2;
        u64 t22 = t21 * 0x2E8BA2E8BA2E8BA3ull;
        u64 t23 = ~t22;
        u64 m127;
        if ((s64)(u64)(t23 + v0) >= 0) {
            u64 t25 = (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x2Cu;
            u64 t27 = (v2 + (u64)a2 * 0x2Cull) - 0x2Cull;
            u64 m116;
            f32 l12 = f0;
            u64 l13 = (u64)self;
            u64 l14 = t22 - v0;
            u64 l15 = t25;
            for (;;) {
                u64 v9 = self->mUnk08;
                u64 t29 = (u64)((u64)((u64)l15 - 0x2C) + v9);
                f32 r5 = RawMemcpy(t27 + l15, t29, 0x2C);
                u64 xj5_0 = JUNK_X(0);
                u64 t30 = l14 + 1;
                if ((u64)(l14 + 1) < l14) {
                    m116 = xj5_0;
                    break;
                } else {
                    u64 nl13 = xj5_0;
                    u64 nl15 = (u64)l15 - 0x2C;
                    l12 = r5;
                    l13 = nl13;
                    l14 = t30;
                    l15 = nl15;
                    continue;
                }
            }
            m127 = m116;
        } else {
            m127 = (u64)self;
        }
        u64 m157;
        if ((u64)a2 == 0) {
            m157 = m127;
        } else {
            u64 t31 = v2 + t22 * 0x2Cull;
            u64 m146;
            u64 l16 = m127;
            u64 l17 = t31;
            u64 l18 = a2;
            for (;;) {
                u64 r6 = ((u64 (*)(u64, u64, u64))RawMemcpy)(l17, a3, 0x2C);
                u64 t32 = l18 - 1;
                if (l18 == 1) {
                    m146 = r6;
                    break;
                }
                u64 nl17 = (u64)l17 + 0x2C;
                l16 = r6;
                l17 = nl17;
                l18 = t32;
            }
            m157 = m146;
        }
        m179 = m157;
    }
    u32 v10 = self->mUnk00;
    self->mUnk00 = v10 + (u32)a2;
    return m179;
}
