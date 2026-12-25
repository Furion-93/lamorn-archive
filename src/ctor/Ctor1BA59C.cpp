// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001BA6EC(void*, u64, void*, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71001BA6EC");

struct Obj1BA59C {
    u8 mPad0[0x235F0];
    f32 mUnk235F0;  // 0x235F0
    f32 mUnk235F4;  // 0x235F4
    f32 mUnk235F8;  // 0x235F8
    f32 mUnk235FC;  // 0x235FC
    f32 mUnk23600;  // 0x23600
    f32 mUnk23604;  // 0x23604
    f32 mUnk23608;  // 0x23608
    f32 mUnk2360C;  // 0x2360C
    f32 mUnk23610;  // 0x23610
    f32 mUnk23614;  // 0x23614
    f32 mUnk23618;  // 0x23618
    f32 mUnk2361C;  // 0x2361C
};

void Fn_71001BA59C(Obj1BA59C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, u32 a9) __asm__("Fn_71001BA59C");

// 0x71001BA59C
void Fn_71001BA59C(Obj1BA59C* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u64 a8, u32 a9) {
    alignas(16) u8 frame[0x40];
    u32 v0 = At<u32>(a2, 0x8);
    u32 v1 = At<u32>(a2, 0x14);
    u64 t0 = (u64)((u64)v0 | 0x3F80000000000000ull);
    u64 t1 = (u64)((u64)v1 | 0x3F80000000000000ull);
    f32 v2 = self->mUnk235F0;
    f32 v3 = self->mUnk235F4;
    f64 t2 = __builtin_bit_cast(f64, t0);
    f32 v4 = self->mUnk23600;
    f32 v5 = self->mUnk23604;
    f32 v6 = self->mUnk235F8;
    f32 v7 = self->mUnk235FC;
    f32 v8 = self->mUnk23608;
    f32 v9 = self->mUnk2360C;
    f32 t3 = -(v5 * v9);
    f32 t4 = -(v4 * v9);
    f32 t5 = __builtin_elementwise_fma(-(v2), v7, t4);
    f32 t6 = -(v8 * v9);
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 1);
    f32 t8 = __builtin_elementwise_fma(-(v3), v7, t3);
    f32 t9 = __builtin_elementwise_fma(-(v6), v7, t6);
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v5, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 1);
    f64 v10 = At<f64>(a2, 0x0);
    f64 v11 = At<f64>(a2, 0xC);
    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v6, vdupq_n_f32(0), 0), 1);
    f32 v12 = self->mUnk23610;
    f32 v13 = self->mUnk23614;
    v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t2, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), 1));
    f64 t13 = __builtin_bit_cast(f64, t1);
    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v13, vdupq_n_f32(0), 0), 0), t10, 2);
    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v12, vdupq_n_f32(0), 0), 0), t7, 2);
    v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0))), 1));
    f32 v14 = self->mUnk23618;
    f32 v15 = self->mUnk2361C;
    At<u32>(frame, 0x8) = (u32)(u32)(u64)a9;
    f32 t17 = __builtin_elementwise_fma(-(v13), v15, t8);
    f32 t18 = __builtin_elementwise_fma(-(v12), v15, t5);
    At<u32>(frame, 0x0) = (u32)(u32)(u64)a8;
    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v14, vdupq_n_f32(0), 0), 0), t11, 2);
    v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t14, 3);
    f32 t21 = __builtin_elementwise_fma(-(v14), v15, t9);
    v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t15, 3);
    v4f t23 = vmulq_f32(t20, t12);
    v4f t24 = vmulq_f32(t20, t16);
    v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t19, 3);
    v4f t26 = vmulq_f32(t22, t12);
    v4f t27 = vmulq_f32(t22, t16);
    v4f t28 = vminq_f32(t26, t27);
    v4f t29 = vmaxq_f32(t26, t27);
    v4f t30 = vextq_f32(t29, t29, 2);
    v4f t31 = vmulq_f32(t25, t12);
    v4f t32 = vcombine_f32(vget_low_f32(vaddq_f32(t30, t29)), vdup_n_f32(0));
    v4f t33 = vmulq_f32(t25, t16);
    v4f t34 = vcombine_f32(vpadd_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
    v4f t35 = vminq_f32(t23, t24);
    v4f t36 = vextq_f32(t35, t35, 2);
    v4f t37 = vmaxq_f32(t23, t24);
    v4f t38 = vextq_f32(t37, t37, 2);
    v4f t39 = vminq_f32(t31, t33);
    v4f t40 = vextq_f32(t39, t39, 2);
    v4f t41 = vmaxq_f32(t31, t33);
    v4f t42 = vextq_f32(t28, t28, 2);
    v4f t43 = vextq_f32(t41, t41, 2);
    v4f t44 = vcombine_f32(vget_low_f32(vaddq_f32(t42, t28)), vdup_n_f32(0));
    v4f t45 = vcombine_f32(vget_low_f32(vaddq_f32(t36, t35)), vdup_n_f32(0));
    v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t38, t37)), vdup_n_f32(0));
    v4f t47 = vcombine_f32(vpadd_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
    v4f t48 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
    v4f t49 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t39)), vdup_n_f32(0));
    v4f t50 = vcombine_f32(vget_low_f32(vaddq_f32(t43, t41)), vdup_n_f32(0));
    v4f t51 = vcombine_f32(vpadd_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
    v4f t52 = vcombine_f32(vzip1_f32(vget_low_f32(t34), vget_low_f32(t48)), vdup_n_f32(0));
    v4f t53 = vcombine_f32(vpadd_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
    v4f t54 = vcombine_f32(vpadd_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
    v4f t55 = vcombine_f32(vzip1_f32(vget_low_f32(t51), vget_low_f32(t47)), vdup_n_f32(0));
    At<f64>(frame, 0x24) = vgetq_lane_f64(vreinterpretq_f64_f32(t52), 0);
    At<f64>(frame, 0x18) = vgetq_lane_f64(vreinterpretq_f64_f32(t55), 0);
    At<f32>(frame, 0x20) = vgetq_lane_f32(t53, 0);
    At<f32>(frame, 0x2C) = vgetq_lane_f32(t54, 0);
    Fn_71001BA6EC(self, a1, (frame + 0x18), a3, a4, a5, a6, a7, (u64)At<u32>(frame, 0x0), (u64)At<u32>(frame, 0x8));
}
