// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 Fn_atan2f(f32, f32) __asm__("atan2f");

struct Obj9226D4 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

Pair2 Fn_71009226D4(Obj9226D4* self, u64 a1) __asm__("Fn_71009226D4");

// 0x71009226D4
Pair2 Fn_71009226D4(Obj9226D4* self, u64 a1) {
    f32 v0 = self->mUnk08;
    f32 v1 = self->mUnk0C;
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk04;
    f32 t0 = v0 * v0;
    f32 t1 = __builtin_elementwise_fma(v3, v3, t0);
    f32 t2 = __builtin_elementwise_fma(v1, v1, t1);
    f32 t3 = __builtin_elementwise_fma(v2, v2, t2);
    f32 t4 = 2.0f / t3;
    f32 t5 = (t3 > 0.0f) ? t4 : 0.0f;
    f32 t6 = v3 * t5;
    f32 t7 = v0 * t5;
    f32 t8 = v1 * t5;
    f32 t9 = v2 * t6;
    f32 t10 = v3 * t6;
    f32 t11 = v0 * t7;
    f32 t12 = v0 * t8;
    f32 t13 = v1 * t8;
    f32 t14 = v2 * t8;
    f32 t15 = v3 * t7;
    f32 t16 = t11 + t13;
    f32 t17 = t15 + t14;
    f32 t18 = t12 + t9;
    f32 t19 = 1.0f - t16;
    f32 t20 = t17 * t17;
    f32 t21 = t19 * t19;
    f32 t22 = t20 + t21;
    f32 m2;
    if (!(t22 > 0.0f)) {
        m2 = 0.0f;
    } else {
        v4f t23 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v4 = At<f64>(G_71013BF2E0, 0);
        v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), t23, 0);
        v4f t25 = vcombine_f32(vget_low_f32(vmaxq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t25, t27)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t25, t30)), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t31)), vdup_n_f32(0));
        f32 t33 = t22 * vgetq_lane_f32(t32, 0);
        m2 = t33;
    }
    f32 t34 = __builtin_fabsf(m2);
    f32 t35 = t12 - t9;
    f32 v5 = At<f32>(G_71013BEEAC, 0);
    f32 t37 = (!(t34 < v5)) ? t11 : t13;
    f32 t38 = (!(t34 < v5)) ? t17 : 0.0f;
    f32 t39 = (!(t34 < v5)) ? t19 : 1.0f;
    f32 t40 = t18;
    if (!((!(t34 < v5))))
        t40 = (f32)(-(t35));
    f32 t41 = t10 + t37;
    f32 t42 = 1.0f - t41;
    f32 m8;
    f32 m9;
    f32 m11;
    f32 m12;
    f32 m10;
    if ((u32)a1 != 0x1u) {
        m8 = t40;
        m9 = t42;
        m11 = m2;
        m12 = t38;
        m10 = t39;
    } else {
        f32 m3;
        f32 m4;
        f32 m6;
        f32 m7;
        f32 m5;
        if (!(t42 < 0.0f)) {
            m3 = t40;
            m4 = t42;
            m6 = m2;
            m7 = t38;
            m5 = t39;
        } else {
            f32 t43 = -(t40);
            f32 t44 = -(t42);
            f32 t45 = -(t38);
            f32 t46 = -(t39);
            f32 t47 = -(m2);
            m3 = t43;
            m4 = t44;
            m6 = t47;
            m7 = t45;
            m5 = t46;
        }
        m8 = m3;
        m9 = m4;
        m11 = m6;
        m12 = m7;
        m10 = m5;
    }
    f32 t48 = v3 * t8;
    f32 t49 = v2 * t7;
    f32 t50 = t48 - t49;
    f32 t51 = -(t50);
    f32 r0 = Fn_atan2f(m8, m9);
    f32 r1 = Fn_atan2f(t51, m11);
    f32 r2 = Fn_atan2f(m12, m10);
    u32 t52 = __builtin_bit_cast(u32, r0);
    u32 t53 = __builtin_bit_cast(u32, r2);
    u64 t54 = (u64)((u64)t52 | ((u64)t53 << 32));
    u32 t55 = __builtin_bit_cast(u32, r1);
    return Pair2{t54, (u64)t55};
}

