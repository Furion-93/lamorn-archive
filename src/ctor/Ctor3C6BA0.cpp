// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj3C6BA0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

struct Ret3C6BA0 {
    u8 mPad0[0x30];
};

Ret3C6BA0 Fn_71003C6BA0(Obj3C6BA0* self) __asm__("Fn_71003C6BA0");

// 0x71003C6BA0
Ret3C6BA0 Fn_71003C6BA0(Obj3C6BA0* self) {
    Ret3C6BA0 ret;
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    At<u64>(&ret, 0x0) = v0;
    u64 v2 = self->mUnk10;
    u64 v3 = self->mUnk18;
    At<u64>(&ret, 0x8) = v1;
    f32 v4 = At<f32>(&ret, 0x0);
    At<u64>(&ret, 0x10) = v2;
    u64 v5 = self->mUnk20;
    u64 v6 = self->mUnk28;
    At<u64>(&ret, 0x18) = v3;
    f32 v7 = At<f32>(&ret, 0x10);
    f32 t0 = -(v4);
    f32 t1 = -(v7);
    At<u64>(&ret, 0x20) = v5;
    At<u64>(&ret, 0x28) = v6;
    f32 v8 = At<f32>(&ret, 0x20);
    v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
    f32 t4 = -(v8);
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t6 = vcombine_f32(vget_low_f32(vmulq_f32(t3, t3)), vdup_n_f32(0));
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t2, 1);
    f32 v9 = At<f32>(&ret, 0x28);
    v4f t8 = vcombine_f32(vget_low_f32(vmulq_f32(t5, t5)), vdup_n_f32(0));
    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t7, 2);
    f32 v10 = At<f32>(&ret, 0x18);
    v4f t10 = vcombine_f32(vget_low_f32(vaddq_f32(t8, t6)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vpadd_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t11)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t12)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t11, t13)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t14)), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
    v4f t17 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t11, t16)), vdup_n_f32(0));
    f32 t18 = -(v10);
    v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t17)), vdup_n_f32(0));
    f32 v11 = At<f32>(&ret, 0x8);
    v4f t20 = vmulxq_laneq_f32(t9, t19, 0);
    f32 t21 = -(v9);
    f32 t22 = -(v11);
    f32 t23 = t21 * vgetq_lane_f32(t20, 0);
    f32 t24 = t18 * vgetq_lane_f32(t20, 2);
    f32 t25 = __builtin_elementwise_fma(v9, vgetq_lane_f32(t20, 1), t24);
    f32 t26 = t22 * vgetq_lane_f32(t20, 1);
    f32 t27 = __builtin_elementwise_fma(v10, vgetq_lane_f32(t20, 0), t26);
    f32 t28 = __builtin_elementwise_fma(v11, vgetq_lane_f32(t20, 2), t23);
    v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t30 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t29)), vdup_n_f32(0));
    v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 1);
    v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t32)), vdup_n_f32(0));
    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t30, 1);
    v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(t31, t33)), vdup_n_f32(0));
    v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), t34, 2);
    v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
    f32 t38 = vgetq_lane_f32(t20, 2);
    v4f t39 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t37)), vdup_n_f32(0));
    v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t39)), vdup_n_f32(0));
    v4f t41 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t37, t40)), vdup_n_f32(0));
    v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t41)), vdup_n_f32(0));
    v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t42)), vdup_n_f32(0));
    v4f t44 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t37, t43)), vdup_n_f32(0));
    f32 t45 = -(vgetq_lane_f32(t20, 0));
    f32 t46 = vgetq_lane_f32(t20, 1);
    f32 t47 = -(t46);
    v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t44)), vdup_n_f32(0));
    At<f32>(&ret, 0x10) = t47;
    v4f t49 = vmulxq_laneq_f32(t36, t48, 0);
    f32 t50 = -(t38);
    At<f32>(&ret, 0x20) = t50;
    f32 t51 = t50 * vgetq_lane_f32(t49, 0);
    f32 t52 = t47 * vgetq_lane_f32(t49, 2);
    f32 t53 = __builtin_elementwise_fma(t38, vgetq_lane_f32(t49, 1), t52);
    f32 t54 = t45 * vgetq_lane_f32(t49, 1);
    f32 t55 = __builtin_elementwise_fma(t46, vgetq_lane_f32(t49, 0), t54);
    At<f32>(&ret, 0x0) = t45;
    At<f32>(&ret, 0x4) = vgetq_lane_f32(t49, 0);
    At<f32>(&ret, 0x14) = vgetq_lane_f32(t49, 1);
    f32 t56 = __builtin_elementwise_fma(vgetq_lane_f32(t20, 0), vgetq_lane_f32(t49, 2), t51);
    At<f32>(&ret, 0x8) = t53;
    At<f32>(&ret, 0x28) = t55;
    At<f32>(&ret, 0x18) = t56;
    At<f32>(&ret, 0x24) = vgetq_lane_f32(t49, 2);
    return ret;
}
