// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kRsqrtMin[] __asm__("g_71013BF2E0");

struct ObjE4FDF0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

struct Arg1_E4FDF0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

struct Arg2_E4FDF0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

Floats4f Fn_7100E4FDF0(ObjE4FDF0* self, Arg1_E4FDF0* a1, Arg2_E4FDF0* a2, f32 f0) __asm__("Fn_7100E4FDF0");

// 0x7100E4FDF0
Floats4f Fn_7100E4FDF0(ObjE4FDF0* self, Arg1_E4FDF0* a1, Arg2_E4FDF0* a2, f32 f0) {
    f32 v0 = a2->mUnk00;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v2 = a1->mUnk08;
    f32 v3 = a1->mUnk0C;
    f32 t2 = __builtin_elementwise_fma(v0, f0, 1.0f - f0);
    f32 t3 = a2->mUnk04 * f0;
    f32 v4 = a2->mUnk08;
    f32 v5 = a2->mUnk0C;
    f32 t4 = v4 * f0;
    [[gnu::nodebug]] f32 t5 = t3 * t3;
    f32 t6 = v5 * f0;
    [[gnu::nodebug]] f32 t7 = __builtin_elementwise_fma(t2, t2, t5);
    f32 t9 = __builtin_elementwise_fma(t6, t6, __builtin_elementwise_fma(t4, t4, t7));
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t0, 0);
    f64 v6 = At<f64>(kRsqrtMin, 0);
    v4f t11 = vcombine_f32(vget_low_f32(vmaxq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
    v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
    f32 t19 = t3 * vgetq_lane_f32(t18, 0);
    f32 t20 = t4 * vgetq_lane_f32(t18, 0);
    f32 v7 = a1->mUnk00;
    f32 v8 = a1->mUnk04;
    f32 t21 = t6 * vgetq_lane_f32(t18, 0);
    f32 t22 = t2 * vgetq_lane_f32(t18, 0);
    f32 t24 = __builtin_elementwise_fma(v8, t19, t20 * v2);
    f32 t28 = __builtin_elementwise_fma(v7, t20, t22 * v2);
    f32 t31 = __builtin_elementwise_fma(v7, t22, -__builtin_elementwise_fma(v3, t21, t24));
    f32 t34 = __builtin_elementwise_fma(v2, t21, __builtin_elementwise_fma(v7, t19, v8 * t22));
    f32 t35 = __builtin_elementwise_fma(-t21, v8, __builtin_elementwise_fma(v3, t19, t28));
    f32 t36 = __builtin_elementwise_fma(v8, t20, __builtin_elementwise_fma(v7, t21, t22 * v3));
    f32 t38 = __builtin_elementwise_fma(-t19, v2, t36);
    self->mUnk00 = t31;
    self->mUnk04 = __builtin_elementwise_fma(-t20, v3, t34);
    self->mUnk08 = t35;
    self->mUnk0C = t38;
    return {t35, t38, t19, t20};
}
