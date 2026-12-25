// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
f32 Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_AssetRef_C1ERKS_(u64, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjE25BBC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_7100E25BBC(ObjE25BBC* self, u64 a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100E25BBC");

// 0x7100E25BBC
u64 Fn_7100E25BBC(ObjE25BBC* self, u64 a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m83;
    if (t0 <= v1) {
        u64 t1 = (u64)((u64)a1 - v2);
        u64 t2 = (u64)((s64)t1 >> 4);
        u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t1 >> 4));
        u64 m11;
        if ((s64)(u64)(t3 + v0) < 0) {
            m11 = (u64)(u64)self;
        } else {
            u64 t4 = (u64)(v0 << 4);
            u64 t5 = (u64)&((Stride<16>*)(v2))[(u64)a2];
            u64 t6 = (u64)(t2 - v0);
            u64 t7 = (u64)(t4 - 0x10ull);
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = t6;
            u64 l3 = t7;
            for (;;) {
                u64 v3 = self->mUnk08;
                u64 t8 = (u64)(t5 + l3);
                u64 t9 = (u64)(v3 + l3);
                Fn_AssetRef_C1ERKS_(t8, t9);
                u64 t10 = (u64)(v2 + l3);
                f32 r1 = Fn_7100019F00(t10);
                u64 xj1_0 = JUNK_X(0);
                u64 t11 = (u64)(l2 + 0x1ull);
                if (!((u64)(l2 + 0x1ull) < l2)) {
                    f32 nl0 = r1;
                    u64 nl1 = xj1_0;
                    u64 nl2 = t11;
                    u64 nl3 = (u64)((u64)l3 - 0x10);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m4 = xj1_0;
                    break;
                }
            }
            m11 = m4;
        }
        u64 m25;
        if ((u64)a2 == 0) {
            m25 = m11;
        } else {
            u64 t12 = (u64)&((Stride<16>*)(v2))[t2];
            u64 m18;
            u64 l4 = m11;
            u64 l5 = t12;
            u64 l6 = a3;
            u64 l7 = a2;
            for (;;) {
                u64 r2 = Fn_AssetRef_C1ERKS_(l5, l6);
                u64 t13 = (u64)(l7 - 0x1ull);
                if (l7 != 0x1ull) {
                    u64 nl4 = r2;
                    u64 nl5 = (u64)((u64)l5 + 0x10);
                    u64 nl6 = (u64)((u64)l6 + 0x10);
                    u64 nl7 = t13;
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
        m83 = m25;
    } else {
        u32 t14 = (u32)((u32)v1 << 1);
        u32 t15 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t14);
        u64 t16 = (u64)(s32)t15;
        u64 l8 = t16;
        for (;;) {
            u64 t17 = (u64)(l8 << 1);
            if (l8 < t0) {
                l8 = t17;
                continue;
            } else {
                break;
            }
        }
        u64 t18 = (u64)(l8 << 4);
        u64 m34;
        u64 m31;
        u64 m33;
        if (t18 == 0) {
            m34 = v2;  // cold
            m31 = t18;  // cold
            m33 = 0x0;  // cold
        } else {
            u64 r3 = Fn__ZnamPKcPv(t18, G_71013B3A56, 0x0);
            u64 v4 = self->mUnk08;
            m34 = v4;
            m31 = r3;
            m33 = r3;
        }
        u64 t19 = (u64)((u64)a1 - m34);
        u64 t20 = (u64)((s64)t19 >> 4);
        u64 m43;
        u64 m41;
        if ((s64)t19 < (s64)0x1ull) {
            m43 = 0x0;  // warm 1
            m41 = m31;  // warm 1
        } else {
            u64 t21 = (u64)(((s64)t20 > (s64)0x1ull) ? t20 : 0x0ull + 1);
            u64 t22 = (u64)(t21 << 4);
            u64 m39;
            u64 l9 = m31;
            u64 l10 = 0x0;
            for (;;) {
                u64 v5 = self->mUnk08;
                u64 t23 = (u64)(m33 + l10);
                u64 t24 = (u64)(v5 + l10);
                u64 r4 = Fn_AssetRef_C1ERKS_(t23, t24);
                if (t22 != (u64)((u64)l10 + 0x10)) {
                    u64 nl9 = r4;
                    u64 nl10 = (u64)((u64)l10 + 0x10);
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    m39 = r4;
                    break;
                }
            }
            m43 = t21;
            m41 = m39;
        }
        u64 m54;
        u64 m51;
        if ((u64)a2 == 0) {
            m54 = m43;
            m51 = m41;
        } else {
            u64 t25 = (u64)(m43 + (u64)a2);
            u64 t26 = (u64)&((Stride<16>*)(m33))[m43];
            u64 m48;
            u64 l11 = m41;
            u64 l12 = a3;
            u64 l13 = t26;
            u64 l14 = a2;
            for (;;) {
                u64 r5 = Fn_AssetRef_C1ERKS_(l13, l12);
                u64 t27 = (u64)(l14 - 0x1ull);
                if (l14 != 0x1ull) {
                    u64 nl11 = r5;
                    u64 nl12 = (u64)((u64)l12 + 0x10);
                    u64 nl13 = (u64)((u64)l13 + 0x10);
                    u64 nl14 = t27;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    m48 = r5;
                    break;
                }
            }
            m54 = t25;
            m51 = m48;
        }
        u32 v6 = self->mUnk00;
        u32 m66;
        u64 m67;
        u64 m62;
        if (t20 >= (u64)(s32)v6) {
            u64 t28 = (u64)(s32)v6;
            m66 = v6;
            m67 = t28;
            m62 = m51;
        } else {
            u64 t29 = (u64)&((Stride<16>*)(m33))[m54];
            u64 t30 = (u64)(t20 << 4);
            u32 m61;
            u64 m59;
            u64 l15 = m51;
            u64 l16 = t29;
            u64 l17 = t20;
            u64 l18 = t30;
            for (;;) {
                u64 v7 = self->mUnk08;
                u64 t31 = (u64)(v7 + l18);
                u64 r6 = Fn_AssetRef_C1ERKS_(l16, t31);
                u32 v8 = self->mUnk00;
                if ((u64)((u64)l17 + 0x1) < (u64)(s32)v8) {
                    u64 nl15 = r6;
                    u64 nl16 = (u64)((u64)l16 + 0x10);
                    u64 nl17 = (u64)((u64)l17 + 0x1);
                    u64 nl18 = (u64)((u64)l18 + 0x10);
                    l15 = nl15;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    m61 = v8;
                    m59 = r6;
                    break;
                }
            }
            u64 t32 = (u64)(s32)m61;
            m66 = m61;
            m67 = t32;
            m62 = m59;
        }
        if (m66 != 0) {
            u64 t33 = (u64)(m67 << 4);  // warm 1
            u64 l19 = m62;  // warm 1
            u64 l20 = v2;  // warm 1
            u64 l21 = t33;  // warm 1
            for (;;) {  // warm 1
                u64 r7 = ((u64 (*)(u64))Fn_7100019F00)(l20);  // warm 1
                u64 t34 = (u64)(l21 - 0x10ull);  // warm 1
                if (l21 == 0x10ull) {  // warm 1
                    break;
                } else {
                    u64 nl19 = r7;  // warm 1
                    u64 nl20 = (u64)((u64)l20 + 0x10);  // warm 1
                    u64 nl21 = t34;  // warm 1
                    l19 = nl19;  // warm 1
                    l20 = nl20;  // warm 1
                    l21 = nl21;  // warm 1
                    continue;
                }
            }
        }
        u64 v9 = self->mUnk08;
        u64 r8 = Fn_Free(v9);
        self->mUnk08 = m33;
        self->mUnk04 = (u32)l8;
        m83 = r8;
    }
    u32 v10 = self->mUnk00;
    u32 t35 = (u32)(v10 + (u32)a2);
    self->mUnk00 = t35;
    return m83;
}
