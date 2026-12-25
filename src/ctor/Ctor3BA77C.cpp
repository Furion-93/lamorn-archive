// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710011C7A4(void*, u64) __asm__("Fn_710011C7A4");
void Fn_71003BA978(void*, u64, u64, u64, u64) __asm__("Fn_71003BA978");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
f32 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj3BA77C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x584];
    u32 mUnk590;  // 0x590
    u32 mUnk594;  // 0x594
    u64 mUnk598;  // 0x598
    u64 mUnk5A0;  // 0x5A0
};

u64 Init3BA77C(Obj3BA77C* self, u64 a1, u64 a2, f32 f0);

// 0x71003BA77C
u64 Init3BA77C(Obj3BA77C* self, u64 a1, u64 a2, f32 f0) {
    u64 v0 = self->mUnk5A0;
    u64 t0 = (u64)((u64)a1 - v0);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x2E8BA2E8BA2E8BA3ull) >> 64);
    u64 t2 = (u64)((s64)t1 >> 3);
    u64 t3 = (u64)(t2 + (t1 >> 63));
    u64 v1 = (u64)(s32)self->mUnk00;
    u32 v2 = (u32)self->mUnk04;
    self->mUnk00 = (u32)(u64)((u64)v1 + 0x1);
    u64 m115;
    if (v2 != 0) {
        u64 v3 = self->mUnk598;
        u64 t4 = (u64)(t3 * 0x2Cull);
        u64 t5 = (u64)(v3 + t4);
        Fn_71003BA978((u8*)self + 0x590, t5, 0x1, a2, 0x0);
        u64 v4 = self->mUnk598;
        u64 t6 = (u64)(v4 + t4);
        self->mUnk5A0 = v4;
        m115 = t6;
    } else {
        u64 m106;
        if ((u32)(u64)((u64)v1 + 0x1) >= 0x21u) {
            self->mUnk04 = 0x1;  // cold
            u32 v5 = self->mUnk594;  // cold
            u64 m14;  // cold
            if (v5 < (u32)(u64)((u64)v1 + 0x1)) {  // cold
                u64 t7 = (u64)((u64)((u64)v1 + 0x1) * 0x2Cull);  // cold
                u64 r1 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);  // cold
                u64 v6 = self->mUnk598;  // cold
                u64 v7 = (u64)(s32)self->mUnk590;  // cold
                u64 m9;  // cold
                if ((u32)v7 != 0) {  // cold
                    u64 t8 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x2Cu);  // cold
                    u64 l0 = v6;  // cold
                    u64 l1 = r1;  // cold
                    u64 l2 = t8;  // cold
                    for (;;) {  // cold
                        Fn_memcpy(l1, l0, 0x2C);  // cold
                        u64 t9 = (u64)(l2 - 0x2Cull);  // cold
                        if (l2 != 0x2Cull) {  // cold
                            u64 nl0 = (u64)((u64)l0 + 0x2C);  // cold
                            u64 nl1 = (u64)((u64)l1 + 0x2C);  // cold
                            u64 nl2 = t9;  // cold
                            l0 = nl0;  // cold
                            l1 = nl1;  // cold
                            l2 = nl2;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v8 = self->mUnk598;  // warm 1
                    m9 = v8;  // warm 1
                } else {
                    m9 = v6;  // warm 2
                }
                u64 r3 = Fn_Free(m9);  // warm 3
                self->mUnk598 = r1;  // warm 3
                self->mUnk594 = (u32)(u64)((u64)v1 + 0x1);  // warm 3
                m14 = r3;  // warm 3
            } else {
                m14 = (u64)(u64)self;  // warm 4
            }
            u64 v9 = (u64)(s32)self->mUnk08;  // warm 5
            if ((u32)v9 != 0) {  // warm 5
                u64 t10 = (u64)((u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x2Cu);  // warm 5
                u64 l3 = m14;  // warm 5
                u64 l4 = (u64)((u64)self + 0xC);  // warm 5
                u64 l5 = t10;  // warm 5
                for (;;) {  // warm 5
                    u64 r4 = Fn_710011C7A4((u8*)self + 0x590, l4);  // warm 5
                    u64 t11 = (u64)(l5 - 0x2Cull);  // warm 5
                    if (l5 == 0x2Cull) {  // warm 5
                        break;
                    } else {
                        u64 nl3 = r4;  // warm 6
                        u64 nl4 = (u64)((u64)l4 + 0x2C);  // warm 6
                        u64 nl5 = t11;  // warm 6
                        l3 = nl3;  // warm 6
                        l4 = nl4;  // warm 6
                        l5 = nl5;  // warm 6
                        continue;
                    }
                }
            }
            u64 v10 = self->mUnk598;  // warm 7
            self->mUnk5A0 = v10;  // warm 7
            u32 v11 = (u32)self->mUnk04;  // warm 7
            u64 m66;  // warm 7
            if (v11 != 0) {  // warm 7
                u64 t12 = (u64)(t3 * 0x2Cull);  // warm 7
                u64 t13 = (u64)(v10 + t12);  // warm 7
                Fn_71003BA978((u8*)self + 0x590, t13, 0x1, a2, 0x0);  // warm 7
                u64 v12 = self->mUnk598;  // warm 7
                u64 t14 = (u64)(v12 + t12);  // warm 7
                self->mUnk5A0 = v12;  // warm 7
                m66 = t14;  // warm 7
            } else {
                u64 v13 = (u64)(s32)self->mUnk08;  // warm 8
                u64 m57;  // warm 8
                u64 m48;  // warm 9
                if ((((t0 >> 63) & 1) != 0) || ((s64)t3 > (s64)v13)) {
                    u64 t15 = (u64)((u64)((u64)self + 0xC) + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x2Cu);  // warm 8
                    m57 = t15;  // warm 8
                } else {
                    u64 t17 = (u64)((u64)((u64)self + 0xC) + t3 * 0x2Cull);  // warm 10
                    if (!(t3 == v13)) {  // warm 10
                        u64 t18 = (u64)((u64)((u64)self + 0xC) + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x2Cu);  // warm 10
                        u64 t19 = (u64)(t3 * 0x2Cull);  // warm 10
                        u64 t20 = (u64)(t19 - (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x2Cu);  // warm 10
                        u64 l6 = t18;  // warm 10
                        u64 l7 = t20;  // warm 10
                        for (;;) {  // warm 10
                            Fn_memcpy(l6, (u64)((u64)l6 - 0x2C), 0x2C);  // warm 10
                            u64 t21 = (u64)(l7 + 0x2Cull);  // warm 10
                            if ((u64)(l7 + 0x2Cull) != 0) {  // warm 10
                                u64 nl6 = (u64)((u64)l6 - 0x2C);  // warm 10
                                u64 nl7 = t21;  // warm 10
                                l6 = nl6;  // warm 10
                                l7 = nl7;  // warm 10
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    Fn_memcpy(t17, a2, 0x2C);  // warm 11
                    u32 v14 = self->mUnk08;  // warm 11
                    u32 t22 = (u32)(v14 + 0x1u);  // warm 11
                    self->mUnk08 = t22;  // warm 11
                    m48 = t17;  // warm 11
                    m57 = m48;  // warm 12
                }
                m66 = m57;  // warm 13
            }
            m106 = m66;  // warm 14
        } else {
            u64 v15 = (u64)(s32)self->mUnk08;
            u64 m97;
            u64 m88;
            if ((((t0 >> 63) & 1) != 0) || ((s64)t3 > (s64)v15)) {
                u64 t23 = (u64)((u64)((u64)self + 0xC) + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x2Cu);  // warm 15
                m97 = t23;  // warm 15
            } else {
                u64 t25 = (u64)((u64)((u64)self + 0xC) + t3 * 0x2Cull);
                if (!(t3 == v15)) {
                    u64 t26 = (u64)((u64)((u64)self + 0xC) + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x2Cu);
                    u64 t27 = (u64)(t3 * 0x2Cull);
                    u64 t28 = (u64)(t27 - (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x2Cu);
                    f32 l8 = f0;
                    u64 l9 = t26;
                    u64 l10 = t28;
                    for (;;) {
                        f32 r8 = Fn_memcpy(l9, (u64)((u64)l9 - 0x2C), 0x2C);
                        u64 t29 = (u64)(l10 + 0x2Cull);
                        if ((u64)(l10 + 0x2Cull) != 0) {
                            f32 nl8 = r8;
                            u64 nl9 = (u64)((u64)l9 - 0x2C);
                            u64 nl10 = t29;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                Fn_memcpy(t25, a2, 0x2C);
                u32 v16 = self->mUnk08;
                u32 t30 = (u32)(v16 + 0x1u);
                self->mUnk08 = t30;
                m88 = t25;
                m97 = m88;
            }
            m106 = m97;
        }
        m115 = m106;
    }
    return m115;
}
