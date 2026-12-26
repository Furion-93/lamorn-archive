// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
typedef float32x4_t v4f;

struct ObjEF8A50 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

struct Arg1_EF8A50 {
    f64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

struct Arg2_EF8A50 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
};

struct Arg3_EF8A50 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 Fn_7100EF8A50(ObjEF8A50* self, Arg1_EF8A50* a1, Arg2_EF8A50* a2, Arg3_EF8A50* a3) __asm__("Fn_7100EF8A50");

// 0x7100EF8A50
u32 Fn_7100EF8A50(ObjEF8A50* self, Arg1_EF8A50* a1, Arg2_EF8A50* a2, Arg3_EF8A50* a3) {
    u64 v0 = a3->mUnk00;
    u64 v1 = a3->mUnk08;
    u64 v2 = a3->mUnk10;
    u64 v3 = a3->mUnk18;
    u64 v4 = a3->mUnk20;
    u64 v5 = a3->mUnk28;
    u32 v6 = a1->mUnk08;
    v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
    v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
    v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    f64 v7 = a1->mUnk00;
    v4f t4 = vzip1q_f32(t2, t0);
    v4f t5 = vzip2q_f32(t2, t0);
    v4f t6 = vzip1q_f32(t3, t1);
    v4f t7 = vzip2q_f32(t3, t1);
    v4f t8 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), 0);
    v4f t9 = vfmaq_laneq_f32(t8, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), 1);
    f64 t10 = __builtin_bit_cast(f64, (u64)v6);
    v4f t11 = vfmaq_laneq_f32(t9, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)), 0);
    v4f t12 = vaddq_f32(t7, t11);
    f32 v8 = a2->mUnk00;
    f32 t14 = __builtin_elementwise_fma(v8, vgetq_lane_f32(t12, 0), a2->mUnk04 * vgetq_lane_f32(t12, 1));
    f32 v10 = a2->mUnk08;
    f32 v11 = a2->mUnk0C;
    f32 t15 = __builtin_elementwise_fma(v10, vgetq_lane_f32(t12, 2), t14);
    f32 v12 = a2->mUnk10;
    f32 t17 = __builtin_elementwise_fma(v12, vgetq_lane_f32(t12, 0), a2->mUnk14 * vgetq_lane_f32(t12, 1));
    f32 t18 = v11 + t15;
    f32 v14 = a2->mUnk18;
    f32 v15 = a2->mUnk1C;
    f32 t19 = __builtin_elementwise_fma(v14, vgetq_lane_f32(t12, 2), t17);
    f32 v16 = a2->mUnk20;
    f32 t21 = __builtin_elementwise_fma(v16, vgetq_lane_f32(t12, 0), a2->mUnk24 * vgetq_lane_f32(t12, 1));
    f32 v18 = a2->mUnk28;
    f32 v19 = a2->mUnk2C;
    f32 t22 = v15 + t19;
    f32 t23 = __builtin_elementwise_fma(v18, vgetq_lane_f32(t12, 2), t21);
    f32 v20 = a2->mUnk30;
    f32 t25 = __builtin_elementwise_fma(v20, vgetq_lane_f32(t12, 0), a2->mUnk34 * vgetq_lane_f32(t12, 1));
    f32 v22 = a2->mUnk38;
    f32 v23 = a2->mUnk3C;
    self->mUnk00 = t18;
    self->mUnk04 = t22;
    f32 t26 = __builtin_elementwise_fma(v22, vgetq_lane_f32(t12, 2), t25);
    f32 t27 = v19 + t23;
    f32 t28 = v23 + t26;
    self->mUnk08 = t27;
    self->mUnk0C = t28;
    if (t28 == 0.0f) {
    } else {
        v4f t29 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t29, 0);
        v4f t31 = vcombine_f32(vrecpe_f32(vget_low_f32(t30)), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vrecps_f32(vget_low_f32(t31), vget_low_f32(t30)), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t32)), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vrecps_f32(vget_low_f32(t33), vget_low_f32(t30)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t34)), vdup_n_f32(0));
        f32 t36 = t18 * vgetq_lane_f32(t35, 0);
        f32 t37 = t22 * vgetq_lane_f32(t35, 0);
        f32 t38 = t27 * vgetq_lane_f32(t35, 0);
        self->mUnk00 = t36;
        self->mUnk04 = t37;
        self->mUnk08 = t38;
    }
    u32 t39 = (u32)((!(t28 == 0.0f)) ? 1 : 0);
    return t39;
}
