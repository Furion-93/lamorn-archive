// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj12DC5A4 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x40];
    u32 mUnk78;  // 0x78
    u8 mUnk7C;  // 0x7C
    u8 mPad7D[0x2];
    u8 mUnk7F;  // 0x7F
};

u64 Get12DC5A4(Obj12DC5A4* self, u8* a1, u8* a2, f32 f0);

// 0x71012DC5A4
u64 Get12DC5A4(Obj12DC5A4* self, u8* a1, u8* a2, f32 f0) {
    u32 v0 = (u32)self->mUnk7C;
    u32 m41;
    u64 m42;
    u64 m40;
    f32 m34;
    if (v0 == 0) {
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0x55);
        u32 m33;
        u64 m32;
        f32 m26;
        if (v2 == 0) {
            m33 = v2;
            m32 = 0x0;
            m26 = f0;
        } else {
            f32 v3 = At<f32>(a1, 0x0);
            f32 v4 = At<f32>(a1, 0x4);
            f32 v5 = At<f32>(a2, 0x0);
            f32 v6 = At<f32>(a2, 0x4);
            f32 t0 = v4 - v6;
            f32 v7 = At<f32>(a2, 0x8);
            f32 t1 = v3 - v5;
            f32 v8 = At<f32>(a1, 0x8);
            f32 t2 = v8 - v7;
            f32 t3 = t1 * t1;
            f32 t4 = __builtin_elementwise_fma(t0, t0, t3);
            f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
            f32 m0;
            v4f m1;
            v4f m2;
            if (!(t5 > 0.0f)) {
                m0 = 0.0f;
                m1 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);
                m2 = vsetq_lane_f32(t2, vdupq_n_f32(0), 0);
            } else {
                v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v9 = At<f64>(G_71013BF2E0, 0);
                v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
                v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
                v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                f32 t16 = t5 * vgetq_lane_f32(t15, 0);
                m0 = t16;
                m1 = t15;
                m2 = t12;
            }
            f32 r0 = Fn_EvaluateCurveRaw((u8*)v1 + 0x18, 0x0, m0);
            u32 v10 = (u32)(s8)At<u8>((void*)v1, 0x42);
            f32 m21;
            if (v10 == 0x1u) {
                f32 v11 = At<f32>((void*)v1, 0x38);
                f32 v12 = At<f32>((void*)v1, 0x3C);
                f32 t17 = v11 - r0;
                f32 t18 = (t17 >= 0.0f) ? v11 : r0;
                f32 t19 = t18 - v12;
                f32 t20 = (t19 >= 0.0f) ? v12 : t18;
                m21 = t20;
            } else {
                f32 m16;
                if (v10 == 0x2u) {
                    f32 v13 = At<f32>((void*)v1, 0x38);
                    f32 v14 = At<f32>((void*)v1, 0x3C);
                    f32 t21 = v14 - v13;
                    f32 m12;
                    if (!(t21 > 0.0f)) {
                        m12 = v13;
                    } else {
                        f32 t22 = v14 + 1.1920928955078125e-07f;
                        f32 m8;
                        if (r0 > t22) {
                            f32 t23 = r0 - v14;
                            f32 t24 = t23 / t21;
                            u32 t25 = (u32)(t24 != t24 ? 0 : t24 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t24 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t24);
                            u32 t26 = (u32)(t25 + 0x1u);
                            f32 t27 = (f32)(s32)t26;
                            f32 t28 = __builtin_elementwise_fma(-(t21), t27, r0);
                            m8 = t28;
                        } else {
                            f32 t29 = v13 + -1.1920928955078125e-07f;
                            f32 m5;
                            if (!(r0 < t29)) {
                                m5 = r0;
                            } else {
                                f32 t30 = r0 - v13;
                                f32 t31 = t30 / t21;
                                u32 t32 = (u32)(t31 != t31 ? 0 : t31 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t31 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t31);
                                u32 t33 = (u32)(((s32)(t32 - 0x0u) < 0) ? -t32 : t32);
                                u32 t34 = (u32)(t33 + 0x1u);
                                f32 t35 = (f32)(s32)t34;
                                f32 t36 = __builtin_elementwise_fma(t21, t35, r0);
                                m5 = t36;
                            }
                            m8 = m5;
                        }
                        m12 = m8;
                    }
                    m16 = m12;
                } else {
                    m16 = r0;
                }
                m21 = m16;
            }
            u32 t37 = __builtin_bit_cast(u32, m21);
            m33 = t37;
            m32 = 0x100000000;
            m26 = m21;
        }
        m41 = m33;
        m42 = 0x0;
        m40 = m32;
        m34 = m26;
    } else {
        u32 v15 = (u32)self->mUnk7F;
        u32 v16 = (u32)At<u16>(self, 0x7D);
        u32 t38 = (u32)(v16 | (v15 << 16));
        u32 v17 = self->mUnk78;
        u64 t39 = (u64)((u64)t38 << 40);
        m41 = v17;
        m42 = t39;
        m40 = 0x100000000;
        m34 = f0;
    }
    u64 t40 = (u64)(m42 | (u64)m41);
    u64 t41 = (u64)(m40 | t40);
    return t41;
}
