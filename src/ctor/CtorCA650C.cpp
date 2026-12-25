// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjCA650C {
    u8 mPad0[0xC];
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mPad14[0x24];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    u8 mPad40[0x2];
    u8 mUnk42;  // 0x42
    u8 mPad43[0x5];
    f32 mUnk48;  // 0x48
};

Floats4f InitCA650C(ObjCA650C* self, f32 f0, f32 f1, f32 f2);

// 0x7100CA650C
Floats4f InitCA650C(ObjCA650C* self, f32 f0, f32 f1, f32 f2) {
    f32 v0 = self->mUnk0C;
    f32 v1 = self->mUnk10;
    f32 t0 = v1 - v0;
    f32 t1 = __builtin_fabsf(v1 - v0);
    Floats4f r0 = Fn_EvaluateCurveRaw((u8*)self + 0x18, 0x0, t1, v0, f2);
    u32 v2 = (u32)(s8)self->mUnk42;
    f32 m16;
    f32 m17;
    f32 m18;
    f32 m19;
    if (v2 == 0x1u) {
        f32 v3 = self->mUnk38;
        f32 v4 = self->mUnk3C;
        f32 t2 = v3 - r0.f0;
        f32 t3 = (t2 >= 0.0f) ? v3 : r0.f0;
        f32 t4 = t3 - v4;
        f32 t5 = (t4 >= 0.0f) ? v4 : t3;
        m16 = t5;
        m17 = t4;
        m18 = v4;
        m19 = t2;
    } else {
        f32 m11;
        f32 m12;
        f32 m13;
        f32 m14;
        if (v2 == 0x2u) {
            f32 v5 = self->mUnk38;
            f32 v6 = self->mUnk3C;
            f32 t6 = v6 - v5;
            f32 m7;
            f32 m8;
            f32 m9;
            if (!(t6 > 0.0f)) {
                m7 = v5;
                m8 = v5;
                m9 = v6;
            } else {
                f32 t7 = v6 + 1.1920928955078125e-07f;
                f32 m3;
                f32 m4;
                f32 m5;
                if (r0.f0 > t7) {
                    f32 t8 = r0.f0 - v6;
                    f32 t9 = t8 / t6;
                    u32 t10 = (u32)(t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9);
                    u32 t11 = (u32)(t10 + 0x1u);
                    f32 t12 = (f32)(s32)t11;
                    f32 t13 = __builtin_elementwise_fma(-t6, t12, r0.f0);
                    m3 = t13;
                    m4 = t12;
                    m5 = v6;
                } else {
                    f32 t14 = v5 + -1.1920928955078125e-07f;
                    f32 m0;
                    f32 m1;
                    if (!(r0.f0 < t14)) {
                        m0 = r0.f0;
                        m1 = v5;
                    } else {
                        f32 t15 = r0.f0 - v5;
                        f32 t16 = t15 / t6;
                        u32 t17 = (u32)(t16 != t16 ? 0 : t16 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t16 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t16);
                        u32 t18 = (u32)(((s32)(t17 - 0x0u) < 0) ? -t17 : t17);
                        u32 t19 = (u32)(t18 + 0x1u);
                        f32 t20 = (f32)(s32)t19;
                        f32 t21 = __builtin_elementwise_fma(t6, t20, r0.f0);
                        m0 = t21;
                        m1 = t20;
                    }
                    m3 = m0;
                    m4 = m1;
                    m5 = t14;
                }
                m7 = m3;
                m8 = m4;
                m9 = m5;
            }
            m11 = m7;
            m12 = t6;
            m13 = m8;
            m14 = m9;
        } else {
            m11 = r0.f0;
            m12 = r0.f1;
            m13 = r0.f2;
            m14 = r0.f3;
        }
        m16 = m11;
        m17 = m12;
        m18 = m13;
        m19 = m14;
    }
    f32 m25;
    f32 m26;
    f32 m27;
    f32 m28;
    if (t0 > 0.0f) {
        f32 v7 = self->mUnk48;
        f32 t22 = m16 * v7;
        f32 v8 = self->mUnk0C;
        f32 v9 = self->mUnk10;
        f32 t23 = __builtin_elementwise_fma(t22, f0, v8);
        f32 t24 = (t23 < v9) ? t23 : v9;
        m25 = t24;
        m26 = v8;
        m27 = v9;
        m28 = t22;
    } else {
        f32 m21;
        f32 m22;
        f32 m23;
        f32 m24;
        if (!(t0 < 0.0f)) {
            f32 v10 = self->mUnk10;
            m21 = v10;
            m22 = m17;
            m23 = m18;
            m24 = m19;
        } else {
            f32 v11 = self->mUnk48;
            f32 t25 = -(v11 * m16);
            f32 v12 = self->mUnk0C;
            f32 v13 = self->mUnk10;
            f32 t26 = __builtin_elementwise_fma(t25, f0, v12);
            f32 t27 = (v13 < t26) ? t26 : v13;
            m21 = t27;
            m22 = v12;
            m23 = v13;
            m24 = t25;
        }
        m25 = m21;
        m26 = m22;
        m27 = m23;
        m28 = m24;
    }
    self->mUnk0C = m25;
    return {m25, m26, m27, m28};
}
