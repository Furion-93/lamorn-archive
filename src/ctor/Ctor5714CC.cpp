// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};


struct Obj5714CC {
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

Floats4f Fn_71005714CC(Obj5714CC* self) __asm__("Fn_71005714CC");

// 0x71005714CC
Floats4f Fn_71005714CC(Obj5714CC* self) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk10;
    f32 v2 = self->mUnk20;
    f32 t0 = -(v0);
    f32 t1 = -(v1);
    f32 t2 = -(v2);
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t5, 1);
    f32 v3 = self->mUnk28;
    v4f t9 = vcombine_f32(vget_low_f32(vaddq_f32(t4, t7)), vdup_n_f32(0));
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t8, 2);
    f32 v4 = self->mUnk18;
    v4f t11 = vcombine_f32(vpadd_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
    v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
    f32 t18 = -(v4);
    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
    f32 v5 = self->mUnk08;
    f32 t20 = -(v5);
    v4f t21 = vmulxq_laneq_f32(t10, t19, 0);
    f32 t22 = -(v3);
    f32 t23 = t22 * vgetq_lane_f32(t21, 0);
    f32 t24 = t18 * vgetq_lane_f32(t21, 2);
    f32 t25 = __builtin_elementwise_fma(v3, vgetq_lane_f32(t21, 1), t24);
    f32 t26 = t20 * vgetq_lane_f32(t21, 1);
    f32 t27 = __builtin_elementwise_fma(v4, vgetq_lane_f32(t21, 0), t26);
    f32 t28 = __builtin_elementwise_fma(v5, vgetq_lane_f32(t21, 2), t23);
    v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
    v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 1);
    v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t31, 1);
    v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(t30, t33)), vdup_n_f32(0));
    v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), t34, 2);
    v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
    f32 t38 = vgetq_lane_f32(t21, 2);
    v4f t39 = vcombine_f32(vrsqrte_f32(vget_low_f32(t37)), vdup_n_f32(0));
    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
    v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t40)), vdup_n_f32(0));
    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
    v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t37), vget_low_f32(t43)), vdup_n_f32(0));
    f32 t45 = -(vgetq_lane_f32(t21, 0));
    f32 t46 = vgetq_lane_f32(t21, 1);
    f32 t47 = -(t46);
    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
    self->mUnk10 = t47;
    v4f t49 = vmulxq_laneq_f32(t36, t48, 0);
    f32 t50 = -(t38);
    self->mUnk20 = t50;
    f32 t51 = t50 * vgetq_lane_f32(t49, 0);
    f32 t52 = t47 * vgetq_lane_f32(t49, 2);
    f32 t53 = __builtin_elementwise_fma(t38, vgetq_lane_f32(t49, 1), t52);
    f32 t54 = t45 * vgetq_lane_f32(t49, 1);
    f32 t55 = __builtin_elementwise_fma(t46, vgetq_lane_f32(t49, 0), t54);
    self->mUnk14 = vgetq_lane_f32(t49, 1);
    self->mUnk00 = t45;
    self->mUnk04 = vgetq_lane_f32(t49, 0);
    self->mUnk24 = vgetq_lane_f32(t49, 2);
    f32 t56 = __builtin_elementwise_fma(vgetq_lane_f32(t21, 0), vgetq_lane_f32(t49, 2), t51);
    self->mUnk08 = t53;
    self->mUnk28 = t55;
    self->mUnk18 = t56;
    return {vgetq_lane_f32(t49, 0), vgetq_lane_f32(t21, 0), t53, t46};
}
