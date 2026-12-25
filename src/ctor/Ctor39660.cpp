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
u64 Fn_InsertRecords90(void*, u64, u64, u64) __asm__("_Z15InsertRecords90P16HeapRecordVectorI8Record90EPS0_lPKS0_");
void Fn_ReserveHeapBlobs90(void*, u64) __asm__("_Z18ReserveHeapBlobs90P12PolicyVectorI6Blob9010HeapPolicyEm");
Pair2 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj39660 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x904];
    u32 mUnk910;  // 0x910
    u32 mUnk914;  // 0x914
    u64 mUnk918;  // 0x918
    u64 mUnk920;  // 0x920
};

u64 Fn_7100039660(Obj39660* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100039660");

// 0x7100039660
u64 Fn_7100039660(Obj39660* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk920;
    u64 t0 = (u64)((u64)a3 - (u64)a2);
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0xE38E38E38E38E39ull) >> 64);
    u64 t2 = (u64)((u64)a1 - v0);
    u64 t3 = (u64)(((__int128)(s64)t2 * (__int128)(s64)0xE38E38E38E38E39ull) >> 64);
    u64 t4 = (u64)((s64)t3 >> 3);
    u64 t5 = (u64)(t4 + (t3 >> 63));
    u64 t6 = (u64)((s64)t1 >> 3);
    u64 t7 = (u64)(t6 + (t1 >> 63));
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t8 = (u64)(v1 + (u64)(s32)(u32)t7);
    u32 v2 = (u32)self->mUnk04;
    self->mUnk00 = (u32)t8;
    u64 m180;
    if (v2 != 0) {
        u64 v3 = self->mUnk918;
        u64 t9 = (u64)(v3 + t5 * 0x90ull);
        u64 r0 = Fn_InsertRecords90((u8*)self + 0x910, t9, t7, a2);
        u64 v4 = self->mUnk918;
        self->mUnk920 = v4;
        m180 = r0;
    } else {
        u64 m171;
        if ((u32)t8 >= 0x11u) {
            self->mUnk04 = 0x1;
            u32 v5 = self->mUnk914;
            u64 m31;
            if (v5 >= (u32)t8) {
                m31 = (u64)(u64)self;
            } else {
                u64 t10 = (u64)(t8 + (t8 << 3));
                u64 t11 = (u64)(t10 << 4);
                Pair2 p1 = Fn__ZnamPKcPv(t11, G_71013B3A56, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u64 v6 = self->mUnk918;
                u64 v7 = (u64)(s32)self->mUnk910;
                u64 m13;
                u64 m14;
                u64 m11;
                if ((u32)v7 == 0) {
                    m13 = v6;
                    m14 = r1;
                    m11 = r1;
                } else {
                    u64 t12 = (u64)(v7 + (v7 << 3));
                    At<u64>(frame, 0x8) = r1;
                    u64 t13 = (u64)(t12 << 4);
                    u64 m4;
                    u64 l0 = v6;
                    u8* l2 = (u8*)r1;
                    u8* e1 = (u8*)((u64)(l2 + (t13)));
                    for (;;) {
                        u8* nl2 = l2 + 0x90;
                        u64 nl0 = (u64)((u64)l0 + 0x90);
                        Pair2 p2 = Fn_memcpy((u64)l2, l0, 0x90);
                        u64 r2 = p2.x;
                        u64 y2 = p2.y;
                        if (nl2 != e1) {
                            l0 = nl0;
                            l2 = nl2;
                            continue;
                        } else {
                            m4 = r2;
                            break;
                        }
                    }
                    u64 v8 = self->mUnk918;
                    u64 v9 = At<u64>(frame, 0x8);
                    m13 = v8;
                    m14 = v9;
                    m11 = m4;
                }
                u64 m25;
                if (m13 != 0) {
                    u64 v10 = At<u64>(G_710182C348, 0x10);  // warm 300
                    u64 v11 = At<u64>(G_710182C348, 0);  // warm 300
                    u64 t15 = (u64)(m13 - v11);  // warm 300
                    u64 t16 = (u64)(t15 >> 17);  // warm 300
                    u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);  // warm 300
                    u64 t18 = (u64)((u8*)v10) + t17;  // warm 300
                    u64 v12 = At<u64>((void*)t18, 0x0);  // warm 300
                    u64 v13 = G_710182C368;  // warm 300
                    u64 t19 = (u64)((v12 == 0x0ull) ? v13 : v12);  // warm 300
                    u64 m19;  // warm 300
                    if (t19 == 0) {  // warm 300
                        m19 = t19;
                    } else {  // warm 300
                        u64 v14 = At<u64>((void*)t19, 0x0);
                        u64 v15 = At<u64>((void*)v14, 0x30);
                        Pair2 p3 = ((Pair2 (*)(u64, u64))v15)(t19, m13);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m19 = r3;
                    }
                    m25 = m19;  // warm 300
                } else {
                    m25 = m11;
                }
                self->mUnk918 = m14;
                self->mUnk914 = (u32)t8;
                m31 = m25;
            }
            u64 v16 = (u64)(s32)self->mUnk08;
            u64 m47;
            if ((u32)v16 == 0) {
                m47 = m31;
            } else {
                u64 t20 = (u64)(v16 + (v16 << 3));
                u64 t21 = (u64)(t20 << 4);
                u64 m40;
                u8* l5 = (u8*)self + 0xC;
                u8* e6 = (u8*)((u64)(l5 + (t21)));
                for (;;) {
                    u8* nl5 = l5 + 0x90;
                    u32 v17 = self->mUnk910;
                    u32 v18 = self->mUnk914;
                    u32 m35;
                    if ((s32)v17 >= (s32)v18) {
                        u32 t22 = (u32)(v18 << 1);
                        u32 t23 = (u32)((v18 == 0x0u) ? 0x4u : t22);
                        u64 t24 = (u64)(s32)t23;
                        Fn_ReserveHeapBlobs90((u8*)self + 0x910, t24);
                        u32 v19 = self->mUnk910;
                        m35 = v19;
                    } else {
                        m35 = v17;
                    }
                    u64 v20 = self->mUnk918;
                    u32 t25 = (u32)(m35 + 0x1u);
                    self->mUnk910 = t25;
                    u64 t26 = (u64)(v20 + (u64)(s64)(s32)m35 * (u64)(s64)(s32)0x90u);
                    Pair2 p5 = Fn_memcpy(t26, (u64)l5, 0x90);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    if (nl5 != e6) {
                        l5 = nl5;
                        continue;
                    } else {
                        m40 = r5;
                        break;
                    }
                }
                m47 = m40;
            }
            u64 v21 = self->mUnk918;
            self->mUnk920 = v21;
            u32 v22 = (u32)self->mUnk04;
            u64 m108;
            if (v22 == 0) {
                u64 m99;
                if (((t2 >> 63) & 1) != 0) {
                    m99 = m47;
                } else {
                    u64 m90;
                    if ((u64)a3 == (u64)a2) {
                        m90 = m47;
                    } else {
                        u64 v23 = (u64)(s32)self->mUnk08;
                        u64 m81;
                        if ((s64)t5 > (s64)v23) {
                            m81 = m47;
                        } else {
                            u64 m60;
                            if (t5 != v23) {
                                u64 t28 = (u64)(v23 + (v23 << 3));
                                u64 t29 = (u64)(t5 * 0x90ull);
                                u64 t30 = (u64)(t29 - (t28 << 4));
                                u64 t31 = (u64)((u64)(u64)self + (t28 << 4));
                                u64 t32 = (u64)(t31 - 0x84ull);
                                u64 t33 = (u64)(t7 + (t7 << 3));
                                u64 t34 = (u64)(t33 << 4);
                                u64 m54;
                                u64 l8 = t32;
                                u64 l9 = t30;
                                for (;;) {
                                    u64 t35 = (u64)(l8 + t34);
                                    u64 r6 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(t35, l8, 0x90);
                                    if ((u64)((u64)l9 + 0x90) == 0) {
                                        m54 = r6;
                                        break;
                                    } else {
                                        u64 nl8 = (u64)((u64)l8 - 0x90);
                                        u64 nl9 = (u64)((u64)l9 + 0x90);
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    }
                                }
                                m60 = m54;
                            } else {
                                m60 = m47;
                            }
                            u64 m73;
                            if ((u64)a2 == (u64)a3) {
                                m73 = m60;
                            } else {
                                u64 t36 = (u64)((u64)(u64)self + t5 * 0x90ull);
                                u64 t37 = (u64)(t36 + 0xCull);
                                u64 m67;
                                u64 l11 = a2;
                                u64 l12 = t37;
                                for (;;) {
                                    u64 r7 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(l12, l11, 0x90);
                                    if ((u64)((u64)l11 + 0x90) != (u64)a3) {
                                        u64 nl11 = (u64)((u64)l11 + 0x90);
                                        u64 nl12 = (u64)((u64)l12 + 0x90);
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        m67 = r7;
                                        break;
                                    }
                                }
                                m73 = m67;
                            }
                            u32 v24 = self->mUnk08;
                            u32 t38 = (u32)(v24 + (u32)t7);
                            self->mUnk08 = t38;
                            m81 = m73;
                        }
                        m90 = m81;
                    }
                    m99 = m90;
                }
                m108 = m99;
            } else {
                u64 t39 = (u64)(v21 + t5 * 0x90ull);
                u64 r8 = Fn_InsertRecords90((u8*)self + 0x910, t39, t7, a2);
                u64 v25 = self->mUnk918;
                self->mUnk920 = v25;
                m108 = r8;
            }
            m171 = m108;
        } else {
            u64 m162;
            if (((t2 >> 63) & 1) != 0) {
                m162 = (u64)(u64)self;
            } else {
                u64 m153;
                if ((u64)a3 == (u64)a2) {
                    m153 = (u64)(u64)self;
                } else {
                    u64 v26 = (u64)(s32)self->mUnk08;
                    u64 m144;
                    if ((s64)t5 > (s64)v26) {
                        m144 = (u64)(u64)self;
                    } else {
                        u64 m123;
                        if (t5 != v26) {
                            u64 t40 = (u64)(v26 + (v26 << 3));
                            u64 t41 = (u64)(t5 * 0x90ull);
                            u64 t42 = (u64)(t41 - (t40 << 4));
                            u64 t43 = (u64)((u64)(u64)self + (t40 << 4));
                            u64 t44 = (u64)(t43 - 0x84ull);
                            u64 t45 = (u64)(t7 + (t7 << 3));
                            u64 t46 = (u64)(t45 << 4);
                            u64 m117;
                            u64 l15 = t44;
                            u64 l16 = t42;
                            for (;;) {
                                u64 t47 = (u64)(l15 + t46);
                                ((f32 (*)(u64, u64, u64))Fn_memcpy)(t47, l15, 0x90);
                                if ((u64)((u64)l16 + 0x90) == 0) {
                                    m117 = 0x0;
                                    break;
                                } else {
                                    u64 nl15 = (u64)((u64)l15 - 0x90);
                                    u64 nl16 = (u64)((u64)l16 + 0x90);
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                }
                            }
                            m123 = m117;
                        } else {
                            m123 = (u64)(u64)self;
                        }
                        u64 m136;
                        if ((u64)a2 == (u64)a3) {
                            m136 = m123;
                        } else {
                            u64 t48 = (u64)((u64)(u64)self + t5 * 0x90ull);
                            u64 t49 = (u64)(t48 + 0xCull);
                            u64 m130;
                            u64 l18 = a2;
                            u64 l19 = t49;
                            for (;;) {
                                u64 r10 = ((u64 (*)(u64, u64, u64))Fn_memcpy)(l19, l18, 0x90);
                                if ((u64)((u64)l18 + 0x90) != (u64)a3) {
                                    u64 nl18 = (u64)((u64)l18 + 0x90);
                                    u64 nl19 = (u64)((u64)l19 + 0x90);
                                    l18 = nl18;
                                    l19 = nl19;
                                    continue;
                                } else {
                                    m130 = r10;
                                    break;
                                }
                            }
                            m136 = m130;
                        }
                        u32 v27 = self->mUnk08;
                        u32 t50 = (u32)(v27 + (u32)t7);
                        self->mUnk08 = t50;
                        m144 = m136;
                    }
                    m153 = m144;
                }
                m162 = m153;
            }
            m171 = m162;
        }
        m180 = m171;
    }
    return m180;
}

