// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100520500(void*, void*) __asm__("Fn_7100520500");

struct Obj520400 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x30];
    u32 mUnk70;  // 0x70
};

u64 Fn_7100520400(Obj520400* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100520400");

// 0x7100520400
u64 Fn_7100520400(Obj520400* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc18[0x48];
    u64 v0 = (u64)(s32)self->mUnk70;
    u64 m93;
    if ((u32)v0 == 0) {
        m93 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)(u64)((u8*)self + 0x78) + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0xF80u);
        u64 m74;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = (u64)(u64)(u8*)self + 0x78;
        u64 l10 = (u64)(u64)(u8*)self + 0x268;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        for (;;) {
            u64 v1 = (u64)(s32)At<u32>((void*)l9, 0x8);
            f32 m51;
            f32 m52;
            f32 m53;
            f32 m54;
            u64 m55;
            u64 m59;
            u64 m60;
            u64 m61;
            u64 m62;
            u64 m63;
            if ((u32)v1 != 0) {
                u64 t1 = (u64)((u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x1E8u);
                f32 m32;
                f32 m33;
                f32 m34;
                f32 m35;
                u64 m36;
                u64 m40;
                u64 m41;
                u64 m42;
                u64 m43;
                u64 m44;
                u64 l16 = t1;
                u64 l17 = l10;
                for (;;) {
                    u32 v2 = At<u32>((void*)l17, 0x0);
                    if (v2 == (u32)a2) {
                        u64 v3 = self->mUnk38;
                        At<void*>(loc18, 0x0) = (u8*)l17 - 0x1E0;
                        if (v3 != 0) {
                            f32 l18 = l0;
                            f32 l19 = l1;
                            f32 l20 = l2;
                            f32 l21 = l3;
                            f32 l22 = l4;
                            f32 l23 = l5;
                            f32 l24 = l6;
                            f32 l25 = l7;
                            u64 l26 = l8;
                            u64 l27 = v3;
                            u64 l28 = l11;
                            u64 l29 = l12;
                            u64 l30 = l13;
                            u64 l31 = l14;
                            u64 l32 = l15;
                            for (;;) {
                                u64 v4 = At<u64>((void*)l27, 0x18);
                                u64 v5 = At<u64>((void*)l27, 0x20);
                                u64 v6 = At<u64>((void*)l27, 0x28);
                                u64 t2 = (u64)(v4 + (u64)((s64)v6 >> 1));
                                u64 m0;
                                if ((((u32)v6 >> 0) & 1) == 0) {
                                    m0 = v5;
                                } else {
                                    u64 v7 = At<u64>((void*)t2, 0x0);
                                    u64 t3 = (u64)((u8*)v7) + v5;
                                    u64 v8 = At<u64>((void*)t3, 0x0);
                                    m0 = v8;
                                }
                                u64 v9 = At<u64>((void*)l27, 0x10);
                                Floats4f r0 = ((Floats4f (*)(u64, u64, u64))m0)(t2, a1, (u64)(u32)a2);
                                if (v9 == 0) {
                                    break;
                                } else {
                                    f32 nl18 = r0.f0;
                                    f32 nl19 = r0.f1;
                                    f32 nl20 = r0.f2;
                                    f32 nl21 = r0.f3;
                                    u64 nl26 = 0x0;
                                    u64 nl27 = v9;
                                    l18 = nl18;
                                    l19 = nl19;
                                    l20 = nl20;
                                    l21 = nl21;
                                    l26 = nl26;
                                    l27 = nl27;
                                    continue;
                                }
                            }
                        }
                        u64 r1 = Fn_7100520500((u8*)l9 + 0x8, (loc18 + 0x0));
                        m32 = 0.0f;
                        m33 = 0.0f;
                        m34 = 0.0f;
                        m35 = 0.0f;
                        m36 = r1;
                        m40 = 0x0;
                        m41 = 0x0;
                        m42 = 0x0;
                        m43 = 0x0;
                        m44 = 0x0;
                        break;
                    } else {
                        u64 t4 = (u64)(l16 - 0x1E8ull);
                        if (l16 == 0x1E8ull) {
                            m32 = l4;
                            m33 = l5;
                            m34 = l6;
                            m35 = l7;
                            m36 = l8;
                            m40 = l11;
                            m41 = l12;
                            m42 = l13;
                            m43 = l14;
                            m44 = l15;
                            break;
                        } else {
                            u64 nl16 = t4;
                            u64 nl17 = (u64)(u64)(u8*)l17 + 0x1E8;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        }
                    }
                }
                m51 = m32;
                m52 = m33;
                m53 = m34;
                m54 = m35;
                m55 = m36;
                m59 = m40;
                m60 = m41;
                m61 = m42;
                m62 = m43;
                m63 = m44;
            } else {
                m51 = l4;
                m52 = l5;
                m53 = l6;
                m54 = l7;
                m55 = l8;
                m59 = l11;
                m60 = l12;
                m61 = l13;
                m62 = l14;
                m63 = l15;
            }
            if ((u64)(u64)((u8*)l9 + 0xF80) != t0) {
                f32 nl4 = m51;
                f32 nl5 = m52;
                f32 nl6 = m53;
                f32 nl7 = m54;
                u64 nl8 = m55;
                u64 nl9 = (u64)(u64)(u8*)l9 + 0xF80;
                u64 nl10 = (u64)(u64)(u8*)l10 + 0xF80;
                u64 nl11 = m59;
                u64 nl12 = m60;
                u64 nl13 = m61;
                u64 nl14 = m62;
                u64 nl15 = m63;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l15 = nl15;
                continue;
            } else {
                m74 = m55;
                break;
            }
        }
        m93 = m74;
    }
    return m93;
}
