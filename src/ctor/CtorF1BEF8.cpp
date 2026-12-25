// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_7100F1BEB0(u64, u64) __asm__("Fn_7100F1BEB0");
u64 Fn_7100F1C140(u64, u64) __asm__("Fn_7100F1C140");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
f32 Fn_OwnedSets34BA90_DestroyAll(u64) __asm__("_ZN15OwnedSets34BA9010DestroyAllEv");
void Fn_SlotArray34B808_D2Ev(u64) __asm__("_ZN15SlotArray34B808D2Ev");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjF1BEF8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100F1BEF8(ObjF1BEF8* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100F1BEF8");

// 0x7100F1BEF8
void Fn_7100F1BEF8(ObjF1BEF8* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m177;
    if (t0 <= v1) {
        u64 t1 = (u64)((u64)a1 - v2);
        u64 t2 = (u64)((s64)t1 >> 4);
        u64 t3 = (u64)(t2 * 0xAF8AF8AF8AF8AF8Bull);
        u64 t4 = (u64)(~t3);
        u64 m16;
        if ((s64)(u64)(t4 + v0) < 0) {
            m16 = (u64)(u64)self;
        } else {
            u64 t5 = (u64)(t3 - v0);
            u64 t6 = (u64)(v2 + (u64)a2 * 0x230ull);
            u64 t7 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x230u);
            u64 t8 = (u64)(t7 - 0x230ull);
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = t5;
            u64 l3 = t8;
            for (;;) {
                u64 v3 = self->mUnk08;
                u64 t9 = (u64)(t6 + l3);
                u64 t10 = (u64)(v3 + l3);
                Fn_7100F1C140(t9, t10);
                u64 t11 = (u64)(v2 + l3);
                u64 t12 = (u64)(t11 + 0x218ull);
                Fn_SlotArray34B808_D2Ev(t12);
                u64 t13 = (u64)(t11 + 0x8ull);
                f32 r2 = Fn_OwnedSets34BA90_DestroyAll(t13);
                u64 t14 = (u64)(l2 + 0x1ull);
                if (!((u64)(l2 + 0x1ull) < l2)) {
                    f32 nl0 = r2;
                    u64 nl1 = 0x0;
                    u64 nl2 = t14;
                    u64 nl3 = (u64)((u64)l3 - 0x230);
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
            m16 = m4;
        }
        u64 m46;
        if ((u64)a2 == 0) {
            m46 = m16;
        } else {
            u64 t15 = (u64)(v2 + t3 * 0x230ull);
            u64 m35;
            u64 l4 = m16;
            u64 l5 = t15;
            u64 l6 = a3;
            u64 l7 = a2;
            for (;;) {
                u64 r3 = Fn_7100F1C140(l5, l6);
                u64 t16 = (u64)(l7 - 0x1ull);
                if (l7 != 0x1ull) {
                    u64 nl4 = r3;
                    u64 nl5 = (u64)((u64)l5 + 0x230);
                    u64 nl6 = (u64)((u64)l6 + 0x230);
                    u64 nl7 = t16;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    m35 = r3;
                    break;
                }
            }
            m46 = m35;
        }
        m177 = m46;
    } else {
        u32 t17 = (u32)((u32)v1 << 1);
        u32 t18 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t17);
        u64 t19 = (u64)(s32)t18;
        u64 l8 = t19;
        for (;;) {
            u64 t20 = (u64)(l8 << 1);
            if (l8 < t0) {
                l8 = t20;
                continue;
            } else {
                break;
            }
        }
        u64 t21 = (u64)(l8 * 0x230ull);
        u64 m79;
        f32 m61;
        u64 m69;
        u64 m73;
        if (t21 == 0) {
            m79 = v2;
            m61 = f0;
            m69 = t21;
            m73 = 0x0;
        } else {
            u64 r4 = Fn__ZnamPKcPv(t21, G_71013B3A56, 0x0);
            u64 v4 = self->mUnk08;
            m79 = v4;
            m61 = 0.0f;
            m69 = r4;
            m73 = r4;
        }
        u64 t22 = (u64)((u64)a1 - m79);
        u64 t23 = (u64)(((__int128)(s64)t22 * (__int128)(s64)0xEA0EA0EA0EA0EA1ull) >> 64);
        u64 t24 = (u64)((s64)t23 >> 5);
        u64 t25 = (u64)(t24 + (t23 >> 63));
        u64 m100;
        u64 m96;
        if ((s64)t22 < (s64)0x1ull) {
            m100 = 0x0;
            m96 = m69;
        } else {
            u64 t26 = (u64)(((s64)t25 > (s64)0x1ull) ? t25 : 0x0ull + 1);
            u64 m85;
            f32 l9 = m61;
            u64 l10 = m69;
            u64 l11 = 0x0;
            u64 l12 = t26;
            for (;;) {
                u64 v5 = self->mUnk08;
                u64 t27 = (u64)(m73 + l11);
                u64 t28 = (u64)(v5 + l11);
                f32 r5 = ((f32 (*)(u64, u64))Fn_7100F1C140)(t27, t28);
                u64 t29 = (u64)(l12 - 0x1ull);
                if (l12 != 0x1ull) {
                    f32 nl9 = r5;
                    u64 nl10 = 0x0;
                    u64 nl11 = (u64)((u64)l11 + 0x230);
                    u64 nl12 = t29;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    continue;
                } else {
                    m85 = 0x0;
                    break;
                }
            }
            m100 = t26;
            m96 = m85;
        }
        u64 m130;
        u64 m125;
        if ((u64)a2 == 0) {
            m130 = m100;
            m125 = m96;
        } else {
            u64 t30 = (u64)(m100 + (u64)a2);
            u64 t31 = (u64)(m73 + m100 * 0x230ull);
            u64 m114;
            u64 l13 = m96;
            u64 l14 = a3;
            u64 l15 = t31;
            u64 l16 = a2;
            for (;;) {
                u64 r6 = Fn_7100F1C140(l15, l14);
                u64 t32 = (u64)(l16 - 0x1ull);
                if (l16 != 0x1ull) {
                    u64 nl13 = r6;
                    u64 nl14 = (u64)((u64)l14 + 0x230);
                    u64 nl15 = (u64)((u64)l15 + 0x230);
                    u64 nl16 = t32;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    l16 = nl16;
                    continue;
                } else {
                    m114 = r6;
                    break;
                }
            }
            m130 = t30;
            m125 = m114;
        }
        u64 v6 = (u64)(s32)self->mUnk00;
        u64 m167;
        if (t25 >= v6) {
            m167 = v6;
        } else {
            u64 t33 = (u64)(t25 * 0x230ull);
            u64 t34 = (u64)(m73 + m130 * 0x230ull);
            u64 m146;
            u64 l17 = m125;
            u64 l18 = t34;
            u64 l19 = t25;
            u64 l20 = t33;
            for (;;) {
                u64 v7 = self->mUnk08;
                u64 t35 = (u64)(v7 + l20);
                u64 r7 = Fn_7100F1C140(l18, t35);
                u64 v8 = (u64)(s32)self->mUnk00;
                if ((u64)((u64)l19 + 0x1) < v8) {
                    u64 nl17 = r7;
                    u64 nl18 = (u64)((u64)l18 + 0x230);
                    u64 nl19 = (u64)((u64)l19 + 0x1);
                    u64 nl20 = (u64)((u64)l20 + 0x230);
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    l20 = nl20;
                    continue;
                } else {
                    m146 = v8;
                    break;
                }
            }
            m167 = m146;
        }
        u64 t36 = (u64)(v2 + (u64)(s64)(s32)(u32)m167 * (u64)(s64)(s32)0x230u);
        Fn_7100F1BEB0(v2, t36);
        u64 v9 = self->mUnk08;
        u64 r9 = Fn_Free(v9);
        self->mUnk08 = m73;
        self->mUnk04 = (u32)l8;
        m177 = r9;
    }
    u32 v10 = self->mUnk00;
    u32 t37 = (u32)(v10 + (u32)a2);
    self->mUnk00 = t37;
}
