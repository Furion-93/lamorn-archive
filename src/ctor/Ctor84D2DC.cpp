// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj84D2DC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_710084D2DC(Obj84D2DC* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710084D2DC");

// 0x710084D2DC
u64 Fn_710084D2DC(Obj84D2DC* self, u64 a1, u64 a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m103;
    if ((u64)(u64)((u8*)v0 + 0x1) > v1) {
        u32 t0 = (u32)((u32)v1 << 1);
        u32 t1 = (u32)(((u32)v1 == 0x0u) ? 0x4u : t0);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)(u64)((u8*)v0 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)(l0 + (l0 << 2));
        u64 t5 = (u64)(t4 << 3);
        u64 m14;
        u64 m9;
        u64 m13;
        if (t5 == 0) {
            m14 = v2;
            m9 = t5;
            m13 = 0x0;
        } else {
            u64 r0 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
            u64 v3 = self->mUnk08;
            m14 = v3;
            m9 = r0;
            m13 = r0;
        }
        u64 t6 = (u64)((u64)a1 - m14);
        u64 t7 = (u64)(((__int128)(s64)t6 * (__int128)(s64)0x6666666666666667ull) >> 64);
        u64 t8 = (u64)((s64)t7 >> 4);
        u64 t9 = (u64)(t8 + (t7 >> 63));
        u64 m42;
        if ((s64)t6 < (s64)0x1ull) {
            m42 = 0x0;
        } else {
            u64 t10 = (u64)(((s64)t9 > (s64)0x1ull) ? t9 : 0x0ull + 1);
            u64 l1 = m9;
            u64 l2 = 0x0;
            u64 l3 = t10;
            for (;;) {
                u64 v4 = self->mUnk08;
                u64 t11 = (u64)(m13 + l2);
                u64 t12 = (u64)(v4 + l2);
                u64 r1 = Fn_memcpy(t11, t12, 0x28);
                u64 t13 = (u64)(l3 - 0x1ull);
                if (l3 != 0x1ull) {
                    u64 nl1 = r1;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x28;
                    u64 nl3 = t13;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            m42 = t10;
        }
        u64 t14 = (u64)(m13 + m42 * 0x28ull);
        Fn_memcpy(t14, a2, 0x28);
        u64 v5 = (u64)(s32)self->mUnk00;
        if (!(t9 >= v5)) {
            u64 t15 = (u64)(t9 + (t9 << 2));
            u64 t16 = (u64)(t15 << 3);
            u64 t17 = (u64)(m13 + m42 * 0x28ull);
            u64 t18 = (u64)(t17 + 0x28ull);
            u64 l4 = t18;
            u64 l5 = t9;
            u64 l6 = t16;
            for (;;) {
                u64 v6 = self->mUnk08;
                u64 t19 = (u64)(v6 + l6);
                Fn_memcpy(l4, t19, 0x28);
                u64 v7 = (u64)(s32)self->mUnk00;
                if ((u64)(u64)((u8*)l5 + 0x1) < v7) {
                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x28;
                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x28;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v8 = self->mUnk08;
        u64 r4 = Fn_Free(v8);
        self->mUnk08 = m13;
        self->mUnk04 = (u32)l0;
        m103 = r4;
    } else {
        u64 t20 = (u64)((u64)a1 - v2);
        u64 t21 = (u64)((s64)t20 >> 3);
        u64 t22 = (u64)(t21 * 0xCCCCCCCCCCCCCCCDull);
        u64 t23 = (u64)(~t22);
        if (!((s64)(u64)(t23 + v0) < 0)) {
            u64 t24 = (u64)(v0 + (v0 << 2));
            u64 t25 = (u64)(t22 - v0);
            u64 t26 = (u64)(t24 << 3);
            f32 l7 = f0;
            u64 l8 = (u64)(u64)self;
            u64 l9 = t25;
            u64 l10 = t26;
            for (;;) {
                u64 v9 = self->mUnk08;
                u64 t27 = (u64)(v2 + l10);
                u64 t28 = (u64)((u64)(u64)((u8*)l10 - 0x28) + v9);
                f32 r5 = ((f32 (*)(u64, u64, u64))Fn_memcpy)(t27, t28, 0x28);
                u64 t29 = (u64)(l9 + 0x1ull);
                if (!((u64)(l9 + 0x1ull) < l9)) {
                    f32 nl7 = r5;
                    u64 nl8 = 0x0;
                    u64 nl9 = t29;
                    u64 nl10 = (u64)(u64)(u8*)l10 - 0x28;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 t30 = (u64)(v2 + t22 * 0x28ull);
        u64 r6 = Fn_memcpy(t30, a2, 0x28);
        m103 = r6;
    }
    u32 v10 = self->mUnk00;
    u32 t31 = (u32)(v10 + 0x1u);
    self->mUnk00 = t31;
    return m103;
}
