// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100243DD4(void*, void*, f32, f32, f32) __asm__("Fn_7100243DD4");
f32 Fn_EvaluateCurveRaw(void*, void*, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj8BFC64 {
    u8 mPad0[0x20];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
    u8 mPad2B[0x35];
    f32 mUnk60;  // 0x60
    u8 mPad64[0x8];
    u32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
};

u64 Fn_71008BFC64(Obj8BFC64* self, f32 f0, f32 f1) __asm__("Fn_71008BFC64");

// 0x71008BFC64
u64 Fn_71008BFC64(Obj8BFC64* self, f32 f0, f32 f1) {
    f32 v0 = self->mUnk60;
    u32 v1 = self->mUnk6C;
    f32 m29;
    u64 m33;
    if (v1 == 0) {
        f32 v2 = At<f32>(self, 0x64);
        f32 t0 = v0 + v2;
        f32 m2;
        u64 m6;
        if (v0 == t0) {
            m2 = 0.0f;
            m6 = (u64)(u64)self;
        } else {
            f32 m0;
            f32 m1;
            if (!(v0 <= t0)) {
                m0 = t0;
                m1 = v0;
            } else {
                m0 = v0;
                m1 = t0;
            }
            f32 r0 = Fn_7100243DD4(self, (u8*)self + 0x50, m0, m1, v0);
            f32 v3 = At<f32>(self, 0x68);
            f32 t1 = r0 * v3;
            m2 = t1;
            m6 = 0x0;
        }
        m29 = m2;
        m33 = m6;
    } else {
        f32 r1 = Fn_EvaluateCurveRaw(self, (u8*)self + 0x30, v0, f1, v0);
        u32 v4 = (u32)(s8)self->mUnk2A;
        f32 m24;
        if (v4 == 0x1u) {
            f32 v5 = self->mUnk20;
            f32 v6 = self->mUnk24;
            f32 t2 = v5 - r1;
            f32 t3 = (t2 >= 0.0f) ? v5 : r1;
            f32 t4 = t3 - v6;
            f32 t5 = (t4 >= 0.0f) ? v6 : t3;
            m24 = t5;
        } else {
            f32 m19;
            if (v4 == 0x2u) {
                f32 v7 = self->mUnk20;
                f32 v8 = self->mUnk24;
                f32 t6 = v8 - v7;
                f32 m15;
                if (!(t6 > 0.0f)) {
                    m15 = v7;
                } else {
                    f32 t7 = v8 + 1.1920928955078125e-07f;
                    f32 m11;
                    if (r1 > t7) {
                        f32 t8 = r1 - v8;
                        f32 t9 = t8 / t6;
                        u32 t10 = (u32)(t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9);
                        u32 t11 = (u32)(t10 + 0x1u);
                        f32 t12 = (f32)(s32)t11;
                        f32 t13 = __builtin_elementwise_fma(-(t6), t12, r1);
                        m11 = t13;
                    } else {
                        f32 t14 = v7 + -1.1920928955078125e-07f;
                        f32 m8;
                        if (!(r1 < t14)) {
                            m8 = r1;
                        } else {
                            f32 t15 = r1 - v7;
                            f32 t16 = t15 / t6;
                            u32 t17 = (u32)(t16 != t16 ? 0 : t16 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t16 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t16);
                            u32 t18 = (u32)(((s32)(t17 - 0x0u) < 0) ? -t17 : t17);
                            u32 t19 = (u32)(t18 + 0x1u);
                            f32 t20 = (f32)(s32)t19;
                            f32 t21 = __builtin_elementwise_fma(t6, t20, r1);
                            m8 = t21;
                        }
                        m11 = m8;
                    }
                    m15 = m11;
                }
                m19 = m15;
            } else {
                m19 = r1;
            }
            m24 = m19;
        }
        f32 v9 = At<f32>(self, 0x64);
        f32 v10 = At<f32>(self, 0x68);
        f32 t22 = m24 * v9;
        f32 t23 = t22 * v10;
        m29 = t23;
        m33 = 0x0;
    }
    f32 v11 = self->mUnk70;
    f32 t24 = m29 + v11;
    u32 v12 = self->mUnk6C;
    self->mUnk70 = t24;
    u32 m37;
    f32 m35;
    f32 m36;
    if (v12 == 0) {
        f32 v13 = self->mUnk60;
        f32 v14 = At<f32>(self, 0x64);
        f32 t25 = v13 + v14;
        self->mUnk60 = t25;
        m37 = v12;
        m35 = t25;
        m36 = v14;
    } else {
        m37 = 0x1;
        m35 = t24;
        m36 = v11;
    }
    self->mUnk6C = m37;
    At<u64>(self, 0x64) = 0x3F80000000000000;
    return m33;
}
