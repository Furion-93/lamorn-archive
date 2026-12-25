// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));

struct Obj3717A8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Ret3717A8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

Ret3717A8 Fn_71003717A8(Obj3717A8* self) __asm__("Fn_71003717A8");

// 0x71003717A8
Ret3717A8 Fn_71003717A8(Obj3717A8* self) {
    Ret3717A8 ret;
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = At<f32>(G_71013BEF24, 0);
    f32 t0 = v0 * v2;
    f32 v3 = At<f32>(G_71013BED30, 0);
    f32 t1 = v1 * v2;
    f32 v4 = self->mUnk08;
    f32 t2 = __builtin_fabsf(t0);
    f32 m0;
    if (t2 <= v3) {
        m0 = t0;
    } else {
        f32 v5 = At<f32>(G_71013BEE04, 0);
        f32 v6 = At<f32>(G_71013BEC34, 0);
        f32 t3 = t0 * v5;
        f32 t4 = __builtin_bit_cast(f32, (u32)(t3 != t3 ? 0 : t3 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t3 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t3));
        f32 t5 = (f32)__builtin_bit_cast(s32, t4);
        f32 t6 = __builtin_elementwise_fma(t5, v6, t0);
        f32 t7 = t6 + v6;
        f32 v7 = At<f32>(G_71013BE478, 0);
        f32 v8 = At<f32>(G_71013BEB2C, 0);
        f32 t8 = t6 + v7;
        f32 t9 = t6 + v8;
        f32 t10 = v8 - t6;
        f32 t11 = (t10 >= 0.0f) ? t8 : t6;
        f32 t12 = (t9 >= 0.0f) ? t7 : t11;
        m0 = t12;
    }
    f32 t13 = v4 * v2;
    f32 t14 = __builtin_fabsf(t1);
    f32 m4;
    if (t14 <= v3) {
        m4 = t1;
    } else {
        f32 v9 = At<f32>(G_71013BEE04, 0);
        f32 v10 = At<f32>(G_71013BEC34, 0);
        f32 t15 = t1 * v9;
        f32 t16 = __builtin_bit_cast(f32, (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15));
        f32 t17 = (f32)__builtin_bit_cast(s32, t16);
        f32 t18 = __builtin_elementwise_fma(t17, v10, t1);
        f32 t19 = t18 + v10;
        f32 v11 = At<f32>(G_71013BE478, 0);
        f32 v12 = At<f32>(G_71013BEB2C, 0);
        f32 t20 = t18 + v11;
        f32 t21 = t18 + v12;
        f32 t22 = v12 - t18;
        f32 t23 = (t22 >= 0.0f) ? t20 : t18;
        f32 t24 = (t21 >= 0.0f) ? t19 : t23;
        m4 = t24;
    }
    f32 t25 = __builtin_fabsf(t13);
    f32 m9;
    if (t25 <= v3) {
        m9 = t13;
    } else {
        f32 v13 = At<f32>(G_71013BEE04, 0);
        f32 v14 = At<f32>(G_71013BEC34, 0);
        f32 t26 = t13 * v13;
        f32 t27 = __builtin_bit_cast(f32, (u32)(t26 != t26 ? 0 : t26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t26));
        f32 t28 = (f32)__builtin_bit_cast(s32, t27);
        f32 t29 = __builtin_elementwise_fma(t28, v14, t13);
        f32 t30 = t29 + v14;
        f32 v15 = At<f32>(G_71013BE478, 0);
        f32 v16 = At<f32>(G_71013BEB2C, 0);
        f32 t31 = t29 + v15;
        f32 t32 = t29 + v16;
        f32 t33 = v16 - t29;
        f32 t34 = (t33 >= 0.0f) ? t31 : t29;
        f32 t35 = (t32 >= 0.0f) ? t30 : t34;
        m9 = t35;
    }
    f32 t36 = m4 * m4;
    f32 t37 = m0 * m0;
    f32 v17 = At<f32>(G_71013BE5A4, 0);
    f32 t38 = m9 * m9;
    f32 v18 = At<f32>(G_71013BEC3C, 0);
    f32 t39 = m4 * m4;
    f32 t40 = m0 * m0;
    f32 t41 = m9 * m9;
    f32 v19 = At<f32>(G_71013BEF78, 0x4);
    ret.mUnk0C = 0x0;
    f32 t42 = m4 * t36;
    f32 t43 = m0 * t37;
    f32 t44 = t39 * t39;
    f32 t45 = t40 * t40;
    f32 t46 = __builtin_elementwise_fma(t39, v17, 1.0f);
    f32 t47 = __builtin_elementwise_fma(t40, v17, 1.0f);
    f32 t48 = m4 * v18;
    f32 t49 = m0 * v18;
    f32 t50 = m9 * v18;
    f32 t51 = m9 * t38;
    f32 t52 = __builtin_elementwise_fma(t41, v17, 1.0f);
    f32 v20 = At<f32>(G_71013BE69C, 0);
    ret.mUnk1C = 0x0;
    ret.mUnk2C = 0x0;
    f32 t53 = __builtin_elementwise_fma(t42, v19, t48);
    f32 t54 = __builtin_elementwise_fma(t43, v19, t49);
    f32 t55 = t36 * t42;
    f32 t56 = __builtin_elementwise_fma(t44, v20, t46);
    f32 t57 = __builtin_elementwise_fma(t45, v20, t47);
    f32 t58 = t39 * t44;
    f32 t59 = __builtin_elementwise_fma(t51, v19, t50);
    f32 t60 = t41 * t41;
    f32 t61 = t38 * t51;
    f32 t62 = t36 * t55;
    f32 t63 = t39 * t58;
    f32 t64 = __builtin_elementwise_fma(t60, v20, t52);
    f32 v21 = At<f32>(G_71013BE6E4, 0);
    f32 t65 = t41 * t60;
    f32 t66 = t38 * t61;
    f32 t67 = __builtin_elementwise_fma(t58, v21, t56);
    f32 v22 = At<f32>(G_71013BE8FC, 0);
    f32 t68 = t41 * t65;
    f32 t69 = __builtin_elementwise_fma(t55, v22, t53);
    f32 t70 = t40 * t45;
    f32 t71 = t37 * t43;
    f32 v23 = At<f32>(G_71013BE9B4, 0);
    f32 t72 = __builtin_elementwise_fma(t61, v22, t59);
    f32 t73 = t40 * t70;
    f32 t74 = t37 * t71;
    f32 t75 = __builtin_elementwise_fma(t71, v22, t54);
    f32 v24 = At<f32>(G_71013BEF78, 0);
    f32 t76 = __builtin_elementwise_fma(t70, v21, t57);
    f32 t77 = __builtin_elementwise_fma(t62, v23, t69);
    f32 t78 = __builtin_elementwise_fma(t66, v23, t72);
    v4f t79 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t80 = __builtin_elementwise_fma(t73, v24, t76);
    f32 t81 = __builtin_elementwise_fma(t74, v23, t75);
    f32 t82 = __builtin_elementwise_fma(t63, v24, t67);
    f32 t83 = __builtin_elementwise_fma(t65, v21, t64);
    f32 t84 = __builtin_elementwise_fma(t68, v24, t83);
    f32 t85 = t80 * t80;
    f32 t86 = __builtin_elementwise_fma(t81, t81, t85);
    f32 t87 = t82 * t82;
    f32 t88 = __builtin_elementwise_fma(t77, t77, t87);
    v4f t89 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t86, vdupq_n_f32(0), 0), 0), t79, 0);
    f32 t90 = t84 * t84;
    f32 t91 = __builtin_elementwise_fma(t78, t78, t90);
    v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t88, vdupq_n_f32(0), 0), 0), t79, 0);
    v4f t93 = vcombine_f32(vrsqrte_f32(vget_low_f32(t92)), vdup_n_f32(0));
    v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), t79, 0);
    v4f t95 = vcombine_f32(vrsqrte_f32(vget_low_f32(t89)), vdup_n_f32(0));
    v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
    v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
    v4f t98 = vcombine_f32(vrsqrte_f32(vget_low_f32(t94)), vdup_n_f32(0));
    v4f t99 = vcombine_f32(vrsqrts_f32(vget_low_f32(t92), vget_low_f32(t96)), vdup_n_f32(0));
    v4f t100 = vcombine_f32(vrsqrts_f32(vget_low_f32(t89), vget_low_f32(t97)), vdup_n_f32(0));
    v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
    v4f t102 = vcombine_f32(vrsqrts_f32(vget_low_f32(t94), vget_low_f32(t101)), vdup_n_f32(0));
    v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t99)), vdup_n_f32(0));
    v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t95), vget_low_f32(t100)), vdup_n_f32(0));
    f32 t105 = t82 * vgetq_lane_f32(t103, 0);
    f32 t106 = t81 * vgetq_lane_f32(t104, 0);
    f32 t107 = t80 * vgetq_lane_f32(t104, 0);
    f32 t108 = t77 * vgetq_lane_f32(t103, 0);
    f32 t109 = -(t77 * vgetq_lane_f32(t103, 0));
    v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t102)), vdup_n_f32(0));
    f32 t111 = t78 * vgetq_lane_f32(t110, 0);
    f32 t112 = t84 * vgetq_lane_f32(t110, 0);
    f32 t113 = t106 * t108;
    f32 t114 = t107 * t108;
    f32 t115 = t106 * t111;
    f32 t116 = -(t112 * t106);
    f32 t117 = t106 * t105;
    f32 t118 = t105 * t112;
    f32 t119 = -(t111 * t107);
    f32 t120 = t107 * t112;
    f32 t121 = __builtin_elementwise_fma(t112, t113, t119);
    f32 t122 = __builtin_elementwise_fma(t112, t114, t115);
    f32 t123 = __builtin_elementwise_fma(t111, t113, t120);
    f32 t124 = __builtin_elementwise_fma(t111, t114, t116);
    ret.mUnk20 = t109;
    ret.mUnk24 = t117;
    f32 t125 = t105 * t111;
    f32 t126 = t107 * t105;
    ret.mUnk00 = t118;
    ret.mUnk04 = t121;
    ret.mUnk08 = t122;
    ret.mUnk18 = t124;
    ret.mUnk10 = t125;
    ret.mUnk14 = t123;
    ret.mUnk28 = t126;
    return ret;
}
