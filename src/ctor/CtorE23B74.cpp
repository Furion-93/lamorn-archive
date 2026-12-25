// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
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

extern const f32 G_71013BE734 __asm__("g_71013BE734");

struct ObjE23B74 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

Floats4f Fn_7100E23B74(ObjE23B74* self, u8* a1) __asm__("Fn_7100E23B74");

// 0x7100E23B74
Floats4f Fn_7100E23B74(ObjE23B74* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x8);
    f64 v1 = At<f64>(a1, 0x0);
    v4f t0 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t1 = __builtin_bit_cast(f64, (u64)v0);
    v4f t2 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0))), 1));
    v4f t3 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vget_low_f32(vaddq_f32(t3, t0)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vpadd_f32(vget_low_f32(t4), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
    f32 v2 = G_71013BE734;
    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
    v4f t13 = vmulxq_laneq_f32(t2, t12, 0);
    f32 t14 = (vgetq_lane_f32(t13, 0) > v2) ? 0.0f : 1.0f;
    f32 t15 = (vgetq_lane_f32(t13, 0) > v2) ? 1.0f : 0.0f;
    f32 t16 = vgetq_lane_f32(t13, 1);
    f32 t17 = vgetq_lane_f32(t13, 2);
    f32 t18 = -(t15);
    f32 t19 = t18 * vgetq_lane_f32(t13, 2);
    f32 t20 = __builtin_elementwise_fma(-(t16), 0.0f, -(t19));
    f32 t21 = __builtin_elementwise_fma(0.0f, vgetq_lane_f32(t13, 1), t19);
    f32 t22 = -0.0f * vgetq_lane_f32(t13, 0);
    f32 t23 = __builtin_elementwise_fma(-(t17), t14, -(t22));
    f32 t24 = __builtin_elementwise_fma(t14, vgetq_lane_f32(t13, 2), t22);
    f32 t25 = -(t14);
    f32 t26 = t20 * vgetq_lane_f32(t13, 1);
    f32 t27 = t25 * vgetq_lane_f32(t13, 1);
    f32 t28 = t23 * vgetq_lane_f32(t13, 2);
    f32 t29 = __builtin_elementwise_fma(-(vgetq_lane_f32(t13, 0)), t15, -(t27));
    f32 t30 = __builtin_elementwise_fma(t15, vgetq_lane_f32(t13, 0), t27);
    f32 t31 = __builtin_elementwise_fma(t24, vgetq_lane_f32(t13, 0), t26);
    self->mUnk00 = t21;
    self->mUnk04 = t24;
    f32 t32 = t29 * vgetq_lane_f32(t13, 0);
    f32 t33 = __builtin_elementwise_fma(t30, vgetq_lane_f32(t13, 1), t28);
    f32 t34 = __builtin_elementwise_fma(t21, vgetq_lane_f32(t13, 2), t32);
    self->mUnk08 = t30;
    self->mUnk0C = t33;
    self->mUnk10 = t34;
    self->mUnk14 = t31;
    return {vgetq_lane_f32(t13, 0), t33, t31, t34};
}
