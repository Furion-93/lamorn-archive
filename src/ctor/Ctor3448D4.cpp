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

extern const f32 G_71013BE4D0 __asm__("g_71013BE4D0");
extern const f32 G_71013BE548 __asm__("g_71013BE548");
extern const f32 G_71013BE910 __asm__("g_71013BE910");
extern const f32 G_71013BEAD4 __asm__("g_71013BEAD4");
extern const f32 G_71013BEB98 __asm__("g_71013BEB98");
extern const f32 G_71013BEC48 __asm__("g_71013BEC48");
extern const f32 G_71013BEEC8 __asm__("g_71013BEEC8");
extern const f32 G_71013BEECC __asm__("g_71013BEECC");
extern const f32 G_71013BEF30 __asm__("g_71013BEF30");
extern const f32 G_71013BEFA0 __asm__("g_71013BEFA0");
extern const f32 G_71013BEFA4 __asm__("g_71013BEFA4");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_710009CC40(void*, u64, void*, f32, f32, f32) __asm__("Fn_710009CC40");

struct Obj3448D4 {
    u8 mData[1];
};

Floats4f Init3448D4(Obj3448D4* self, u64 a1, f32 f0, f32 f1, f32 f2);

// 0x71003448D4
Floats4f Init3448D4(Obj3448D4* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 locC[0x34];
    At<u32>(locC, 0x0) = 0x0;
    Fn_710009CC40(self, a1, (locC + 0x0), f0, f1, f2);
    f32 v0 = At<f32>(locC, 0x14);
    f32 v1 = At<f32>(locC, 0x18);
    f32 v2 = At<f32>(locC, 0xC);
    f32 v3 = At<f32>(locC, 0x10);
    f32 v4 = At<f32>(locC, 0x1C);
    f32 v5 = At<f32>(locC, 0x20);
    f32 v6 = At<f32>(locC, 0x24);
    f32 v7 = At<f32>(locC, 0x28);
    f32 t0 = v1 * 3.0f;
    f32 v8 = At<f32>(locC, 0x4);
    f32 v9 = At<f32>(locC, 0x8);
    f32 t1 = v3 * 3.0f;
    f32 t2 = v0 * 3.0f;
    f32 t3 = v4 * 3.0f;
    f32 t4 = v5 * 3.0f;
    f32 t5 = v6 * 3.0f;
    f32 t6 = v2 + v2;
    f32 t7 = v3 * 5.0f;
    f32 t8 = v0 * 5.0f;
    f32 t9 = v1 * 5.0f;
    f32 t10 = t0 - v2;
    f32 t11 = t1 - v8;
    f32 t12 = t2 - v9;
    f32 t13 = t10 - t5;
    f32 t14 = t11 - t3;
    f32 t15 = v9 + v9;
    f32 t16 = t12 - t4;
    f32 v10 = At<f32>(locC, 0x2C);
    f32 v11 = At<f32>(locC, 0x30);
    f32 t17 = t14 + v7;
    f32 t18 = t16 + v10;
    f32 t19 = t13 + v11;
    f32 t20 = v8 + v8;
    f32 t21 = t20 - t7;
    f32 t22 = t15 - t8;
    f32 t23 = t6 - t9;
    f32 t24 = v5 * 4.0f;
    f32 t25 = v4 * 4.0f;
    f32 t26 = v6 * 4.0f;
    f32 t27 = t22 + t24;
    f32 t28 = t21 + t25;
    f32 t29 = t23 + t26;
    f32 t30 = v6 - v2;
    f32 t31 = t27 - v10;
    f32 t32 = v4 - v8;
    f32 t33 = t28 - v7;
    f32 t34 = t29 - v11;
    f32 t35 = v5 - v9;
    f32 t36 = t30 * 0.5f;
    f32 t37 = t32 * 0.5f;
    f32 t38 = t35 * 0.5f;
    f32 t39 = t17 * 0.75f;
    f32 t40 = t18 * 0.75f;
    f32 t41 = t19 * 0.75f;
    f32 t42 = t33 + t39;
    f32 t43 = t31 + t40;
    f32 t44 = t34 + t41;
    f32 t45 = t42 * 0.5f;
    f32 t46 = t43 * 0.5f;
    f32 t47 = t44 * 0.5f;
    f32 t48 = t37 + t45;
    f32 t49 = t38 + t46;
    f32 t50 = t36 + t47;
    f32 t51 = t48 * t48;
    f32 t52 = __builtin_elementwise_fma(t49, t49, t51);
    f32 t53 = __builtin_elementwise_fma(t50, t50, t52);
    v4f t54 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 m0;
    if (!(t53 > 0.0f)) {
        m0 = 0.0f;
    } else {
        f64 v12 = G_71013BF2E0;
        v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), t54, 0);
        v4f t56 = vcombine_f32(vget_low_f32(vmaxq_f32(t55, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t57 = vcombine_f32(vrsqrte_f32(vget_low_f32(t56)), vdup_n_f32(0));
        v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
        v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t58)), vdup_n_f32(0));
        v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
        v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
        v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t56), vget_low_f32(t61)), vdup_n_f32(0));
        v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
        f32 t64 = t53 * vgetq_lane_f32(t63, 0);
        m0 = t64;
    }
    f32 v13 = G_71013BE4D0;
    f32 v14 = G_71013BEB98;
    f32 t65 = t17 * v13;
    f32 t66 = t18 * v13;
    f32 t67 = t19 * v13;
    f32 t68 = t33 + t65;
    f32 t69 = t31 + t66;
    f32 t70 = t34 + t67;
    f32 t71 = t68 * v14;
    f32 t72 = t69 * v14;
    f32 t73 = t70 * v14;
    f32 t74 = t37 + t71;
    f32 t75 = t38 + t72;
    f32 t76 = t36 + t73;
    f32 t77 = t74 * t74;
    f32 t78 = __builtin_elementwise_fma(t75, t75, t77);
    f32 t79 = __builtin_elementwise_fma(t76, t76, t78);
    f32 m5;
    if (!(t79 > 0.0f)) {
        m5 = 0.0f;
    } else {
        f64 v15 = G_71013BF2E0;
        v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), t54, 0);
        v4f t81 = vcombine_f32(vget_low_f32(vmaxq_f32(t80, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t82 = vcombine_f32(vrsqrte_f32(vget_low_f32(t81)), vdup_n_f32(0));
        v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
        v4f t84 = vcombine_f32(vrsqrts_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
        v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
        v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
        v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t81), vget_low_f32(t86)), vdup_n_f32(0));
        v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
        f32 t89 = t79 * vgetq_lane_f32(t88, 0);
        m5 = t89;
    }
    f32 v16 = G_71013BEFA0;
    f32 v17 = G_71013BE548;
    f32 t90 = t17 * v16;
    f32 t91 = t18 * v16;
    f32 t92 = t19 * v16;
    f32 t93 = t33 + t90;
    f32 t94 = t31 + t91;
    f32 t95 = t34 + t92;
    f32 t96 = t93 * v17;
    f32 t97 = t94 * v17;
    f32 t98 = t95 * v17;
    f32 t99 = t37 + t96;
    f32 t100 = t38 + t97;
    f32 t101 = t36 + t98;
    f32 t102 = t99 * t99;
    f32 t103 = __builtin_elementwise_fma(t100, t100, t102);
    f32 t104 = __builtin_elementwise_fma(t101, t101, t103);
    f32 m6;
    if (!(t104 > 0.0f)) {
        m6 = 0.0f;
    } else {
        f64 v18 = G_71013BF2E0;
        v4f t105 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t104, vdupq_n_f32(0), 0), 0), t54, 0);
        v4f t106 = vcombine_f32(vget_low_f32(vmaxq_f32(t105, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t107 = vcombine_f32(vrsqrte_f32(vget_low_f32(t106)), vdup_n_f32(0));
        v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t107)), vdup_n_f32(0));
        v4f t109 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t108)), vdup_n_f32(0));
        v4f t110 = vcombine_f32(vmul_f32(vget_low_f32(t107), vget_low_f32(t109)), vdup_n_f32(0));
        v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
        v4f t112 = vcombine_f32(vrsqrts_f32(vget_low_f32(t106), vget_low_f32(t111)), vdup_n_f32(0));
        v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));
        f32 t114 = t104 * vgetq_lane_f32(t113, 0);
        m6 = t114;
    }
    f32 v19 = G_71013BEEC8;
    f32 v20 = G_71013BEFA4;
    f32 t115 = t17 * v19;
    f32 t116 = t18 * v19;
    f32 t117 = t19 * v19;
    f32 t118 = t33 + t115;
    f32 t119 = t31 + t116;
    f32 t120 = t34 + t117;
    f32 t121 = t118 * v20;
    f32 t122 = t119 * v20;
    f32 t123 = t120 * v20;
    f32 t124 = t37 + t121;
    f32 t125 = t38 + t122;
    f32 t126 = t36 + t123;
    f32 t127 = t124 * t124;
    f32 t128 = __builtin_elementwise_fma(t125, t125, t127);
    f32 t129 = __builtin_elementwise_fma(t126, t126, t128);
    f32 m9;
    if (!(t129 > 0.0f)) {
        m9 = 0.0f;
    } else {
        f64 v21 = G_71013BF2E0;
        v4f t130 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t129, vdupq_n_f32(0), 0), 0), t54, 0);
        v4f t131 = vcombine_f32(vget_low_f32(vmaxq_f32(t130, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t132 = vcombine_f32(vrsqrte_f32(vget_low_f32(t131)), vdup_n_f32(0));
        v4f t133 = vcombine_f32(vmul_f32(vget_low_f32(t132), vget_low_f32(t132)), vdup_n_f32(0));
        v4f t134 = vcombine_f32(vrsqrts_f32(vget_low_f32(t131), vget_low_f32(t133)), vdup_n_f32(0));
        v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t132), vget_low_f32(t134)), vdup_n_f32(0));
        v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t135)), vdup_n_f32(0));
        v4f t137 = vcombine_f32(vrsqrts_f32(vget_low_f32(t131), vget_low_f32(t136)), vdup_n_f32(0));
        v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t137)), vdup_n_f32(0));
        f32 t139 = t129 * vgetq_lane_f32(t138, 0);
        m9 = t139;
    }
    f32 v22 = G_71013BEECC;
    f32 t140 = t17 * v22;
    f32 t141 = t18 * v22;
    f32 t142 = t19 * v22;
    f32 t143 = t33 + t140;
    f32 t144 = t31 + t141;
    f32 v23 = G_71013BEC48;
    f32 t145 = t34 + t142;
    f32 t146 = t143 * v23;
    f32 t147 = t144 * v23;
    f32 t148 = t145 * v23;
    f32 t149 = t37 + t146;
    f32 t150 = t38 + t147;
    f32 t151 = t36 + t148;
    f32 t152 = t149 * t149;
    f32 t153 = __builtin_elementwise_fma(t150, t150, t152);
    f32 t154 = __builtin_elementwise_fma(t151, t151, t153);
    f32 m13;
    if (!(t154 > 0.0f)) {
        m13 = 0.0f;
    } else {
        v4f t155 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t154, vdupq_n_f32(0), 0), 0), t54, 0);
        f64 v24 = G_71013BF2E0;
        v4f t156 = vcombine_f32(vget_low_f32(vmaxq_f32(t155, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t157 = vcombine_f32(vrsqrte_f32(vget_low_f32(t156)), vdup_n_f32(0));
        v4f t158 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t157)), vdup_n_f32(0));
        v4f t159 = vcombine_f32(vrsqrts_f32(vget_low_f32(t156), vget_low_f32(t158)), vdup_n_f32(0));
        v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t157), vget_low_f32(t159)), vdup_n_f32(0));
        v4f t161 = vcombine_f32(vmul_f32(vget_low_f32(t160), vget_low_f32(t160)), vdup_n_f32(0));
        v4f t162 = vcombine_f32(vrsqrts_f32(vget_low_f32(t156), vget_low_f32(t161)), vdup_n_f32(0));
        v4f t163 = vcombine_f32(vmul_f32(vget_low_f32(t160), vget_low_f32(t162)), vdup_n_f32(0));
        f32 t164 = t154 * vgetq_lane_f32(t163, 0);
        m13 = t164;
    }
    f32 v25 = G_71013BE910;
    f32 t165 = __builtin_elementwise_fma(m0, v25, 0.0f);
    f32 v26 = G_71013BEF30;
    f32 t166 = __builtin_elementwise_fma(m5, v26, t165);
    f32 t167 = __builtin_elementwise_fma(m6, v26, t166);
    f32 v27 = G_71013BEAD4;
    f32 t168 = __builtin_elementwise_fma(m9, v27, t167);
    f32 t169 = __builtin_elementwise_fma(m13, v27, t168);
    f32 t170 = t169 * 0.5f;
    return {t170, t169, v27, m13};
}
