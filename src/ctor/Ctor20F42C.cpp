// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_710020F674(void*, u64, u64, u64) __asm__("Fn_710020F674");
Pair2 Fn_7100611E00(u64, u64) __asm__("Fn_7100611E00");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");

struct Obj20F42C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x204];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

u64 Fn_710020F42C(Obj20F42C* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710020F42C");

// 0x710020F42C
u64 Fn_710020F42C(Obj20F42C* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk220;
    u64 t0 = (u64)((u64)a3 - (u64)a2);
    u32 v1 = self->mUnk00;
    u64 t1 = (u64)((s64)t0 >> 2);
    u64 t2 = (u64)((u64)a1 - v0);
    u32 v2 = (u32)self->mUnk04;
    u32 t3 = (u32)(v1 + (u32)t1);
    u64 t4 = (u64)((s64)t2 >> 2);
    self->mUnk00 = t3;
    u64 m83;
    if (v2 != 0) {
        u64 v3 = self->mUnk218;
        u64 t5 = (u64)&((f32*)(v3))[t4];
        u64 r0 = Fn_710020F674((u8*)self + 0x210, t5, t1, a2);
        u64 v4 = self->mUnk218;
        self->mUnk220 = v4;
        m83 = r0;
    } else {
        u64 m78;
        if (t3 >= 0x81u) {
            self->mUnk04 = 0x1;
            u32 v5 = self->mUnk214;
            u64 m20;
            u64 m21;
            if (v5 < t3) {
                u64 t6 = (u64)(s32)t3;
                u64 t7 = (u64)(t6 << 2);
                u64 r1 = Fn__ZnamPKcPv(t7, G_71013B3A56, 0x0);
                u64 v6 = self->mUnk218;
                u64 v7 = (u64)(s32)self->mUnk210;
                u64 m2;
                if ((u32)v7 == 0) {
                    m2 = v6;
                } else {
                    u64 t8 = (u64)(v7 << 2);
                    u64 l0 = v6;
                    u64 l1 = t8;
                    u64 l2 = r1;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l0, 0x0);
                        u64 t9 = (u64)(l1 - 0x4ull);
                        At<u32>((void*)l2, 0x0) = v8;
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t9;
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v9 = self->mUnk218;
                    m2 = v9;
                }
                u64 m14;
                u64 m15;
                if (m2 != 0) {
                    u64 v10 = At<u64>(G_710182C348, 0x10);
                    u64 v11 = At<u64>(G_710182C348, 0);
                    u64 t10 = (u64)(m2 - v11);
                    u64 t11 = (u64)(t10 >> 17);
                    u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
                    u64 t13 = (u64)((u8*)v10) + t12;
                    u64 v12 = At<u64>((void*)t13, 0x0);
                    u64 v13 = G_710182C368;
                    u64 t14 = (u64)((v12 == 0x0ull) ? v13 : v12);
                    u64 m8;
                    u64 m9;
                    if (t14 == 0) {
                        m8 = r1;
                        m9 = m2;
                    } else {
                        u64 v14 = At<u64>((void*)t14, 0x0);
                        At<u64>(frame, 0x28) = r1;
                        u64 v15 = At<u64>((void*)v14, 0x30);
                        Pair2 p2 = ((Pair2 (*)(u64, u64))v15)(t14, m2);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        u64 v16 = At<u64>(frame, 0x28);
                        m8 = v16;
                        m9 = y2;
                    }
                    m14 = m8;
                    m15 = m9;
                } else {
                    m14 = r1;
                    m15 = m2;
                }
                self->mUnk218 = m14;
                self->mUnk214 = t3;
                m20 = m14;
                m21 = m15;
            } else {
                m20 = (u64)(u64)self;
                m21 = a1;
            }
            u64 v17 = (u64)(s32)self->mUnk08;
            u64 m34;
            if ((u32)v17 == 0) {
                m34 = m20;
            } else {
                u64 t15 = (u64)(v17 << 2);
                u64 m27;
                u64 l3 = m20;
                u64 l4 = m21;
                u64 l5 = (u64)((u64)self + 0xC);
                u64 l6 = (u64)((u64)self + 0x210);
                u64 l7 = t15;
                for (;;) {
                    u32 v18 = self->mUnk210;
                    u32 v19 = self->mUnk214;
                    u32 m24;
                    u64 m26;
                    u64 m22;
                    u64 m23;
                    u64 m25;
                    if ((s32)v18 >= (s32)v19) {
                        u32 t16 = (u32)(v19 << 1);
                        At<u64>(frame, 0x28) = l6;
                        u32 t17 = (u32)((v19 == 0x0u) ? 0x4u : t16);
                        At<u64>(frame, 0x8) = l7;
                        u64 t18 = (u64)(s32)t17;
                        Pair2 p3 = Fn_7100611E00(l6, t18);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u64 v20 = At<u64>(frame, 0x28);
                        u64 v21 = At<u64>(frame, 0x8);
                        u32 v22 = At<u32>((void*)v20, 0x0);
                        m24 = v22;
                        m26 = v21;
                        m22 = r3;
                        m23 = y3;
                        m25 = v20;
                    } else {
                        m24 = v18;
                        m26 = l7;
                        m22 = l3;
                        m23 = l4;
                        m25 = l6;
                    }
                    u32 t19 = (u32)(m24 + 0x1u);
                    u64 v23 = self->mUnk218;
                    u64 t20 = (u64)(m26 - 0x4ull);
                    self->mUnk210 = t19;
                    u32 v24 = At<u32>((void*)l5, 0x0);
                    u64 t21 = (u64)&((f32*)(v23))[(u64)(s32)m24];
                    At<u32>((void*)t21, 0x0) = v24;
                    if (m26 != 0x4ull) {
                        u64 nl3 = m22;
                        u64 nl4 = m23;
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        u64 nl6 = m25;
                        u64 nl7 = t20;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m27 = m22;
                        break;
                    }
                }
                m34 = m27;
            }
            u64 v25 = self->mUnk218;
            self->mUnk220 = v25;
            u32 v26 = (u32)self->mUnk04;
            u64 m54;
            if (v26 == 0) {
                if (!(((t2 >> 63) & 1) != 0)) {
                    if (!((u8*)a2 == (u8*)a3)) {
                        u64 v27 = (u64)(s32)self->mUnk08;
                        if ((s64)t4 <= (s64)v27) {
                            if ((u8*)v27 != (u8*)t4) {
                                u64 t22 = (u64)(t4 << 2);
                                u64 t23 = (u64)(t22 - (v27 << 2));
                                u64 t24 = (u64)((u64)(u64)self + (v27 << 2));
                                u64 t25 = (u64)(t24 + 0x8ull);
                                u64 l8 = t23;
                                u64 l9 = t25;
                                for (;;) {
                                    u32 v28 = At<u32>((void*)l9, 0x0);
                                    u64 t26 = (u64)&((f32*)(l9))[t1];
                                    At<u32>((void*)t26, 0x0) = v28;
                                    if ((u64)((u64)l8 + 0x4) == 0) {
                                        break;
                                    } else {
                                        u64 nl8 = (u64)((u64)l8 + 0x4);
                                        u64 nl9 = (u64)((u64)l9 - 0x4);
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    }
                                }
                            }
                            if (!((u8*)a3 == (u8*)a2)) {
                                u64 t27 = (u64)((u64)(u64)self + (t4 << 2));
                                u64 t28 = (u64)(t27 + 0xCull);
                                u64 l10 = a2;
                                u64 l11 = t28;
                                for (;;) {
                                    u32 v29 = At<u32>((void*)l10, 0x0);
                                    At<u32>((void*)l11, 0x0) = v29;
                                    if ((u8*)a3 != (u8*)((u64)l10 + 0x4)) {
                                        u64 nl10 = (u64)((u64)l10 + 0x4);
                                        u64 nl11 = (u64)((u64)l11 + 0x4);
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u32 v30 = self->mUnk08;
                            u32 t29 = (u32)(v30 + (u32)t1);
                            self->mUnk08 = t29;
                        }
                    }
                }
                m54 = m34;
            } else {
                u64 t30 = (u64)&((f32*)(v25))[t4];
                u64 r4 = Fn_710020F674((u8*)self + 0x210, t30, t1, a2);
                u64 v31 = self->mUnk218;
                self->mUnk220 = v31;
                m54 = r4;
            }
            m78 = m54;
        } else {
            if (!(((t2 >> 63) & 1) != 0)) {
                if (!((u8*)a2 == (u8*)a3)) {
                    u64 v32 = (u64)(s32)self->mUnk08;
                    if ((s64)t4 <= (s64)v32) {
                        if ((u8*)v32 != (u8*)t4) {
                            u64 t31 = (u64)(t4 << 2);
                            u64 t32 = (u64)(t31 - (v32 << 2));
                            u64 t33 = (u64)((u64)(u64)self + (v32 << 2));
                            u64 t34 = (u64)(t33 + 0x8ull);
                            u64 l12 = t32;
                            u64 l13 = t34;
                            for (;;) {
                                u32 v33 = At<u32>((void*)l13, 0x0);
                                u64 t35 = (u64)&((f32*)(l13))[t1];
                                At<u32>((void*)t35, 0x0) = v33;
                                if ((u64)((u64)l12 + 0x4) == 0) {
                                    break;
                                } else {
                                    u64 nl12 = (u64)((u64)l12 + 0x4);
                                    u64 nl13 = (u64)((u64)l13 - 0x4);
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                }
                            }
                        }
                        if (!((u8*)a3 == (u8*)a2)) {
                            u64 t36 = (u64)((u64)(u64)self + (t4 << 2));
                            u64 t37 = (u64)(t36 + 0xCull);
                            u64 l14 = a2;
                            u64 l15 = t37;
                            for (;;) {
                                u32 v34 = At<u32>((void*)l14, 0x0);
                                At<u32>((void*)l15, 0x0) = v34;
                                if ((u8*)a3 != (u8*)((u64)l14 + 0x4)) {
                                    u64 nl14 = (u64)((u64)l14 + 0x4);
                                    u64 nl15 = (u64)((u64)l15 + 0x4);
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v35 = self->mUnk08;
                        u32 t38 = (u32)(v35 + (u32)t1);
                        self->mUnk08 = t38;
                    }
                }
            }
            m78 = (u64)(u64)self;
        }
        m83 = m78;
    }
    return m83;
}
