// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj1F3570 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Ret1F3570 {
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
};

Ret1F3570 Fn_71001F3570(Obj1F3570* self, u8* a1) __asm__("Fn_71001F3570");

// 0x71001F3570
Ret1F3570 Fn_71001F3570(Obj1F3570* self, u8* a1) {
    Ret1F3570 ret;
    f32 v0 = self->mUnk08;
    f32 t0 = v0 * 0.5f;
    f32 r0 = Fn_cosf(t0);
    f32 r1 = Fn_sinf(t0);
    f32 t1 = r1 * 0.0f;
    f32 v1 = self->mUnk00;
    f32 t2 = v1 * 0.5f;
    f32 r2 = Fn_cosf(t2);
    f32 r3 = Fn_sinf(t2);
    f32 t3 = r3 * 0.0f;
    f32 v2 = self->mUnk04;
    f32 v3 = At<f32>(G_71013BE4D4, 0);
    f32 t4 = v2 * v3;
    f32 v4 = At<f32>(G_71013BEF24, 0);
    [[gnu::nodebug]] f32 t5 = t4 * v4;
    f32 t6 = t5 * 0.5f;
    f32 r4 = Fn_cosf(t6);
    f32 r5 = Fn_sinf(t6);
    f32 t7 = t3 * r5;
    f32 t8 = r2 * r5;
    f32 t9 = __builtin_elementwise_fma(r4, t3, t8);
    f32 t10 = r5 * 0.0f;
    f32 t11 = __builtin_elementwise_fma(t10, r3, t7);
    f32 t12 = r2 * t10;
    f32 t13 = __builtin_elementwise_fma(t10, r3, t9);
    f32 t14 = __builtin_elementwise_fma(r4, t3, t12);
    [[gnu::nodebug]] f32 t15 = __builtin_elementwise_fma(r4, r3, t12);
    f32 t16 = __builtin_elementwise_fma(t10, t3, t11);
    f32 t17 = __builtin_elementwise_fma(-(t3), t10, t13);
    f32 t18 = __builtin_elementwise_fma(t10, t3, t14);
    [[gnu::nodebug]] f32 t19 = __builtin_elementwise_fma(r5, t3, t15);
    f32 t20 = __builtin_elementwise_fma(r4, r2, -(t16));
    f32 t21 = __builtin_elementwise_fma(-(r3), r5, t18);
    f32 t22 = __builtin_elementwise_fma(-(t3), t10, t19);
    f32 t23 = r0 * t17;
    f32 t24 = t1 * t17;
    f32 t25 = __builtin_elementwise_fma(t20, t1, t23);
    f32 t26 = __builtin_elementwise_fma(t22, t1, t24);
    f32 t27 = r0 * t22;
    f32 t28 = __builtin_elementwise_fma(t20, t1, t27);
    f32 t29 = r0 * t21;
    f32 t30 = __builtin_elementwise_fma(t20, r1, t29);
    f32 t31 = __builtin_elementwise_fma(t21, t1, t25);
    f32 t32 = __builtin_elementwise_fma(t21, r1, t26);
    f32 t33 = __builtin_elementwise_fma(t17, r1, t28);
    f32 t34 = __builtin_elementwise_fma(-(r1), t22, t31);
    f32 t35 = __builtin_elementwise_fma(t20, r0, -(t32));
    f32 t36 = __builtin_elementwise_fma(-(t1), t21, t33);
    f32 t37 = __builtin_elementwise_fma(t22, t1, t30);
    f32 t38 = __builtin_elementwise_fma(-(t1), t17, t37);
    f32 t39 = t34 * 0.0f;
    f32 t40 = t36 * 0.0f;
    f32 t41 = __builtin_elementwise_fma(t35, 0.0f, t40);
    f32 t42 = __builtin_elementwise_fma(t35, 0.0f, t38);
    f32 t43 = __builtin_elementwise_fma(t36, 0.0f, t39);
    f32 t44 = __builtin_elementwise_fma(t36, -0.0f, t42);
    f32 t45 = t38 * 0.0f;
    f32 t46 = __builtin_elementwise_fma(t35, 0.0f, t45);
    f32 t47 = __builtin_elementwise_fma(t35, 0.0f, t34);
    f32 t48 = t36 + t39;
    f32 t49 = t35 + t39;
    f32 t50 = t35 + t40;
    f32 t51 = t41 - t34;
    f32 t52 = t38 + t43;
    f32 t53 = __builtin_elementwise_fma(t38, 0.0f, t48);
    f32 t54 = __builtin_elementwise_fma(t38, -0.0f, t49);
    f32 t55 = __builtin_elementwise_fma(t34, -0.0f, t50);
    f32 t56 = __builtin_elementwise_fma(t38, -0.0f, t47);
    f32 t57 = t36 * t53;
    f32 t58 = __builtin_elementwise_fma(t54, t35, t57);
    f32 t59 = t34 * t53;
    f32 t60 = __builtin_elementwise_fma(t44, t35, t59);
    f32 t61 = t38 * t53;
    f32 t62 = __builtin_elementwise_fma(t51, t35, t61);
    f32 t63 = __builtin_elementwise_fma(-(t44), t38, t58);
    f32 t64 = __builtin_elementwise_fma(-(t51), t36, t60);
    f32 t65 = __builtin_elementwise_fma(-(t54), t34, t62);
    f32 t66 = __builtin_elementwise_fma(-(t34), t51, -(t63));
    f32 t67 = __builtin_elementwise_fma(-(t38), t54, -(t64));
    f32 t68 = __builtin_elementwise_fma(-(t36), t44, -(t65));
    v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
    v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 1);
    v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
    v4f t74 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t67, vdupq_n_f32(0), 0), 0), t71, 1);
    v4f t75 = vcombine_f32(vget_low_f32(vaddq_f32(t70, t73)), vdup_n_f32(0));
    v4f t76 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t68, vdupq_n_f32(0), 0), 0), t74, 2);
    v4f t77 = vcombine_f32(vpadd_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
    v4f t78 = vcombine_f32(vrsqrte_f32(vget_low_f32(t77)), vdup_n_f32(0));
    v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t78)), vdup_n_f32(0));
    v4f t80 = vcombine_f32(vrsqrts_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
    v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t80)), vdup_n_f32(0));
    f32 t82 = t38 * t52;
    f32 t83 = __builtin_elementwise_fma(t55, t35, t82);
    f32 t84 = __builtin_elementwise_fma(-(t56), t34, t83);
    v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t81)), vdup_n_f32(0));
    v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t77), vget_low_f32(t85)), vdup_n_f32(0));
    f32 t87 = t46 - t36;
    f32 t88 = t34 * t52;
    [[gnu::nodebug]] f32 t89 = t36 * t52;
    f32 t90 = __builtin_elementwise_fma(t87, t35, t88);
    f32 t91 = __builtin_elementwise_fma(t56, t35, t89);
    f32 t92 = __builtin_elementwise_fma(-(t36), t87, -(t84));
    v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t81), vget_low_f32(t86)), vdup_n_f32(0));
    f32 t94 = __builtin_elementwise_fma(-(t55), t36, t90);
    f32 t95 = __builtin_elementwise_fma(-(t87), t38, t91);
    f32 t96 = __builtin_elementwise_fma(t36, t87, t84);
    f32 t97 = __builtin_elementwise_fma(-(t38), t56, -(t94));
    f32 t98 = __builtin_elementwise_fma(-(t34), t55, -(t95));
    f32 t99 = __builtin_elementwise_fma(t38, t56, t94);
    f32 v5 = At<f32>(a1, 0x8);
    v4f t100 = vmulxq_laneq_f32(t76, t93, 0);
    f32 t101 = __builtin_elementwise_fma(t34, t55, t95);
    f32 t102 = t92 * vgetq_lane_f32(t100, 0);
    f32 t103 = vgetq_lane_f32(t100, 2);
    f32 t104 = t97 * vgetq_lane_f32(t100, 2);
    f32 t105 = __builtin_elementwise_fma(t96, vgetq_lane_f32(t100, 1), t104);
    f32 t106 = t98 * vgetq_lane_f32(t100, 1);
    f32 t107 = __builtin_elementwise_fma(t99, vgetq_lane_f32(t100, 0), t106);
    f32 t108 = __builtin_elementwise_fma(t101, vgetq_lane_f32(t100, 2), t102);
    v4f t109 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t109), vget_low_f32(t109)), vdup_n_f32(0));
    v4f t111 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t112 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t105, vdupq_n_f32(0), 0), 1);
    v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
    v4f t114 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0), t111, 1);
    v4f t115 = vcombine_f32(vget_low_f32(vaddq_f32(t110, t113)), vdup_n_f32(0));
    v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 0), t114, 2);
    v4f t117 = vcombine_f32(vpadd_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
    v4f t118 = vcombine_f32(vrsqrte_f32(vget_low_f32(t117)), vdup_n_f32(0));
    v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
    v4f t120 = vcombine_f32(vrsqrts_f32(vget_low_f32(t117), vget_low_f32(t119)), vdup_n_f32(0));
    v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
    f32 v6 = At<f32>(a1, 0x0);
    f32 v7 = At<f32>(a1, 0x4);
    v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t121)), vdup_n_f32(0));
    v4f t123 = vcombine_f32(vrsqrts_f32(vget_low_f32(t117), vget_low_f32(t122)), vdup_n_f32(0));
    v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
    f32 t125 = vgetq_lane_f32(t100, 1);
    f32 t126 = -(t103);
    ret.mUnk20 = t126;
    v4f t127 = vmulxq_laneq_f32(t116, t124, 0);
    f32 t128 = -(t125);
    ret.mUnk10 = t128;
    f32 t129 = t126 * vgetq_lane_f32(t127, 0);
    f32 t130 = -(vgetq_lane_f32(t100, 0));
    f32 t131 = t128 * vgetq_lane_f32(t127, 2);
    f32 t132 = __builtin_elementwise_fma(t103, vgetq_lane_f32(t127, 1), t131);
    ret.mUnk14 = vgetq_lane_f32(t127, 1);
    ret.mUnk24 = vgetq_lane_f32(t127, 2);
    f32 t133 = t130 * vgetq_lane_f32(t127, 1);
    f32 t134 = __builtin_elementwise_fma(t125, vgetq_lane_f32(t127, 0), t133);
    ret.mUnk00 = t130;
    ret.mUnk04 = vgetq_lane_f32(t127, 0);
    f32 t135 = __builtin_elementwise_fma(vgetq_lane_f32(t100, 0), vgetq_lane_f32(t127, 2), t129);
    ret.mUnk08 = t132;
    ret.mUnk0C = v6;
    ret.mUnk28 = t134;
    ret.mUnk2C = v5;
    ret.mUnk18 = t135;
    ret.mUnk1C = v7;
    return ret;
}
