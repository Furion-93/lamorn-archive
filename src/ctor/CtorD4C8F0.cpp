// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kRsqrtMin[] __asm__("g_71013BF2E0");

struct ObjD4C8F0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
};

struct Arg1_D4C8F0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
};

struct Arg2_D4C8F0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats4f Fn_7100D4C8F0(ObjD4C8F0* self, Arg1_D4C8F0* a1, Arg2_D4C8F0* a2) __asm__("Fn_7100D4C8F0");

// 0x7100D4C8F0
Floats4f Fn_7100D4C8F0(ObjD4C8F0* self, Arg1_D4C8F0* a1, Arg2_D4C8F0* a2) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = self->mUnk08;
    f32 v3 = self->mUnk0C;
    f32 t0 = v3 * v3;
    f32 v4 = self->mUnk18;
    f32 v5 = self->mUnk1C;
    f32 t1 = __builtin_elementwise_fma(v0, v0, t0);
    f32 v6 = self->mUnk10;
    f32 v7 = self->mUnk14;
    f32 t2 = v6 * v6;
    f32 t4 = __builtin_elementwise_fma(v4, v4, t1);
    v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t6 = __builtin_elementwise_fma(v5, v5, __builtin_elementwise_fma(v1, v1, t2));
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t5, 0);
    f64 v8 = At<f64>(kRsqrtMin, 0);
    v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t8)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t9)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t8, t10)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t11)), vdup_n_f32(0));
    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t5, 0);
    v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t12)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t8, t14)), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f32 t17 = v7 * v7;
    f32 t18 = __builtin_elementwise_fma(v2, v2, t17);
    f32 v9 = self->mUnk20;
    f32 t19 = __builtin_elementwise_fma(v9, v9, t18);
    v4f t20 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t16)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t15)), vdup_n_f32(0));
    v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t20)), vdup_n_f32(0));
    v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t5, 0);
    v4f t25 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t16, t22)), vdup_n_f32(0));
    a1->mUnk00 = v0 * vgetq_lane_f32(t21, 0);
    f32 v10 = self->mUnk0C;
    v4f t26 = vcombine_f32(vget_low_f32(vmaxq_f32(t24, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t25)), vdup_n_f32(0));
    f32 t28 = v10 * vgetq_lane_f32(t21, 0);
    v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t27)), vdup_n_f32(0));
    a1->mUnk0C = t28;
    v4f t30 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t16, t29)), vdup_n_f32(0));
    v4f t31 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t26)), vdup_n_f32(0));
    f32 t32 = self->mUnk18 * vgetq_lane_f32(t21, 0);
    a1->mUnk18 = t32;
    v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t31)), vdup_n_f32(0));
    v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t27, t30)), vdup_n_f32(0));
    f32 v12 = self->mUnk04;
    v4f t35 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t26, t33)), vdup_n_f32(0));
    f32 t36 = v12 * vgetq_lane_f32(t34, 0);
    a1->mUnk04 = t36;
    f32 v13 = self->mUnk10;
    v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t35)), vdup_n_f32(0));
    [[gnu::nodebug]] f32 t38 = v13 * vgetq_lane_f32(t34, 0);
    v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t37)), vdup_n_f32(0));
    a1->mUnk10 = t38;
    v4f t40 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t26, t39)), vdup_n_f32(0));
    f32 v14 = self->mUnk1C;
    f32 t41 = 1.0f / vgetq_lane_f32(t21, 0);
    f32 t42 = v14 * vgetq_lane_f32(t34, 0);
    f32 t43 = 1.0f / vgetq_lane_f32(t34, 0);
    v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t40)), vdup_n_f32(0));
    a1->mUnk1C = t42;
    f32 t45 = self->mUnk08 * vgetq_lane_f32(t44, 0);
    a1->mUnk08 = t45;
    f32 v16 = self->mUnk14;
    f32 t46 = v16 * vgetq_lane_f32(t44, 0);
    a1->mUnk14 = t46;
    f32 v17 = self->mUnk20;
    f32 t48 = 1.0f / vgetq_lane_f32(t44, 0);
    a1->mUnk20 = v17 * vgetq_lane_f32(t44, 0);
    a2->mUnk00 = t41;
    a2->mUnk04 = t43;
    a2->mUnk08 = t48;
    return {t48, t41, v17, t43};
}
