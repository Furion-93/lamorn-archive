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

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct ObjA996E4 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

Floats4f Fn_7100A996E4(ObjA996E4* self) __asm__("Fn_7100A996E4");

// 0x7100A996E4
Floats4f Fn_7100A996E4(ObjA996E4* self) {
    f32 v0 = self->mUnk10;
    f32 v1 = self->mUnk14;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk04;
    f32 v4 = self->mUnk20;
    f32 v5 = self->mUnk24;
    f32 t1 = v0 * v0;
    f32 t2 = __builtin_elementwise_fma(v2, v2, t1);
    f32 v6 = self->mUnk08;
    f32 v7 = self->mUnk18;
    f32 t3 = v7 * v7;
    f32 t4 = __builtin_elementwise_fma(v6, v6, t3);
    f32 v8 = self->mUnk28;
    f32 t5 = __builtin_elementwise_fma(v4, v4, t2);
    f32 t6 = v1 * v1;
    f32 t7 = __builtin_elementwise_fma(v3, v3, t6);
    f32 t8 = __builtin_elementwise_fma(v5, v5, t7);
    f32 m0;
    if (!(t5 > 0.0f)) {
        m0 = 0.0f;
    } else {
        f64 v9 = At<f64>(G_71013BF2E0, 0);
        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
        f32 t18 = t5 * vgetq_lane_f32(t17, 0);
        m0 = t18;
    }
    f32 t19 = __builtin_elementwise_fma(v8, v8, t4);
    f32 m1;
    if (!(t8 > 0.0f)) {
        m1 = 0.0f;
    } else {
        f64 v10 = At<f64>(G_71013BF2E0, 0);
        v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t21 = vcombine_f32(vget_low_f32(vmaxq_f32(t20, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
        v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
        f32 t29 = t8 * vgetq_lane_f32(t28, 0);
        m1 = t29;
    }
    f32 m3;
    if (!(t19 > 0.0f)) {
        m3 = 0.0f;  // cold
    } else {
        v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t0, 0);
        f64 v11 = At<f64>(G_71013BF2E0, 0);
        v4f t31 = vcombine_f32(vget_low_f32(vmaxq_f32(t30, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vrsqrte_f32(vget_low_f32(t31)), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vrsqrts_f32(vget_low_f32(t31), vget_low_f32(t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t37)), vdup_n_f32(0));
        f32 t39 = t19 * vgetq_lane_f32(t38, 0);
        m3 = t39;
    }
    f32 t40 = 1.0f / m0;
    f32 t41 = v0 * t40;
    f32 t42 = 1.0f / m1;
    f32 t43 = v1 * t42;
    f32 t44 = v4 * t40;
    f32 t45 = v2 * t40;
    f32 t46 = v3 * t42;
    self->mUnk10 = t41;
    self->mUnk14 = t43;
    f32 t47 = v5 * t42;
    self->mUnk00 = t45;
    self->mUnk04 = t46;
    self->mUnk20 = t44;
    self->mUnk24 = t47;
    f32 t48 = 1.0f / m3;
    f32 t49 = v6 * t48;
    f32 t50 = v7 * t48;
    f32 t51 = v8 * t48;
    self->mUnk08 = t49;
    self->mUnk18 = t50;
    self->mUnk28 = t51;
    return {m0, m1, m3, t51};
}
