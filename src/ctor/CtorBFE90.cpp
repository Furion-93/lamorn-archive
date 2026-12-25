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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");

struct ObjBFE90 {
    u16 mUnk00;  // 0x00
    u8 mPad2[0x2];
    u16 mUnk04;  // 0x04
    u16 mUnk06;  // 0x06
};

Floats4f InitBFE90(ObjBFE90* self, u8* a1);

// 0x71000BFE90
Floats4f InitBFE90(ObjBFE90* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x48);
    u64 v1 = (u64)(s16)self->mUnk00;
    u64 v2 = (u64)(s16)self->mUnk04;
    u64 v3 = (u64)(s16)At<u16>((void*)v0, 0x48);
    u64 t0 = (u64)(v0 + v3);
    u64 t1 = (u64)((u8*)t0) + (v1 << 1);
    u64 v4 = (u64)(s16)At<u16>((void*)t1, 0x0);
    u64 t2 = (u64)((u8*)t0) + (v2 << 1);
    u64 v5 = (u64)(s16)At<u16>((void*)t2, 0x0);
    u64 v6 = (u64)(s16)At<u16>(a1, 0x80);
    u64 t3 = (u64)((u64)(u64)a1 + v6);
    u64 t4 = (u64)((u8*)v0) + v4;
    u32 v7 = (u32)At<u8>((void*)t4, 0x0);
    u64 t5 = (u64)((u8*)v0) + v5;
    u32 v8 = (u32)At<u8>((void*)t5, 0x0);
    u64 t6 = (u64)(t3 + (u64)(u64)(u32)v7 * (u64)(u64)(u32)0x18u);
    u64 t7 = (u64)(t3 + (u64)(u64)(u32)v8 * (u64)(u64)(u32)0x18u);
    u64 v9 = (u64)(s16)At<u16>(a1, 0x88);
    f32 v10 = At<f32>((void*)t6, 0xC);
    f32 v11 = At<f32>((void*)t6, 0x10);
    f32 v12 = At<f32>((void*)t7, 0xC);
    f32 v13 = At<f32>((void*)t7, 0x10);
    f32 t8 = v11 - v13;
    f32 v14 = At<f32>((void*)t6, 0x14);
    u64 v15 = (u64)(s16)self->mUnk06;
    f32 t9 = v10 - v12;
    f32 v16 = At<f32>((void*)t7, 0x14);
    u64 t10 = (u64)((u64)(u64)a1 + v9);
    u64 t11 = (u64)(t10 + v15);
    f32 v17 = At<f32>((void*)t11, 0x18);
    f32 t12 = v14 - v16;
    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 1);
    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t14, 1);
    v4f t17 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t16, 2);
    v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t13)), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vget_low_f32(vaddq_f32(t17, t19)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vpadd_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
    v4f t22 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t21)), vdup_n_f32(0));
    v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
    v4f t24 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t21, t23)), vdup_n_f32(0));
    v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t24)), vdup_n_f32(0));
    v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t25)), vdup_n_f32(0));
    v4f t27 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t21, t26)), vdup_n_f32(0));
    v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t27)), vdup_n_f32(0));
    f32 v18 = At<f32>((void*)t11, 0x10);
    f32 v19 = At<f32>((void*)t11, 0x14);
    f32 t29 = -(v19);
    v4f t30 = vmulxq_laneq_f32(t18, t28, 0);
    f32 t31 = t29 * vgetq_lane_f32(t30, 2);
    f32 t32 = __builtin_elementwise_fma(v17, vgetq_lane_f32(t30, 1), t31);
    f32 t33 = -(v17);
    f32 t34 = t33 * vgetq_lane_f32(t30, 0);
    f32 t35 = vgetq_lane_f32(t30, 2);
    f32 t36 = __builtin_elementwise_fma(v18, vgetq_lane_f32(t30, 2), t34);
    f32 t37 = -(v18);
    f32 t38 = vgetq_lane_f32(t30, 1);
    f32 t39 = t37 * vgetq_lane_f32(t30, 1);
    f32 t40 = __builtin_elementwise_fma(v19, vgetq_lane_f32(t30, 0), t39);
    v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 1);
    v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t41, 1);
    v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t42)), vdup_n_f32(0));
    v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), t44, 2);
    v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t43)), vdup_n_f32(0));
    v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t45)), vdup_n_f32(0));
    v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
    v4f t50 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t49)), vdup_n_f32(0));
    v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t50)), vdup_n_f32(0));
    v4f t52 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t49, t51)), vdup_n_f32(0));
    v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t52)), vdup_n_f32(0));
    v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t53)), vdup_n_f32(0));
    v4f t55 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t49, t54)), vdup_n_f32(0));
    v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t55)), vdup_n_f32(0));
    v4f t57 = vmulxq_laneq_f32(t46, t56, 0);
    f32 t58 = vgetq_lane_f32(t57, 2);
    u32 t59 = __builtin_bit_cast(u32, vgetq_lane_f32(t57, 0));
    f32 t60 = vgetq_lane_f32(t57, 1);
    f32 m10;
    f32 m9;
    f32 m11;
    if ((u32)(0x7F800000u & (u32)~t59) == 0) {
        m10 = 0.0f;
        m9 = 0.0f;
        m11 = 0.0f;
    } else {
        u32 t61 = __builtin_bit_cast(u32, t60);
        f32 m5;
        f32 m4;
        f32 m6;
        if ((u32)(0x7F800000u & (u32)~t61) == 0) {
            m5 = 0.0f;
            m4 = 0.0f;
            m6 = 0.0f;
        } else {
            u32 t62 = __builtin_bit_cast(u32, t58);
            f32 m1;
            f32 m0;
            f32 m2;
            if ((u32)(0x7F800000u & (u32)~t62) == 0) {
                m1 = 0.0f;
                m0 = 0.0f;
                m2 = 0.0f;
            } else {
                f64 t63 = __builtin_bit_cast(f64, (u64)t62);
                v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t57, t57)), vdup_n_f32(0));
                f32 t65 = t60 * t60;
                f32 t66 = __builtin_elementwise_fma(vgetq_lane_f32(t57, 0), vgetq_lane_f32(t57, 0), t65);
                f32 t67 = __builtin_elementwise_fma(t58, t58, t66);
                v4f t68 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t57), 1));
                v4f t69 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t63, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t70 = vcombine_f32(vget_low_f32(vaddq_f32(t69, t64)), vdup_n_f32(0));
                v4f t71 = vcombine_f32(vpadd_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
                v4f t72 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t71)), vdup_n_f32(0));
                v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t72)), vdup_n_f32(0));
                v4f t74 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t71, t73)), vdup_n_f32(0));
                v4f t75 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t74)), vdup_n_f32(0));
                v4f t76 = vcombine_f32(vget_low_f32(vmulq_f32(t75, t75)), vdup_n_f32(0));
                v4f t77 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t71, t76)), vdup_n_f32(0));
                v4f t78 = vcombine_f32(vget_low_f32(vmulq_f32(t75, t77)), vdup_n_f32(0));
                v4f t79 = vmulxq_laneq_f32(t68, t78, 0);
                f32 v20 = G_71013BE960;
                f32 t80 = vgetq_lane_f32(t79, 2);
                f32 t81 = vgetq_lane_f32(t79, 1);
                f32 t82 = (!(t67 >= v20)) ? 0.0f : vgetq_lane_f32(t79, 0);
                f32 t83 = (!(t67 >= v20)) ? 0.0f : t81;
                f32 t84 = (!(t67 >= v20)) ? 0.0f : t80;
                m1 = t82;
                m0 = t83;
                m2 = t84;
            }
            m5 = m1;
            m4 = m0;
            m6 = m2;
        }
        m10 = m5;
        m9 = m4;
        m11 = m6;
    }
    f32 t85 = -(t38 * t58);
    f32 t86 = __builtin_elementwise_fma(t60, t35, t85);
    At<f32>((void*)t11, 0x0) = m10;
    At<f32>((void*)t11, 0x4) = m9;
    f32 t87 = -(t35 * vgetq_lane_f32(t57, 0));
    f32 t88 = __builtin_elementwise_fma(t58, vgetq_lane_f32(t30, 0), t87);
    f32 t89 = -(vgetq_lane_f32(t30, 0) * t60);
    f32 t90 = __builtin_elementwise_fma(vgetq_lane_f32(t57, 0), t38, t89);
    v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 1);
    v4f t93 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t94 = vcombine_f32(vget_low_f32(vmulq_f32(t93, t93)), vdup_n_f32(0));
    v4f t95 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), t91, 1);
    v4f t96 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t90, vdupq_n_f32(0), 0), 0), t95, 2);
    v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(t92, t92)), vdup_n_f32(0));
    v4f t98 = vcombine_f32(vget_low_f32(vaddq_f32(t94, t97)), vdup_n_f32(0));
    v4f t99 = vcombine_f32(vpadd_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
    v4f t100 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t99)), vdup_n_f32(0));
    v4f t101 = vcombine_f32(vget_low_f32(vmulq_f32(t100, t100)), vdup_n_f32(0));
    v4f t102 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t99, t101)), vdup_n_f32(0));
    v4f t103 = vcombine_f32(vget_low_f32(vmulq_f32(t100, t102)), vdup_n_f32(0));
    v4f t104 = vcombine_f32(vget_low_f32(vmulq_f32(t103, t103)), vdup_n_f32(0));
    v4f t105 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t99, t104)), vdup_n_f32(0));
    f32 t106 = v13 * m9;
    f32 t107 = __builtin_elementwise_fma(v12, m10, t106);
    f32 t108 = __builtin_elementwise_fma(v16, m11, t107);
    v4f t109 = vcombine_f32(vget_low_f32(vmulq_f32(t103, t105)), vdup_n_f32(0));
    At<f32>((void*)t11, 0x8) = m11;
    At<f32>((void*)t11, 0xC) = t108;
    v4f t110 = vmulxq_laneq_f32(t96, t109, 0);
    At<f64>((void*)t11, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t110), 0);
    u64 t111 = (u64)(t11 + 0x18ull);
    At<f32>((void*)t111, 0x0) = vgetq_lane_f32(t110, 2);
    return {vgetq_lane_f32(t110, 0), v13, v16, vgetq_lane_f32(t96, 0)};
}
