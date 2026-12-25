// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj463520 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x18];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
};

u64 Fn_7100463520(Obj463520* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100463520");

// 0x7100463520
u64 Fn_7100463520(Obj463520* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = self->mUnk48;
    u64 m8;
    v4f m0;
    v4f m1;
    v4f m2;
    v4f m3;
    if (v0 == 0) {
        m8 = (u64)(u64)self;
        m0 = vsetq_lane_f32(f0, vdupq_n_f32(0), 0);
        m1 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
        m2 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m3 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    } else {
        u32 v1 = self->mUnk40;
        u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        u64 r0 = ((u64 (*)(u64))v4)(v2);
        u64 v5 = self->mUnk20;
        u32 v6 = At<u32>((void*)v2, 0x118);
        u64 t3 = (u64)((u64)v6 | 0x3F80000000000000ull);
        u64 v7 = At<u64>((void*)v5, 0x38);
        f64 v8 = At<f64>((void*)v2, 0x110);
        f32 v9 = At<f32>((void*)v7, 0x0);
        f32 v10 = At<f32>((void*)v7, 0x4);
        f32 v11 = At<f32>((void*)v7, 0x10);
        f32 v12 = At<f32>((void*)v7, 0x14);
        f32 v13 = At<f32>((void*)v7, 0x8);
        f32 v14 = At<f32>((void*)v7, 0xC);
        f32 v15 = At<f32>((void*)v7, 0x18);
        f32 v16 = At<f32>((void*)v7, 0x1C);
        f32 t4 = -(v11 * v16);
        f32 t5 = __builtin_elementwise_fma(-(v9), v14, t4);
        v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v11, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 1);
        f32 v17 = At<f32>((void*)v7, 0x20);
        f32 v18 = At<f32>((void*)v7, 0x24);
        f32 v19 = At<f32>((void*)v7, 0x28);
        f32 v20 = At<f32>((void*)v7, 0x2C);
        f32 t7 = __builtin_elementwise_fma(-(v17), v20, t5);
        v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v17, vdupq_n_f32(0), 0), 0), t6, 2);
        [[gnu::nodebug]] f32 t9 = -(v12 * v16);
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t8, 3);
        f32 t11 = __builtin_elementwise_fma(-(v10), v14, t9);
        v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v12, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v10, vdupq_n_f32(0), 0), 1);
        f32 t13 = -(v15 * v16);
        f64 v21 = At<f64>((void*)v2, 0x11C);
        u32 v22 = At<u32>((void*)v2, 0x124);
        f32 t14 = __builtin_elementwise_fma(-(v18), v20, t11);
        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v18, vdupq_n_f32(0), 0), 0), t12, 2);
        v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t15, 3);
        f32 t17 = __builtin_elementwise_fma(-(v13), v14, t13);
        v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v13, vdupq_n_f32(0), 0), 1);
        f32 t19 = __builtin_elementwise_fma(-(v19), v20, t17);
        v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v19, vdupq_n_f32(0), 0), 0), t18, 2);
        v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t20, 3);
        f64 t22 = __builtin_bit_cast(f64, t3);
        u64 t23 = (u64)((u64)v22 | 0x3F80000000000000ull);
        v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0))), 1));
        f64 t25 = __builtin_bit_cast(f64, t23);
        u64 v23 = self->mUnk48;
        v4f t26 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t25, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0))), 1));
        v4f t27 = vmulq_f32(t24, t10);
        v4f t28 = vmulq_f32(t26, t10);
        v4f t29 = vminq_f32(t27, t28);
        v4f t30 = vmaxq_f32(t27, t28);
        v4f t31 = vextq_f32(t29, t29, 2);
        v4f t32 = vextq_f32(t30, t30, 2);
        v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t31, t29)), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vget_low_f32(vaddq_f32(t32, t30)), vdup_n_f32(0));
        v4f t35 = vmulq_f32(t24, t16);
        v4f t36 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
        v4f t37 = vmulq_f32(t24, t21);
        v4f t38 = vcombine_f32(vpadd_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
        v4f t39 = vmulq_f32(t26, t21);
        v4f t40 = vmulq_f32(t26, t16);
        v4f t41 = vminq_f32(t37, t39);
        v4f t42 = vminq_f32(t35, t40);
        v4f t43 = vmaxq_f32(t35, t40);
        v4f t44 = vextq_f32(t42, t42, 2);
        v4f t45 = vmaxq_f32(t37, t39);
        v4f t46 = vextq_f32(t41, t41, 2);
        v4f t47 = vextq_f32(t43, t43, 2);
        v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t46, t41)), vdup_n_f32(0));
        v4f t49 = vextq_f32(t45, t45, 2);
        v4f t50 = vcombine_f32(vget_low_f32(vaddq_f32(t44, t42)), vdup_n_f32(0));
        v4f t51 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t43)), vdup_n_f32(0));
        v4f t52 = vcombine_f32(vget_low_f32(vaddq_f32(t49, t45)), vdup_n_f32(0));
        v4f t53 = vcombine_f32(vget_low_f32(vaddq_f32(t36, t38)), vdup_n_f32(0));
        v4f t54 = vcombine_f32(vget_low_f32(vsubq_f32(t38, t36)), vdup_n_f32(0));
        v4f t55 = vcombine_f32(vpadd_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
        v4f t56 = vcombine_f32(vpadd_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
        v4f t57 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
        v4f t58 = vcombine_f32(vpadd_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
        f32 t59 = 0.5f * vgetq_lane_f32(t53, 0);
        v4f t60 = vcombine_f32(vget_low_f32(vaddq_f32(t55, t56)), vdup_n_f32(0));
        v4f t61 = vcombine_f32(vget_low_f32(vsubq_f32(t56, t55)), vdup_n_f32(0));
        v4f t62 = vcombine_f32(vget_low_f32(vaddq_f32(t57, t58)), vdup_n_f32(0));
        v4f t63 = vcombine_f32(vget_low_f32(vsubq_f32(t58, t57)), vdup_n_f32(0));
        f32 t64 = 0.5f * vgetq_lane_f32(t60, 0);
        v4f t65 = vcombine_f32(vzip1_f32(vget_low_f32(t54), vget_low_f32(t61)), vdup_n_f32(0));
        f32 t66 = 0.5f * vgetq_lane_f32(t62, 0);
        At<f32>((void*)v23, 0x18) = t59;
        At<f32>((void*)v23, 0x1C) = t64;
        At<f32>((void*)v23, 0x20) = t66;
        u64 v24 = self->mUnk48;
        At<f64>((void*)v24, 0x24) = vgetq_lane_f64(vreinterpretq_f64_f32(t65), 0);
        At<f32>((void*)v24, 0x2C) = vgetq_lane_f32(t63, 0);
        m8 = r0;
        m0 = t63;
        m1 = t57;
        m2 = t65;
        m3 = t54;
    }
    return m8;
}
