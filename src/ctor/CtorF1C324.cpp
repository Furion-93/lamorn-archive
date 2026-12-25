// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
f32 Fn_7100F17220(u64) __asm__("Fn_7100F17220");
u64 Fn_7100F1C580(u64, u64) __asm__("Fn_7100F1C580");
u64 Fn_7100F1C604(u64, u64) __asm__("Fn_7100F1C604");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjF1C324 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100F1C324(ObjF1C324* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100F1C324");

// 0x7100F1C324
u64 Fn_7100F1C324(ObjF1C324* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m84;
    if (t0 <= v1) {
        u64 t1 = (u64)((u64)a1 - v2);
        u64 t2 = (u64)((s64)t1 >> 3);
        u64 t3 = (u64)(t2 * 0x4EC4EC4EC4EC4EC5ull);
        u64 t4 = (u64)(~t3);
        u64 m11;
        if ((s64)(u64)(t4 + v0) < 0) {
            m11 = (u64)(u64)self;
        } else {
            u64 t5 = (u64)(t3 - v0);
            u64 t6 = (u64)(v2 + (u64)a2 * 0x68ull);
            u64 t7 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x68u);
            u64 t8 = (u64)(t7 - 0x68ull);
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = t5;
            u64 l3 = t8;
            for (;;) {
                u64 v3 = self->mUnk08;
                u64 t9 = (u64)(t6 + l3);
                u64 t10 = (u64)(v3 + l3);
                Fn_7100F1C604(t9, t10);
                u64 t11 = (u64)(v2 + l3);
                f32 r1 = Fn_7100F17220(t11);
                u64 t12 = (u64)(l2 + 0x1ull);
                if (!((u64)(l2 + 0x1ull) < l2)) {
                    f32 nl0 = r1;
                    u64 nl1 = 0x0;
                    u64 nl2 = t12;
                    u64 nl3 = (u64)((u64)l3 - 0x68);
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
            m11 = m4;
        }
        u64 m25;
        if ((u64)a2 == 0) {
            m25 = m11;
        } else {
            u64 t13 = (u64)(v2 + t3 * 0x68ull);
            u64 m18;
            u64 l4 = m11;
            u64 l5 = t13;
            u64 l6 = a3;
            u64 l7 = a2;
            for (;;) {
                u64 r2 = Fn_7100F1C580(l5, l6);
                u64 t14 = (u64)(l7 - 0x1ull);
                if (l7 != 0x1ull) {
                    u64 nl4 = r2;
                    u64 nl5 = (u64)((u64)l5 + 0x68);
                    u64 nl6 = (u64)((u64)l6 + 0x68);
                    u64 nl7 = t14;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m18 = r2;
                    break;
                }
            }
            m25 = m18;
        }
        m84 = m25;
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
        u64 t19 = (u64)(l8 * 0x68ull);
        u64 m34;
        u64 m31;
        u64 m33;
        if (t19 == 0) {
            m34 = v2;  // cold
            m31 = t19;  // cold
            m33 = 0x0;  // cold
        } else {
            u64 r3 = Fn__ZnamPKcPv(t19, G_71013B3A56, 0x0);
            u64 v4 = self->mUnk08;
            m34 = v4;
            m31 = r3;
            m33 = r3;
        }
        u64 t20 = (u64)((u64)a1 - m34);
        u64 t21 = (u64)(((__int128)(s64)t20 * (__int128)(s64)0x4EC4EC4EC4EC4EC5ull) >> 64);
        u64 t22 = (u64)((s64)t21 >> 5);
        u64 t23 = (u64)(t22 + (t21 >> 63));
        u64 m44;
        u64 m42;
        if ((s64)t20 < (s64)0x1ull) {
            m44 = 0x0;  // cold
            m42 = m31;  // cold
        } else {
            u64 t24 = (u64)(((s64)t23 > (s64)0x1ull) ? t23 : 0x0ull + 1);
            u64 m39;
            u64 l9 = m31;
            u64 l10 = 0x0;
            u64 l11 = t24;
            for (;;) {
                u64 v5 = self->mUnk08;
                u64 t25 = (u64)(m33 + l10);
                u64 t26 = (u64)(v5 + l10);
                u64 r4 = Fn_7100F1C604(t25, t26);
                u64 t27 = (u64)(l11 - 0x1ull);
                if (l11 != 0x1ull) {
                    u64 nl9 = r4;
                    u64 nl10 = (u64)((u64)l10 + 0x68);
                    u64 nl11 = t27;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m39 = r4;
                    break;
                }
            }
            m44 = t24;
            m42 = m39;
        }
        u64 m55;
        u64 m52;
        if ((u64)a2 == 0) {
            m55 = m44;
            m52 = m42;
        } else {
            u64 t28 = (u64)(m44 + (u64)a2);
            u64 t29 = (u64)(m33 + m44 * 0x68ull);
            u64 m49;
            u64 l12 = m42;
            u64 l13 = a3;
            u64 l14 = t29;
            u64 l15 = a2;
            for (;;) {
                u64 r5 = Fn_7100F1C580(l14, l13);
                u64 t30 = (u64)(l15 - 0x1ull);
                if (l15 != 0x1ull) {
                    u64 nl12 = r5;
                    u64 nl13 = (u64)((u64)l13 + 0x68);
                    u64 nl14 = (u64)((u64)l14 + 0x68);
                    u64 nl15 = t30;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    m49 = r5;
                    break;
                }
            }
            m55 = t28;
            m52 = m49;
        }
        u32 v6 = self->mUnk00;
        u32 m68;
        u64 m67;
        u64 m63;
        if (t23 >= (u64)(s32)v6) {
            u64 t31 = (u64)(s32)v6;
            m68 = v6;
            m67 = t31;
            m63 = m52;
        } else {
            u64 t32 = (u64)(t23 * 0x68ull);
            u64 t33 = (u64)(m33 + m55 * 0x68ull);
            u32 m62;
            u64 m60;
            u64 l16 = m52;
            u64 l17 = t33;
            u64 l18 = t23;
            u64 l19 = t32;
            for (;;) {
                u64 v7 = self->mUnk08;
                u64 t34 = (u64)(v7 + l19);
                u64 r6 = Fn_7100F1C604(l17, t34);
                u32 v8 = self->mUnk00;
                if ((u64)((u64)l18 + 0x1) < (u64)(s32)v8) {
                    u64 nl16 = r6;
                    u64 nl17 = (u64)((u64)l17 + 0x68);
                    u64 nl18 = (u64)((u64)l18 + 0x1);
                    u64 nl19 = (u64)((u64)l19 + 0x68);
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    continue;
                } else {
                    m62 = v8;
                    m60 = r6;
                    break;
                }
            }
            u64 t35 = (u64)(s32)m62;
            m68 = m62;
            m67 = t35;
            m63 = m60;
        }
        if (m68 != 0) {
            u64 t36 = (u64)((u64)(s64)(s32)(u32)m67 * (u64)(s64)(s32)0x68u);  // cold
            u64 l20 = m63;  // cold
            u64 l21 = v2;  // cold
            u64 l22 = t36;  // cold
            for (;;) {  // cold
                u64 r7 = ((u64 (*)(u64))Fn_7100F17220)(l21);  // cold
                u64 t37 = (u64)(l22 - 0x68ull);  // cold
                if (l22 == 0x68ull) {  // cold
                    break;
                } else {
                    u64 nl20 = r7;  // cold
                    u64 nl21 = (u64)((u64)l21 + 0x68);  // cold
                    u64 nl22 = t37;  // cold
                    l20 = nl20;  // cold
                    l21 = nl21;  // cold
                    l22 = nl22;  // cold
                    continue;
                }
            }
        }
        u64 v9 = self->mUnk08;
        u64 r8 = Fn_Free(v9);
        self->mUnk08 = m33;
        self->mUnk04 = (u32)l8;
        m84 = r8;
    }
    u32 v10 = self->mUnk00;
    u32 t38 = (u32)(v10 + (u32)a2);
    self->mUnk00 = t38;
    return m84;
}
