// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100122260(u64, u64, u64) __asm__("Fn_7100122260");

struct Obj1220A8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71001220A8(f32 f0, Obj1220A8* self, u32 a1, u8* a2, u8* a3, u8* a4) __asm__("Fn_71001220A8");

// 0x71001220A8
u64 Fn_71001220A8(f32 f0, Obj1220A8* self, u32 a1, u8* a2, u8* a3, u8* a4) {
    u64 v0 = self->mUnk08;
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t0 = (u64)(v0 + (u64)v2);
    u64 m28;
    u64 m26;
    u64 m29;
    if ((s32)v1 < (s32)(u32)a1) {
        u32 v3 = At<u32>((void*)t0, 0x0);
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)v1;
        u64 l3 = t0;
        u64 l4 = v0;
        u64 l5 = (u64)v3;
        for (;;) {
            u32 t1 = (u32)((u32)l5 >> 24);
            if (t1 != 0) {
                u32 v4 = (u32)At<u16>(a2, 0x18);
                u64 t3 = (u64)(0x0ull);
                if ((v4 != 0x0u))  // cold
                    t3 = (u64)((u64)((u64)((u64)(u64)a2 + (u64)v4)));  // cold
                u64 m22;
                u64 m19;
                if ((u64)v4 == 0) {
                    m22 = l4;
                    m19 = l1;
                } else {
                    u32 v5 = (u32)(s8)At<u8>(a4, 0x7);
                    u64 m16;
                    u64 m14;
                    if (((v5 >> 31) & 1) != 0) {
                        m16 = l4;
                        m14 = l1;
                    } else {
                        u64 m9;
                        f32 l6 = l0;
                        u64 l7 = l1;
                        u64 l8 = (u64)v5;
                        u64 l9 = (u64)(u64)(u8*)l3 + 0x4;
                        u64 l10 = 0x0;
                        u64 l11 = l5;
                        for (;;) {
                            u32 v6 = (u32)At<u8>(a4, 0x6);
                            u64 m7;
                            u64 m5;
                            if (v6 != 0) {
                                u32 v7 = (u32)At<u8>((void*)l9, 0x3);
                                u64 m3;
                                u64 m1;
                                if (((v7 >> 6) & 1) != 0) {
                                    m3 = l11;
                                    m1 = l7;
                                } else {
                                    u32 v8 = At<u32>(a3, 0xC);
                                    u64 r0 = Fn_7100122260(t3, l9, (u64)v8);
                                    u32 v9 = At<u32>((void*)l3, 0x0);
                                    m3 = (u64)v9;
                                    m1 = r0;
                                }
                                m7 = m3;
                                m5 = m1;
                            } else {
                                u32 v10 = At<u32>(a3, 0xC);
                                u64 r1 = Fn_7100122260(t3, l9, (u64)v10);
                                u32 v11 = At<u32>((void*)l3, 0x0);
                                m7 = (u64)v11;
                                m5 = r1;
                            }
                            u32 t4 = (u32)((u32)m7 >> 24);
                            if ((u64)(u64)((u8*)l10 + 0x1) < (u64)t4) {
                                u64 nl7 = m5;
                                u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                                u64 nl10 = (u64)(u64)(u8*)l10 + 0x1;
                                u64 nl11 = m7;
                                l7 = nl7;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m9 = m5;
                                break;
                            }
                        }
                        u64 v12 = self->mUnk08;
                        m16 = v12;
                        m14 = m9;
                    }
                    m22 = m16;
                    m19 = m14;
                }
                u32 t5 = (u32)((u32)l3 - (u32)m22);
                self->mUnk04 = t5;
                u32 v13 = At<u32>((void*)l3, 0x0);
                u64 t6 = (u64)((u64)v13 >> 22);
                u64 t7 = (u64)(t6 & 0x3FCull);
                u64 t8 = (u64)(l3 + t7);
                u32 v14 = At<u32>((void*)t8, 0x4);
                u64 nl1 = m19;
                u64 nl3 = (u64)(u64)(u8*)t8 + 0x4;
                u64 nl4 = m22;
                u64 nl5 = (u64)v14;
                l1 = nl1;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
        self->mUnk00 = (u32)a1;
        self->mUnk04 = 0x0;
        m28 = l4;
        m26 = l1;
        m29 = l4;
    } else {
        m28 = t0;
        m26 = (u64)(u64)self;
        m29 = v0;
    }
    u32 v15 = At<u32>((void*)m28, 0x0);
    u32 t9 = (u32)(v15 & 0xFFFFFFu);
    f32 t10 = (f32)(u32)t9;
    f32 m60;
    f32 l12 = t10;
    u64 l13 = m26;
    u64 l14 = m28;
    u64 l15 = m29;
    u64 l16 = (u64)v15;
    for (;;) {
        f32 t11 = l12 * 0.125f;
        if (t11 <= f0) {
            u32 v16 = (u32)At<u16>(a2, 0x18);
            u64 t13 = (u64)(0x0ull);
            if ((v16 != 0x0u))  // cold
                t13 = (u64)((u64)((u64)((u64)(u64)a2 + (u64)v16)));  // cold
            u64 m59;
            u64 m58;
            u64 m55;
            if ((u64)v16 == 0) {
                m59 = l16;
                m58 = l15;
                m55 = l13;
            } else {
                u32 v17 = (u32)(s8)At<u8>(a4, 0x7);
                u64 m53;
                u64 m52;
                u64 m50;
                if (((v17 >> 31) & 1) != 0) {
                    m53 = l16;
                    m52 = l15;
                    m50 = l13;
                } else {
                    u32 t14 = (u32)((u32)l16 >> 24);
                    u64 m48;
                    u64 m47;
                    u64 m45;
                    if (t14 == 0) {
                        m48 = l16;
                        m47 = l15;
                        m45 = l13;
                    } else {
                        u64 m43;
                        u64 m40;
                        f32 l17 = t11;
                        u64 l18 = l13;
                        u64 l19 = (u64)(u64)(u8*)l14 + 0x4;
                        u64 l20 = 0x0;
                        u64 l21 = l16;
                        for (;;) {
                            u32 v18 = (u32)At<u8>(a4, 0x6);
                            u64 m38;
                            u64 m36;
                            if (v18 != 0) {
                                u32 v19 = (u32)At<u8>((void*)l19, 0x3);
                                u64 m34;
                                u64 m32;
                                if (((v19 >> 6) & 1) != 0) {
                                    m34 = l21;
                                    m32 = l18;
                                } else {
                                    u32 v20 = At<u32>(a3, 0xC);
                                    u64 r2 = Fn_7100122260(t13, l19, (u64)v20);
                                    u32 v21 = At<u32>((void*)l14, 0x0);
                                    m34 = (u64)v21;
                                    m32 = r2;
                                }
                                m38 = m34;
                                m36 = m32;
                            } else {
                                u32 v22 = At<u32>(a3, 0xC);
                                u64 r3 = Fn_7100122260(t13, l19, (u64)v22);
                                u32 v23 = At<u32>((void*)l14, 0x0);
                                m38 = (u64)v23;
                                m36 = r3;
                            }
                            u32 t15 = (u32)((u32)m38 >> 24);
                            if ((u64)(u64)((u8*)l20 + 0x1) < (u64)t15) {
                                u64 nl18 = m36;
                                u64 nl19 = (u64)(u64)(u8*)l19 + 0x4;
                                u64 nl20 = (u64)(u64)(u8*)l20 + 0x1;
                                u64 nl21 = m38;
                                l18 = nl18;
                                l19 = nl19;
                                l20 = nl20;
                                l21 = nl21;
                                continue;
                            } else {
                                m43 = m38;
                                m40 = m36;
                                break;
                            }
                        }
                        u64 v24 = self->mUnk08;
                        m48 = m43;
                        m47 = v24;
                        m45 = m40;
                    }
                    m53 = m48;
                    m52 = m47;
                    m50 = m45;
                }
                m59 = m53;
                m58 = m52;
                m55 = m50;
            }
            u32 t16 = (u32)((u32)m59 >> 22);
            u64 t17 = (u64)((u64)t16 & 0x3FCull);
            u64 t18 = (u64)(l14 + t17);
            u64 t19 = (u64)(t18 + 0x4ull);
            u32 t20 = (u32)((u32)t19 - (u32)m58);
            self->mUnk04 = t20;
            u32 v25 = At<u32>((void*)t18, 0x4);
            u32 t21 = (u32)(v25 & 0xFFFFFFu);
            f32 t22 = (f32)(u32)t21;
            f32 nl12 = t22;
            u64 nl13 = m55;
            u64 nl14 = t19;
            u64 nl15 = m58;
            u64 nl16 = (u64)v25;
            l12 = nl12;
            l13 = nl13;
            l14 = nl14;
            l15 = nl15;
            l16 = nl16;
            continue;
        } else {
            m60 = t11;
            break;
        }
    }
    return l13;
}
