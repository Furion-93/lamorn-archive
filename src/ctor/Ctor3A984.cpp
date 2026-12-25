// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj3A984 {
    u8 mPad0[0x30];
    u32 mUnk30;  // 0x30
    u8 mPad34[0xC];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x3];
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x14];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x40];
    f32 mUnkB0;  // 0xB0
};

Floats4f Init3A984(Obj3A984* self, f32 f0);

// 0x710003A984
Floats4f Init3A984(Obj3A984* self, f32 f0) {
    f32 v0 = self->mUnk44;
    f32 t0 = v0 + f0;
    u32 v1 = self->mUnk30;
    self->mUnk44 = t0;
    void* m11;
    f32 m9;
    if (v1 == 0) {
        u32 v2 = self->mUnk60;
        f32 m0;
        if (v2 == 0) {
            m0 = 0.0f;
        } else {
            u32 t1 = (u32)(v2 - 0x1u);
            u64 v3 = self->mUnk68;
            u64 t2 = (u64)((u64)(s64)(s32)t1 * (u64)(s64)(s32)0x1Cu);
            u64 t3 = (u64)((u8*)v3) + t2;
            f32 v4 = At<f32>((void*)t3, 0x0);
            m0 = v4;
        }
        u32 v5 = (u32)self->mUnk40;
        void* m6;
        f32 m5;
        if (v5 != 0) {
            m6 = (u8*)self + 0x80;
            m5 = t0;
        } else {
            void* m3;
            f32 m2;
            if (!(t0 > m0)) {
                m3 = (u8*)self + 0x50;
                m2 = t0;
            } else {
                f32 t4 = t0 - m0;
                self->mUnk40 = 0x1;
                self->mUnk44 = t4;
                m3 = (u8*)self + 0x80;
                m2 = t4;
            }
            m6 = m3;
            m5 = m2;
        }
        m11 = m6;
        m9 = m5;
    } else {
        u32 v6 = (u32)self->mUnk40;
        void* m8;
        if (v6 != 0) {
            m8 = (u8*)self + 0x80;
        } else {
            m8 = (u8*)self + 0x50;
        }
        m11 = m8;
        m9 = t0;
    }
    u32 v7 = At<u32>((void*)m11, 0x10);
    f32 m13;
    if (v7 == 0) {
        m13 = 0.0f;
    } else {
        u32 t5 = (u32)(v7 - 0x1u);
        u64 v8 = At<u64>((void*)m11, 0x18);
        u64 t6 = (u64)((u64)(s64)(s32)t5 * (u64)(s64)(s32)0x1Cu);
        u64 t7 = (u64)((u8*)v8) + t6;
        f32 v9 = At<f32>((void*)t7, 0x0);
        m13 = v9;
    }
    f32 t8 = m9 - m13;
    f32 t9 = (t8 >= 0.0f) ? m13 : m9;
    self->mUnk44 = t9;
    Floats4f r0 = Fn_EvaluateCurveRaw(m11, 0x0, t9, m13, t8);
    u32 v10 = (u32)(s8)At<u8>((void*)m11, 0x2A);
    f32 m31;
    f32 m33;
    f32 m34;
    if (v10 == 0x1u) {
        f32 v11 = At<f32>((void*)m11, 0x20);
        f32 v12 = At<f32>((void*)m11, 0x24);
        f32 t10 = v11 - r0.f0;
        f32 t11 = (t10 >= 0.0f) ? v11 : r0.f0;
        f32 t12 = t11 - v12;
        f32 t13 = (t12 >= 0.0f) ? v12 : t11;
        m31 = t13;
        m33 = v12;
        m34 = t10;
    } else {
        f32 m26;
        f32 m28;
        f32 m29;
        if (v10 == 0x2u) {
            f32 v13 = At<f32>((void*)m11, 0x20);
            f32 v14 = At<f32>((void*)m11, 0x24);
            f32 t14 = v14 - v13;
            f32 m22;
            f32 m23;
            f32 m24;
            if (!(t14 > 0.0f)) {
                m22 = v13;
                m23 = v13;
                m24 = v14;
            } else {
                f32 t15 = v14 + 1.1920928955078125e-07f;
                f32 m18;
                f32 m19;
                f32 m20;
                if (r0.f0 > t15) {
                    f32 t16 = r0.f0 - v14;
                    f32 t17 = t16 / t14;
                    u32 t18 = (u32)(t17 != t17 ? 0 : t17 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t17 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t17);
                    u32 t19 = (u32)(t18 + 0x1u);
                    f32 t20 = (f32)(s32)t19;
                    f32 t21 = __builtin_elementwise_fma(-t14, t20, r0.f0);
                    m18 = t21;
                    m19 = t20;
                    m20 = v14;
                } else {
                    f32 t22 = v13 + -1.1920928955078125e-07f;
                    f32 m15;
                    f32 m16;
                    if (!(r0.f0 < t22)) {
                        m15 = r0.f0;
                        m16 = v13;
                    } else {
                        f32 t23 = r0.f0 - v13;
                        f32 t24 = t23 / t14;
                        u32 t25 = (u32)(t24 != t24 ? 0 : t24 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t24 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t24);
                        u32 t26 = (u32)(((s32)(t25 - 0x0u) < 0) ? -t25 : t25);
                        u32 t27 = (u32)(t26 + 0x1u);
                        f32 t28 = (f32)(s32)t27;
                        f32 t29 = __builtin_elementwise_fma(t14, t28, r0.f0);
                        m15 = t29;
                        m16 = t28;
                    }
                    m18 = m15;
                    m19 = m16;
                    m20 = t22;
                }
                m22 = m18;
                m23 = m19;
                m24 = m20;
            }
            m26 = m22;
            m28 = m23;
            m29 = m24;
        } else {
            m26 = r0.f0;
            m28 = r0.f2;
            m29 = r0.f3;
        }
        m31 = m26;
        m33 = m28;
        m34 = m29;
    }
    f32 v15 = self->mUnkB0;
    f32 t30 = m31 * v15;
    self->mUnk48 = t30;
    return {t30, v15, m33, m34};
}
