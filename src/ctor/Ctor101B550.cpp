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

struct Obj101B550 {
    u8 mPad0[0x238];
    f32 mUnk238;  // 0x238
    f32 mUnk23C;  // 0x23C
    f32 mUnk240;  // 0x240
    u8 mPad244[0x4];
    f32 mUnk248;  // 0x248
    f32 mUnk24C;  // 0x24C
    f32 mUnk250;  // 0x250
    u8 mPad254[0x4];
    f32 mUnk258;  // 0x258
    f32 mUnk25C;  // 0x25C
    f32 mUnk260;  // 0x260
};

Floats4f Get101B550(Obj101B550* self, u8* a1);

// 0x710101B550
Floats4f Get101B550(Obj101B550* self, u8* a1) {
    f32 v0 = self->mUnk23C;
    f32 v1 = self->mUnk238;
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 t0 = v3 * v0;
    f32 v4 = At<f32>(a1, 0x8);
    f32 v5 = self->mUnk240;
    f32 t1 = __builtin_elementwise_fma(v1, v2, t0);
    f32 v6 = self->mUnk24C;
    f32 t2 = __builtin_elementwise_fma(v5, v4, t1);
    f32 v7 = self->mUnk248;
    f32 t3 = v3 * v6;
    f32 v8 = self->mUnk250;
    f32 t4 = __builtin_elementwise_fma(v7, v2, t3);
    f32 v9 = self->mUnk25C;
    f32 t5 = __builtin_elementwise_fma(v8, v4, t4);
    f32 v10 = self->mUnk258;
    f32 t6 = v3 * v9;
    f32 v11 = self->mUnk260;
    f32 t7 = __builtin_elementwise_fma(v10, v2, t6);
    f32 t8 = __builtin_elementwise_fma(v11, v4, t7);
    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);
    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t9, 1);
    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t12, 2);
    v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t11, t11)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t10, t10)), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vget_low_f32(vaddq_f32(t14, t15)), vdup_n_f32(0));
    v4f t17 = vcombine_f32(vpadd_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t17)), vdup_n_f32(0));
    v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t17, t19)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));
    v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
    v4f t23 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t17, t22)), vdup_n_f32(0));
    v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t23)), vdup_n_f32(0));
    v4f t25 = vmulxq_laneq_f32(t13, t24, 0);
    u32 t26 = __builtin_bit_cast(u32, vgetq_lane_f32(t25, 0));
    v4f m15;
    f32 m16;
    f32 m17;
    v4f m18;
    if ((u32)(0x7F800000u & (u32)~t26) == 0) {
        m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m16 = 0.0f;  // cold
        m17 = 0.0f;  // cold
        m18 = t25;  // cold
    } else {
        f32 t27 = vgetq_lane_f32(t25, 1);
        u32 t28 = __builtin_bit_cast(u32, t27);
        v4f m9;
        f32 m10;
        f32 m11;
        v4f m12;
        if ((u32)(0x7F800000u & (u32)~t28) == 0) {
            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m10 = 0.0f;  // cold
            m11 = 0.0f;  // cold
            m12 = t25;  // cold
        } else {
            f32 t29 = vgetq_lane_f32(t25, 2);
            u32 t30 = __builtin_bit_cast(u32, t29);
            v4f m4;
            f32 m5;
            f32 m6;
            v4f m7;
            if ((u32)(0x7F800000u & (u32)~t30) == 0) {
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m5 = 0.0f;  // cold
                m6 = 0.0f;  // cold
                m7 = t25;  // cold
            } else {
                f32 t31 = t27 * t27;
                f32 t32 = __builtin_elementwise_fma(vgetq_lane_f32(t25, 0), vgetq_lane_f32(t25, 0), t31);
                f32 t33 = __builtin_elementwise_fma(t29, t29, t32);
                f32 v12 = At<f32>(G_71013BE960, 0);
                v4f m0;
                f32 m1;
                f32 m2;
                v4f m3;
                if (!(t33 >= v12)) {
                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m1 = 0.0f;
                    m2 = 0.0f;
                    m3 = t25;
                } else {
                    f64 t34 = __builtin_bit_cast(f64, (u64)t30);
                    v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t25)), vdup_n_f32(0));
                    v4f t36 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t25), 1));
                    v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vget_low_f32(vaddq_f32(t37, t35)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vpadd_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t39)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t40)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t39, t41)), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t42)), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t43)), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t39, t44)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t45)), vdup_n_f32(0));
                    v4f t47 = vmulxq_laneq_f32(t36, t46, 0);
                    f32 t48 = vgetq_lane_f32(t47, 2);
                    f32 t49 = vgetq_lane_f32(t47, 1);
                    m0 = t47;
                    m1 = t49;
                    m2 = t48;
                    m3 = t44;
                }
                m4 = m0;
                m5 = m1;
                m6 = m2;
                m7 = m3;
            }
            m9 = m4;
            m10 = m5;
            m11 = m6;
            m12 = m7;
        }
        m15 = m9;
        m16 = m10;
        m17 = m11;
        m18 = m12;
    }
    return {vgetq_lane_f32(m15, 0), m16, m17, vgetq_lane_f32(m18, 0)};
}
