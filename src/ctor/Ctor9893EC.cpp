// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");

struct Obj9893EC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Ret9893EC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

Ret9893EC Fn_71009893EC(Obj9893EC* self) __asm__("Fn_71009893EC");

// 0x71009893EC
Ret9893EC Fn_71009893EC(Obj9893EC* self) {
    alignas(16) u8 frame[0x10];
    Ret9893EC ret;
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = self->mUnk08;
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    f32 t0 = __builtin_fabsf(v1);
    f32 t1 = __builtin_fabsf(v0);
    f32 t2 = __builtin_fabsf(v2);
    u32 t3 = (u32)((t2 < t1) ? 1 : 0);
    u64 t4 = (u64)(((u64)t3 & 0xFFFFFFFF) << 1);
    u64 t5 = (u64)((t2 < t0) ? 0x2ull : 0x0ull + 1);
    u64 t6 = (u64)((t0 < t1) ? t5 : t4);
    u64 t7 = (u64)&((f32*)((frame + 0x0)))[t6];
    At<u32>((void*)t7, 0x0) = 0x3F800000;
    f32 v3 = At<f32>(frame, 0x4);
    f32 v4 = At<f32>(frame, 0x8);
    f32 t8 = -(v3 * v2);
    f32 t9 = __builtin_elementwise_fma(v1, v4, t8);
    u32 t10 = __builtin_bit_cast(u32, t9);
    f32 m21;
    f32 m18;
    v4f m20;
    if ((u32)(0x7F800000u & (u32)~t10) == 0) {
        m21 = 0.0f;
        m18 = 0.0f;
        m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
        f32 v5 = At<f32>(frame, 0x0);
        f32 t11 = -(v4 * v0);
        f32 t12 = __builtin_elementwise_fma(v2, v5, t11);
        u32 t13 = __builtin_bit_cast(u32, t12);
        f32 m14;
        f32 m11;
        v4f m13;
        if ((u32)(0x7F800000u & (u32)~t13) == 0) {
            m14 = 0.0f;
            m11 = 0.0f;
            m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        } else {
            [[gnu::nodebug]] f32 t14 = -(v5 * v1);
            f32 t15 = __builtin_elementwise_fma(v0, v3, t14);
            u32 t16 = __builtin_bit_cast(u32, t15);
            f32 m8;
            f32 m5;
            v4f m7;
            if ((u32)(0x7F800000u & (u32)~t16) == 0) {
                m8 = 0.0f;
                m5 = 0.0f;
                m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                f32 t17 = t12 * t12;
                f32 t18 = __builtin_elementwise_fma(t9, t9, t17);
                f32 v6 = G_71013BE960;
                f32 t19 = __builtin_elementwise_fma(t15, t15, t18);
                f32 m3;
                f32 m0;
                v4f m2;
                if (!(t19 >= v6)) {
                    m3 = 0.0f;
                    m0 = 0.0f;
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 1);
                    f64 t21 = __builtin_bit_cast(f64, (u64)t16);
                    v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t20)), vdup_n_f32(0));
                    v4f t23 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t20), 1));
                    v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vget_low_f32(vaddq_f32(t24, t22)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t26, t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t29)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t30)), vdup_n_f32(0));
                    v4f t32 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t26, t31)), vdup_n_f32(0));
                    v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t30, t32)), vdup_n_f32(0));
                    v4f t34 = vmulxq_laneq_f32(t23, t33, 0);
                    f32 t35 = vgetq_lane_f32(t34, 2);
                    f32 t36 = vgetq_lane_f32(t34, 1);
                    m3 = t35;
                    m0 = t36;
                    m2 = t34;
                }
                m8 = m3;
                m5 = m0;
                m7 = m2;
            }
            m14 = m8;
            m11 = m5;
            m13 = m7;
        }
        m21 = m14;
        m18 = m11;
        m20 = m13;
    }
    f32 t37 = -(v1 * m21);
    f32 t38 = __builtin_elementwise_fma(m18, v2, t37);
    ret.mUnk18 = v1;
    f32 t39 = -(v2 * vgetq_lane_f32(m20, 0));
    f32 t40 = __builtin_elementwise_fma(m21, v0, t39);
    ret.mUnk08 = v0;
    f32 t41 = -(v0 * m18);
    f32 t42 = __builtin_elementwise_fma(vgetq_lane_f32(m20, 0), v1, t41);
    ret.mUnk0C = 0x0;
    f32 t43 = -(vgetq_lane_f32(m20, 0));
    f32 t44 = -(m18);
    ret.mUnk1C = 0x0;
    f32 t45 = -(m21);
    ret.mUnk00 = t43;
    ret.mUnk10 = t44;
    ret.mUnk20 = t45;
    ret.mUnk28 = v2;
    ret.mUnk2C = 0x0;
    ret.mUnk04 = t38;
    ret.mUnk14 = t40;
    ret.mUnk24 = t42;
    return ret;
}
