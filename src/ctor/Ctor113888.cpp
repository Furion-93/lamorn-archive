// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

struct Obj113888 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

struct Arg1_113888 {
    u32 mUnk00;  // 0x00
};

Floats2f Fn_7100113888(Obj113888* self, Arg1_113888* a1, u64 a2, f32 f0, f32 f1) __asm__("Fn_7100113888");

// 0x7100113888
Floats2f Fn_7100113888(Obj113888* self, Arg1_113888* a1, u64 a2, f32 f0, f32 f1) {
    a1->mUnk00 = 0xFFFFFFFF;
    u32 v0 = self->mUnk00;
    f32 m42;
    f32 m43;
    if ((s32)v0 < (s32)1) {
        m42 = f0;
        m43 = f1;
    } else {
        u64 m41;
        f32 m34;
        if ((((u32)a2 >> 0) & 1) != 0) {
            u64 m16;
            f32 m11;
            f32 l0 = 3.4028234663852886e+38f;
            u64 l1 = 0;
            u64 l2 = 8;
            u64 l3 = (u64)v0;
            u64 l4 = 0;
            for (;;) {
                u64 v1 = self->mUnk08;
                u8* t0 = (u8*)(v1 + l1 * 0x4Cull);
                u32 v2 = At<u32>(t0, 0x4);
                u64 m9;
                f32 m6;
                u64 m10;
                if ((s32)v2 < (s32)1) {
                    m9 = l3;
                    m6 = l0;
                    m10 = l4;
                } else {
                    u64 m4;
                    f32 m0;
                    u64 m5;
                    u64 l5 = (u64)v2;
                    u64 l6 = v1 + l2;
                    for (;;) {
                        f32 v3 = At<f32>(l6, 0);
                        if (v3 >= f0) {
                            if ((v3 >= 0.0f) ? !(v3 < l0) : 1) {
                                m4 = l3;
                                m0 = l0;
                                m5 = l4;
                                break;
                            }
                            a1->mUnk00 = At<u32>(t0, 0);
                            m4 = (u64)self->mUnk00;
                            m0 = v3;
                            m5 = 1;
                            break;
                        }
                        u64 t2 = l5 - 1;
                        if (l5 == 1) {
                            m4 = l3;
                            m0 = l0;
                            m5 = l4;
                            break;
                        }
                        l5 = t2;
                        l6 = (u64)l6 + 0x4;
                    }
                    m9 = m4;
                    m6 = m0;
                    m10 = m5;
                }
                if ((s64)(u64)((u8*)l1 + 0x1) < (s64)(u64)(s32)(u32)m9) {
                    l0 = m6;
                    l1 = (u64)l1 + 0x1;
                    l2 = (u64)l2 + 0x4C;
                    l3 = m9;
                    l4 = m10;
                    continue;
                }
                m16 = m10;
                m11 = m6;
                break;
            }
            m41 = m16;
            m34 = m11;
        } else {
            u64 m33;
            f32 m28;
            f32 l7 = -1.0f;
            u64 l8 = 0;
            u64 l9 = 0x2C;
            u64 l10 = (u64)v0;
            u64 l11 = 0;
            for (;;) {
                u64 v6 = self->mUnk08;
                u8* t3 = (u8*)(v6 + l8 * 0x4Cull);
                u32 v7 = At<u32>(t3, 0x28);
                u64 m26;
                f32 m23;
                u64 m27;
                if ((s32)v7 < (s32)1) {
                    m26 = l10;
                    m23 = l7;
                    m27 = l11;
                } else {
                    u64 m21;
                    f32 m17;
                    u64 m22;
                    u64 l12 = (u64)v7;
                    u64 l13 = v6 + l9;
                    for (;;) {
                        f32 v8 = At<f32>(l13, 0);
                        if (v8 < f0) {
                            if ((v8 >= 0.0f) ? !(l7 < v8) : 1) {
                                m21 = l10;
                                m17 = l7;
                                m22 = l11;
                                break;
                            }
                            a1->mUnk00 = At<u32>(t3, 0);
                            m21 = (u64)self->mUnk00;
                            m17 = v8;
                            m22 = 1;
                            break;
                        }
                        u64 t5 = l12 - 1;
                        if (l12 == 1) {
                            m21 = l10;
                            m17 = l7;
                            m22 = l11;
                            break;
                        }
                        l12 = t5;
                        l13 = (u64)l13 + 0x4;
                    }
                    m26 = m21;
                    m23 = m17;
                    m27 = m22;
                }
                if ((s64)(u64)((u8*)l8 + 0x1) < (s64)(u64)(s32)(u32)m26) {
                    l7 = m23;
                    l8 = (u64)l8 + 0x1;
                    l9 = (u64)l9 + 0x4C;
                    l10 = m26;
                    l11 = m27;
                    continue;
                }
                m33 = m27;
                m28 = m23;
                break;
            }
            m41 = m33;
            m34 = m28;
        }
        f32 t6 = ((u32)((u32)m41 & 1) != 0) ? m34 : f0;
        m42 = t6;
        m43 = m34;
    }
    return {m42, m43};
}
