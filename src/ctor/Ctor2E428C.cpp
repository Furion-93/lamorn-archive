// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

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
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m176;
    if (t0 <= v1) {
        u64 t1 = (u64)((u64)a1 - v2);
        u64 t2 = (u64)((s64)t1 >> 4);
        u64 t3 = (u64)(t2 * 0xAAAAAAAAAAAAAAABull);
        u64 t4 = (u64)(~t3);
        u64 m15;
        if ((s64)(u64)(t4 + v0) < 0) {
            m15 = (u64)(u64)self;
        } else {
            u64 t5 = (u64)(v0 + (v0 << 1));
            u64 t6 = (u64)(t3 - v0);
            u64 t7 = (u64)(t5 << 4);
            u64 t8 = (u64)(v2 + (u64)a2 * 0x30ull);
            u64 t9 = (u64)(t8 - 0x30ull);
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = t6;
            u64 l3 = t7;
            for (;;) {
                u64 v3 = self->mUnk08;
                u64 t10 = (u64)(t9 + l3);
                u64 t11 = (u64)((u64)(u64)((u8*)l3 - 0x30) + v3);
                f32 r0 = Fn_memcpy(t10, t11, 0x30);
                u64 t12 = (u64)(l2 + 0x1ull);
                if (!((u64)(l2 + 0x1ull) < l2)) {
                    f32 nl0 = r0;
                    u64 nl1 = 0x0;
                    u64 nl2 = t12;
                    u64 nl3 = (u64)(u64)(u8*)l3 - 0x30;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m4 = 0x0;
                    break;
                }
            }
            m15 = m4;
        }
        u64 m44;
        if ((u64)a2 == 0) {
            m44 = m15;
        } else {
            u64 t13 = (u64)(v2 + t3 * 0x30ull);
            u64 m33;
            u64 l4 = m15;
            u64 l5 = a3;
            u64 l6 = t13;
            u64 l7 = a2;
            for (;;) {
                u64 r1 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(l6, l5, 0x30);
                u64 t14 = (u64)(l7 - 0x1ull);
                if (l7 != 0x1ull) {
                    u64 nl4 = r1;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x30;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x30;
                    u64 nl7 = t14;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m33 = r1;
                    break;
                }
            }
            m44 = m33;
        }
        m176 = m44;
    } else {
        u32 t15 = (u32)((u32)v1 << 1);
        u32 t16 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t15);
        u64 t17 = (u64)(s32)t16;
        u64 l8 = t17;
        for (;;) {
            u64 t18 = (u64)(l8 << 1);
            if (l8 < t0) {
                l8 = t18;
                continue;
            } else {
                break;
            }
        }
        u64 t19 = (u64)(l8 + (l8 << 1));
        u64 t20 = (u64)(t19 << 4);
        u64 m72;
        u64 m67;
        u64 m71;
        if (t20 == 0) {
            m72 = v2;
            m67 = t20;
            m71 = 0x0;
        } else {
            u64 r2 = Fn__ZnamPKcPv(t20, G_71013B3A56, 0x0);
            u64 v4 = self->mUnk08;
            m72 = v4;
            m67 = r2;
            m71 = r2;
        }
        u64 t21 = (u64)((u64)a1 - m72);
        u64 t22 = (u64)(((__int128)(s64)t21 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
        u64 t23 = (u64)((s64)t22 >> 3);
        u64 t24 = (u64)(t23 + (t22 >> 63));
        u64 m99;
        u64 m95;
        if ((s64)t21 < (s64)0x1ull) {
            m99 = 0x0;
            m95 = m67;
        } else {
            u64 t25 = (u64)(((s64)t24 > (s64)0x1ull) ? t24 : 0x0ull + 1);
            u64 m84;
            u64 l9 = m67;
            u64 l10 = 0x0;
            u64 l11 = t25;
            for (;;) {
                u64 v5 = self->mUnk08;
                u64 t26 = (u64)(m71 + l10);
                u64 t27 = (u64)(v5 + l10);
                u64 r3 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t26, t27, 0x30);
                u64 t28 = (u64)(l11 - 0x1ull);
                if (l11 != 0x1ull) {
                    u64 nl9 = r3;
                    u64 nl10 = (u64)(u64)(u8*)l10 + 0x30;
                    u64 nl11 = t28;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m84 = r3;
                    break;
                }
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
            u64 t29 = (u64)(m99 + (u64)a2);
            u64 t30 = (u64)(m71 + m99 * 0x30ull);
            u64 m113;
            u64 l12 = m95;
            u64 l13 = a3;
            u64 l14 = t30;
            u64 l15 = a2;
            for (;;) {
                u64 r4 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(l14, l13, 0x30);
                u64 t31 = (u64)(l15 - 0x1ull);
                if (l15 != 0x1ull) {
                    u64 nl12 = r4;
                    u64 nl13 = (u64)(u64)(u8*)l13 + 0x30;
                    u64 nl14 = (u64)(u64)(u8*)l14 + 0x30;
                    u64 nl15 = t31;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    m113 = r4;
                    break;
                }
            }
            m129 = t29;
            m124 = m113;
        }
        u64 v6 = (u64)(s32)self->mUnk00;
        if (!(t24 >= v6)) {
            u64 t32 = (u64)(t24 + (t24 << 1));
            u64 t33 = (u64)(t32 << 4);
            u64 t34 = (u64)(m71 + m129 * 0x30ull);
            u64 l16 = m124;
            u64 l17 = t34;
            u64 l18 = t24;
            u64 l19 = t33;
            for (;;) {
                u64 v7 = self->mUnk08;
                u64 t35 = (u64)(v7 + l19);
                u64 r5 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(l17, t35, 0x30);
                u64 v8 = (u64)(s32)self->mUnk00;
                if ((u64)(u64)((u8*)l18 + 0x1) < v8) {
                    u64 nl16 = r5;
                    u64 nl17 = (u64)(u64)(u8*)l17 + 0x30;
                    u64 nl18 = (u64)(u64)(u8*)l18 + 0x1;
                    u64 nl19 = (u64)(u64)(u8*)l19 + 0x30;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v9 = self->mUnk08;
        u64 r6 = Fn_Free(v9);
        self->mUnk08 = m71;
        self->mUnk04 = (u32)l8;
        m176 = r6;
    }
    u32 v10 = self->mUnk00;
    u32 t36 = (u32)(v10 + (u32)a2);
    self->mUnk00 = t36;
}
