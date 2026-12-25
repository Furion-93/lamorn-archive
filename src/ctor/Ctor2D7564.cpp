// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));

struct Obj2D7564 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x8];
    u32 mUnk3C;  // 0x3C
};

Floats4f Init2D7564(Obj2D7564* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x71002D7564
Floats4f Init2D7564(Obj2D7564* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    f32 v0 = At<f32>(a2, 0x4);
    f32 v1 = At<f32>(a2, 0x8);
    f32 v2 = At<f32>(a1, 0x4);
    f32 v3 = At<f32>(a1, 0x8);
    f32 t0 = v1 - v3;
    f32 t1 = v0 - v2;
    f32 v4 = At<f32>(a3, 0x4);
    f32 v5 = At<f32>(a3, 0x8);
    f32 t2 = v5 - v3;
    f32 t3 = v4 - v2;
    f32 t4 = -(t3 * t0);
    f32 t5 = __builtin_elementwise_fma(t1, t2, t4);
    u32 t6 = __builtin_bit_cast(u32, t5);
    v4f m20;
    f32 m18;
    f32 m22;
    if ((u32)(0x7F800000u & (u32)~t6) == 0) {
        m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m18 = 0.0f;  // cold
        m22 = 0.0f;  // cold
    } else {
        f32 v6 = At<f32>(a2, 0x0);
        f32 v7 = At<f32>(a1, 0x0);
        f32 t7 = v6 - v7;
        f32 v8 = At<f32>(a3, 0x0);
        f32 t8 = v8 - v7;
        f32 t9 = -(t2 * t7);
        f32 t10 = __builtin_elementwise_fma(t0, t8, t9);
        u32 t11 = __builtin_bit_cast(u32, t10);
        v4f m13;
        f32 m11;
        f32 m15;
        if ((u32)(0x7F800000u & (u32)~t11) == 0) {
            m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m11 = 0.0f;  // cold
            m15 = 0.0f;  // cold
        } else {
            f32 t12 = -(t8 * t1);
            f32 t13 = __builtin_elementwise_fma(t7, t3, t12);
            u32 t14 = __builtin_bit_cast(u32, t13);
            v4f m7;
            f32 m5;
            f32 m9;
            if ((u32)(0x7F800000u & (u32)~t14) == 0) {
                m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m5 = 0.0f;  // cold
                m9 = 0.0f;  // cold
            } else {
                f32 t15 = t10 * t10;
                f32 t16 = __builtin_elementwise_fma(t5, t5, t15);
                f32 t17 = __builtin_elementwise_fma(t13, t13, t16);
                f32 v9 = At<f32>(G_71013BE960, 0);
                v4f m2;
                f32 m0;
                f32 m4;
                if (!(t17 >= v9)) {
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m0 = 0.0f;
                    m4 = 0.0f;
                } else {
                    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 1);
                    f64 t19 = __builtin_bit_cast(f64, (u64)t14);
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t18), 1));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vget_low_f32(vaddq_f32(t22, t20)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vpadd_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t32 = vmulxq_laneq_f32(t21, t31, 0);
                    f32 t33 = vgetq_lane_f32(t32, 2);
                    f32 t34 = vgetq_lane_f32(t32, 1);
                    m2 = t32;
                    m0 = t34;
                    m4 = t33;
                }
                m7 = m2;
                m5 = m0;
                m9 = m4;
            }
            m13 = m7;
            m11 = m5;
            m15 = m9;
        }
        m20 = m13;
        m18 = m11;
        m22 = m15;
    }
    self->mUnk00 = vgetq_lane_f32(m20, 0);
    self->mUnk04 = m18;
    self->mUnk08 = m22;
    f32 v10 = At<f32>(a1, 0x0);
    f32 v11 = At<f32>(a1, 0x4);
    f32 t35 = m18 * v11;
    f32 t36 = __builtin_elementwise_fma(vgetq_lane_f32(m20, 0), v10, t35);
    f32 v12 = At<f32>(a1, 0x8);
    f32 t37 = __builtin_elementwise_fma(m22, v12, t36);
    self->mUnk0C = t37;
    u64 v13 = At<u64>(a1, 0x0);
    u32 v14 = At<u32>(a1, 0x8);
    self->mUnk18 = v14;
    self->mUnk10 = v13;
    u64 v15 = At<u64>(a2, 0x0);
    u32 v16 = At<u32>(a2, 0x8);
    self->mUnk24 = v16;
    At<u64>(self, 0x1C) = v15;
    u64 v17 = At<u64>(a3, 0x0);
    u32 v18 = At<u32>(a3, 0x8);
    self->mUnk30 = v18;
    self->mUnk28 = v17;
    u64 v19 = At<u64>(a4, 0x0);
    u32 v20 = At<u32>(a4, 0x8);
    self->mUnk3C = v20;
    At<u64>(self, 0x34) = v19;
    return {t37, v12, vgetq_lane_f32(m20, 0), v11};
}
