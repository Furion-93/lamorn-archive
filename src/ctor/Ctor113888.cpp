// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj113888 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
};

Floats2f Fn_7100113888(Obj113888* self, u8* a1, u64 a2, f32 f0, f32 f1) __asm__("Fn_7100113888");

// 0x7100113888
Floats2f Fn_7100113888(Obj113888* self, u8* a1, u64 a2, f32 f0, f32 f1) {
    At<u32>(a1, 0x0) = 0xFFFFFFFF;
    u32 v0 = self->mUnk00;
    f32 m42;
    f32 m43;
    if ((s32)v0 < (s32)0x1u) {
        m42 = f0;
        m43 = f1;
    } else {
        u64 m41;
        f32 m34;
        if ((((u32)a2 >> 0) & 1) != 0) {
            u64 m16;
            f32 m11;
            f32 l0 = 3.4028234663852886e+38f;
            u64 l1 = 0x0;
            u64 l2 = 0x8;
            u64 l3 = (u64)v0;
            u64 l4 = 0x0;
            for (;;) {
                u64 v1 = self->mUnk08;
                u64 t0 = (u64)(v1 + l1 * 0x4Cull);
                u32 v2 = At<u32>((void*)t0, 0x4);
                u64 m9;
                f32 m6;
                u64 m10;
                if ((s32)v2 < (s32)0x1u) {
                    m9 = l3;
                    m6 = l0;
                    m10 = l4;
                } else {
                    u64 t1 = (u64)(v1 + l2);
                    u64 m4;
                    f32 m0;
                    u64 m5;
                    u64 l5 = (u64)v2;
                    u64 l6 = t1;
                    for (;;) {
                        f32 v3 = At<f32>((void*)l6, 0x0);
                        if (v3 >= f0) {
                            if ((v3 >= 0.0f) ? !(v3 < l0) : 1) {
                                m4 = l3;
                                m0 = l0;
                                m5 = l4;
                                break;
                            } else {
                                u32 v4 = At<u32>((void*)t0, 0x0);
                                At<u32>(a1, 0x0) = v4;
                                u32 v5 = self->mUnk00;
                                m4 = (u64)v5;
                                m0 = v3;
                                m5 = 0x1;
                                break;
                            }
                        } else {
                            u64 t2 = (u64)(l5 - 0x1ull);
                            if (l5 != 0x1ull) {
                                u64 nl5 = t2;
                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m4 = l3;
                                m0 = l0;
                                m5 = l4;
                                break;
                            }
                        }
                    }
                    m9 = m4;
                    m6 = m0;
                    m10 = m5;
                }
                if ((s64)(u64)(u64)((u8*)l1 + 0x1) < (s64)(u64)(s32)(u32)m9) {
                    f32 nl0 = m6;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4C;
                    u64 nl3 = m9;
                    u64 nl4 = m10;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m16 = m10;
                    m11 = m6;
                    break;
                }
            }
            m41 = m16;
            m34 = m11;
        } else {
            u64 m33;
            f32 m28;
            f32 l7 = -1.0f;
            u64 l8 = 0x0;
            u64 l9 = 0x2C;
            u64 l10 = (u64)v0;
            u64 l11 = 0x0;
            for (;;) {
                u64 v6 = self->mUnk08;
                u64 t3 = (u64)(v6 + l8 * 0x4Cull);
                u32 v7 = At<u32>((void*)t3, 0x28);
                u64 m26;
                f32 m23;
                u64 m27;
                if ((s32)v7 < (s32)0x1u) {
                    m26 = l10;
                    m23 = l7;
                    m27 = l11;
                } else {
                    u64 t4 = (u64)(v6 + l9);
                    u64 m21;
                    f32 m17;
                    u64 m22;
                    u64 l12 = (u64)v7;
                    u64 l13 = t4;
                    for (;;) {
                        f32 v8 = At<f32>((void*)l13, 0x0);
                        if (v8 < f0) {
                            if ((v8 >= 0.0f) ? !(l7 < v8) : 1) {
                                m21 = l10;
                                m17 = l7;
                                m22 = l11;
                                break;
                            } else {
                                u32 v9 = At<u32>((void*)t3, 0x0);
                                At<u32>(a1, 0x0) = v9;
                                u32 v10 = self->mUnk00;
                                m21 = (u64)v10;
                                m17 = v8;
                                m22 = 0x1;
                                break;
                            }
                        } else {
                            u64 t5 = (u64)(l12 - 0x1ull);
                            if (l12 != 0x1ull) {
                                u64 nl12 = t5;
                                u64 nl13 = (u64)(u64)(u8*)l13 + 0x4;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                m21 = l10;
                                m17 = l7;
                                m22 = l11;
                                break;
                            }
                        }
                    }
                    m26 = m21;
                    m23 = m17;
                    m27 = m22;
                }
                if ((s64)(u64)(u64)((u8*)l8 + 0x1) < (s64)(u64)(s32)(u32)m26) {
                    f32 nl7 = m23;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x4C;
                    u64 nl10 = m26;
                    u64 nl11 = m27;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m33 = m27;
                    m28 = m23;
                    break;
                }
            }
            m41 = m33;
            m34 = m28;
        }
        f32 t6 = ((u32)((u32)m41 & 0x1u) != 0) ? m34 : f0;
        m42 = t6;
        m43 = m34;
    }
    return {m42, m43};
}
