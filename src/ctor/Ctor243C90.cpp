// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 Fn_7100243DD4(void*, void*, f32, f32) __asm__("Fn_7100243DD4");
f32 Fn_EvaluateCurveRaw(void*, void*, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj243C90 {
    u8 mPad0[0x20];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
    u8 mPad2B[0x35];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
};

f32 Fn_7100243C90(Obj243C90* self) __asm__("Fn_7100243C90");

// 0x7100243C90
f32 Fn_7100243C90(Obj243C90* self) {
    f32 v0 = self->mUnk70;
    f32 v1 = self->mUnk60;
    u32 v2 = self->mUnk6C;
    f32 m43;
    u64 m51;
    if (v2 == 0) {
        f32 v3 = self->mUnk64;
        f32 t0 = v1 + v3;
        f32 m2;
        u64 m10;
        if (v1 == t0) {
            m2 = 0.0f;
            m10 = (u64)(u64)self;
        } else {
            f32 m0;
            f32 m1;
            if (!(v1 <= t0)) {
                m0 = t0;
                m1 = v1;
            } else {
                m0 = v1;
                m1 = t0;
            }
            f32 r0 = Fn_7100243DD4(self, (u8*)self + 0x50, m0, m1);
            u64 xj0_0 = JUNK_X(0);
            f32 v4 = self->mUnk68;
            f32 t1 = r0 * v4;
            m2 = t1;
            m10 = xj0_0;
        }
        m43 = m2;
        m51 = m10;
    } else {
        f32 r1 = Fn_EvaluateCurveRaw(self, (u8*)self + 0x30, v1);
        u64 xj1_0 = JUNK_X(0);
        u32 v5 = (u32)(s8)self->mUnk2A;
        f32 m37;
        if (v5 == 0x1u) {
            f32 v6 = self->mUnk20;
            f32 v7 = self->mUnk24;
            f32 t2 = v6 - r1;
            f32 t3 = (t2 >= 0.0f) ? v6 : r1;
            f32 t4 = t3 - v7;
            f32 t5 = (t4 >= 0.0f) ? v7 : t3;
            m37 = t5;
        } else {
            f32 m31;
            if (v5 == 0x2u) {
                f32 v8 = self->mUnk20;
                f32 v9 = self->mUnk24;
                f32 t6 = v9 - v8;
                f32 m26;
                if (!(t6 > 0.0f)) {
                    m26 = v8;
                } else {
                    f32 t7 = v9 + 1.1920928955078125e-07f;
                    f32 m22;
                    if (r1 > t7) {
                        f32 t8 = r1 - v9;
                        f32 t9 = t8 / t6;
                        u32 t10 = (u32)(t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9);
                        u32 t11 = (u32)(t10 + 0x1u);
                        f32 t12 = (f32)(s32)t11;
                        f32 t13 = __builtin_elementwise_fma(-(t6), t12, r1);
                        m22 = t13;
                    } else {
                        f32 t14 = v8 + -1.1920928955078125e-07f;
                        f32 m19;
                        if (!(r1 < t14)) {
                            m19 = r1;
                        } else {
                            f32 t15 = r1 - v8;
                            f32 t16 = t15 / t6;
                            u32 t17 = (u32)(t16 != t16 ? 0 : t16 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t16 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t16);
                            u32 t18 = (u32)(((s32)(t17 - 0x0u) < 0) ? -t17 : t17);
                            u32 t19 = (u32)(t18 + 0x1u);
                            f32 t20 = (f32)(s32)t19;
                            f32 t21 = __builtin_elementwise_fma(t6, t20, r1);
                            m19 = t21;
                        }
                        m22 = m19;
                    }
                    m26 = m22;
                }
                m31 = m26;
            } else {
                m31 = r1;
            }
            m37 = m31;
        }
        f32 v10 = self->mUnk64;
        f32 v11 = self->mUnk68;
        f32 t22 = m37 * v10;
        f32 t23 = t22 * v11;
        m43 = t23;
        m51 = xj1_0;
    }
    f32 t24 = v0 + m43;
    return t24;
}
