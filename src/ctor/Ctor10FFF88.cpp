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
extern const f32 G_71013BE960 __asm__("g_71013BE960");

struct Obj10FFF88 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
};

Floats4f Fn_71010FFF88(Obj10FFF88* self, f32 f0, f32 f1, f32 f2) __asm__("Fn_71010FFF88");

// 0x71010FFF88
Floats4f Fn_71010FFF88(Obj10FFF88* self, f32 f0, f32 f1, f32 f2) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = self->mUnk08;
    f32 v3 = self->mUnk0C;
    f32 t0 = f1 - v1;
    f32 v4 = self->mUnk10;
    f32 v5 = self->mUnk14;
    f32 t1 = f0 - v0;
    f32 t2 = t0 * v4;
    f32 t3 = f2 - v2;
    f32 t4 = __builtin_elementwise_fma(t1, v3, t2);
    f32 t5 = __builtin_elementwise_fma(t3, v5, t4);
    f32 t6 = v3 * t5;
    f32 t7 = v4 * t5;
    [[gnu::nodebug]] f32 t8 = v5 * t5;
    f32 t9 = v0 + t6;
    f32 t10 = v1 + t7;
    f32 t11 = v2 + t8;
    f32 t12 = f0 - t9;
    u32 t13 = __builtin_bit_cast(u32, t12);
    v4f m23;
    f32 m20;
    f32 m25;
    if ((u32)(0x7F800000u & (u32)~t13) == 0) {
        m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m20 = 0.0f;
        m25 = 0.0f;
    } else {
        f32 t14 = f1 - t10;
        u32 t15 = __builtin_bit_cast(u32, t14);
        v4f m15;
        f32 m12;
        f32 m17;
        if ((u32)(0x7F800000u & (u32)~t15) == 0) {
            m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m12 = 0.0f;
            m17 = 0.0f;
        } else {
            f32 t16 = f2 - t11;
            u32 t17 = __builtin_bit_cast(u32, t16);
            v4f m8;
            f32 m5;
            f32 m10;
            if ((u32)(0x7F800000u & (u32)~t17) == 0) {
                m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m5 = 0.0f;
                m10 = 0.0f;
            } else {
                f32 t18 = t14 * t14;
                f32 t19 = __builtin_elementwise_fma(t12, t12, t18);
                f32 v6 = G_71013BE960;
                f32 t20 = __builtin_elementwise_fma(t16, t16, t19);
                v4f m2;
                f32 m0;
                f32 m4;
                if (!(t20 >= v6)) {
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m0 = 0.0f;
                    m4 = 0.0f;
                } else {
                    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 1);
                    f64 t22 = __builtin_bit_cast(f64, (u64)t17);
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t21), 1));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t23)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vrsqrte_f32(vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t32)), vdup_n_f32(0));
                    v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                    v4f t35 = vmulxq_laneq_f32(t24, t34, 0);
                    f32 t36 = vgetq_lane_f32(t35, 2);
                    f32 t37 = vgetq_lane_f32(t35, 1);
                    m2 = t35;
                    m0 = t37;
                    m4 = t36;
                }
                m8 = m2;
                m5 = m0;
                m10 = m4;
            }
            m15 = m8;
            m12 = m5;
            m17 = m10;
        }
        m23 = m15;
        m20 = m12;
        m25 = m17;
    }
    f32 v7 = self->mUnk18;
    f32 t38 = vgetq_lane_f32(m23, 0) * v7;
    f32 t39 = m20 * v7;
    f32 t40 = m25 * v7;
    f32 t41 = t9 + t38;
    f32 t42 = t10 + t39;
    f32 t43 = t11 + t40;
    return {t41, t42, t43, t9};
}
