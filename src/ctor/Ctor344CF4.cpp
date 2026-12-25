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

extern const f32 G_71013BE548 __asm__("g_71013BE548");
extern const f32 G_71013BE5FC __asm__("g_71013BE5FC");
extern const f32 G_71013BE910 __asm__("g_71013BE910");
extern const f32 G_71013BEA74 __asm__("g_71013BEA74");
extern const f32 G_71013BEAD4 __asm__("g_71013BEAD4");
extern const f32 G_71013BEAD8 __asm__("g_71013BEAD8");
extern const f32 G_71013BEB48 __asm__("g_71013BEB48");
extern const f32 G_71013BEB98 __asm__("g_71013BEB98");
extern const f32 G_71013BEC48 __asm__("g_71013BEC48");
extern const f32 G_71013BECE0 __asm__("g_71013BECE0");
extern const f32 G_71013BEF30 __asm__("g_71013BEF30");
extern const f32 G_71013BEFA4 __asm__("g_71013BEFA4");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_710009CC40(void*, u64, void*, f32, f32, f32) __asm__("Fn_710009CC40");

struct Obj344CF4 {
    u8 mData[1];
};

Floats4f Init344CF4(Obj344CF4* self, u64 a1, f32 f0, f32 f1, f32 f2);

// 0x7100344CF4
Floats4f Init344CF4(Obj344CF4* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 locC[0x34];
    At<u32>(locC, 0x0) = 0x0;
    Fn_710009CC40(self, a1, (locC + 0x0), f0, f1, f2);
    f32 v0 = At<f32>(locC, 0x1C);
    f32 v1 = At<f32>(locC, 0x20);
    f32 v2 = At<f32>(locC, 0x14);
    f32 v3 = At<f32>(locC, 0x18);
    f32 v4 = At<f32>(locC, 0xC);
    f32 v5 = At<f32>(locC, 0x10);
    f32 t0 = v1 * 3.0f;
    f32 t1 = v3 * 3.0f;
    f32 t2 = v5 * 3.0f;
    f32 t3 = v0 * 3.0f;
    f32 v6 = At<f32>(locC, 0x24);
    f32 v7 = At<f32>(locC, 0x28);
    f32 t4 = v2 * 3.0f;
    f32 t5 = v6 * 3.0f;
    f32 t6 = v7 - t3;
    f32 t7 = t6 + t2;
    f32 v8 = At<f32>(locC, 0x2C);
    f32 v9 = At<f32>(locC, 0x30);
    f32 t8 = v8 - t0;
    f32 t9 = v9 - t5;
    f32 t10 = t8 + t4;
    f32 t11 = t9 + t1;
    f32 v10 = At<f32>(locC, 0x4);
    f32 v11 = At<f32>(locC, 0x8);
    f32 t12 = t10 - v11;
    f32 t13 = t7 - v10;
    f32 t14 = t11 - v4;
    f32 t15 = v11 * 3.0f;
    f32 t16 = v5 * 6.0f;
    f32 t17 = v2 * 6.0f;
    f32 t18 = v3 * 6.0f;
    f32 t19 = v10 * 3.0f;
    f32 t20 = v4 * 3.0f;
    f32 t21 = t3 - t16;
    f32 t22 = t0 - t17;
    f32 t23 = t5 - t18;
    f32 t24 = t21 + t19;
    f32 t25 = t22 + t15;
    f32 t26 = t23 + t20;
    f32 t27 = t3 - t19;
    f32 t28 = t0 - t15;
    f32 t29 = t5 - t20;
    f32 t30 = t13 * 1.5f;
    f32 t31 = t24 + t24;
    f32 t32 = t25 + t25;
    f32 t33 = t12 * 1.5f;
    f32 t34 = t26 + t26;
    f32 t35 = t14 * 1.5f;
    f32 v12 = G_71013BEA74;
    f32 t36 = t30 + t31;
    f32 t37 = t33 + t32;
    f32 t38 = t35 + t34;
    f32 t39 = t36 * 0.5f;
    f32 t40 = t37 * 0.5f;
    f32 t41 = t38 * 0.5f;
    f32 t42 = t27 + t39;
    f32 t43 = t28 + t40;
    f32 t44 = t29 + t41;
    f32 t45 = t42 * v12;
    f32 t46 = t43 * v12;
    f32 t47 = t44 * v12;
    f32 t48 = t45 * t45;
    f32 t49 = __builtin_elementwise_fma(t46, t46, t48);
    v4f t50 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t51 = __builtin_elementwise_fma(t47, t47, t49);
    f32 m0;
    if (!(t51 > 0.0f)) {
        m0 = 0.0f;
    } else {
        f64 v13 = G_71013BF2E0;
        v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), t50, 0);
        v4f t53 = vcombine_f32(vget_low_f32(vmaxq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t54 = vcombine_f32(vrsqrte_f32(vget_low_f32(t53)), vdup_n_f32(0));
        v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
        v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
        v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
        v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
        v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t58)), vdup_n_f32(0));
        v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
        f32 t61 = t51 * vgetq_lane_f32(t60, 0);
        m0 = t61;
    }
    f32 v14 = G_71013BE5FC;
    f32 v15 = G_71013BEB98;
    f32 t62 = t13 * v14;
    f32 t63 = t12 * v14;
    f32 t64 = t14 * v14;
    f32 t65 = t62 + t31;
    f32 t66 = t63 + t32;
    f32 t67 = t64 + t34;
    f32 t68 = t65 * v15;
    f32 t69 = t66 * v15;
    f32 t70 = t67 * v15;
    f32 t71 = t27 + t68;
    f32 t72 = t28 + t69;
    f32 t73 = t29 + t70;
    f32 t74 = t71 * v12;
    f32 t75 = t72 * v12;
    f32 t76 = t73 * v12;
    f32 t77 = t74 * t74;
    f32 t78 = __builtin_elementwise_fma(t75, t75, t77);
    f32 t79 = __builtin_elementwise_fma(t76, t76, t78);
    f32 m3;
    if (!(t79 > 0.0f)) {
        m3 = 0.0f;
    } else {
        f64 v16 = G_71013BF2E0;
        v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t79, vdupq_n_f32(0), 0), 0), t50, 0);
        v4f t81 = vcombine_f32(vget_low_f32(vmaxq_f32(t80, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t82 = vcombine_f32(vrsqrte_f32(vget_low_f32(t81)), vdup_n_f32(0));
        v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
        v4f t84 = vcombine_f32(vrsqrts_f32(vget_low_f32(t81), vget_low_f32(t83)), vdup_n_f32(0));
        v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t82), vget_low_f32(t84)), vdup_n_f32(0));
        v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
        v4f t87 = vcombine_f32(vrsqrts_f32(vget_low_f32(t81), vget_low_f32(t86)), vdup_n_f32(0));
        v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t85), vget_low_f32(t87)), vdup_n_f32(0));
        f32 t89 = t79 * vgetq_lane_f32(t88, 0);
        m3 = t89;
    }
    f32 v17 = G_71013BEB48;
    f32 v18 = G_71013BE548;
    f32 t90 = t13 * v17;
    f32 t91 = t12 * v17;
    f32 t92 = t14 * v17;
    f32 t93 = t90 + t31;
    f32 t94 = t91 + t32;
    f32 t95 = t92 + t34;
    f32 t96 = t93 * v18;
    f32 t97 = t94 * v18;
    f32 t98 = t95 * v18;
    f32 t99 = t27 + t96;
    f32 t100 = t28 + t97;
    f32 t101 = t29 + t98;
    f32 t102 = t99 * v12;
    f32 t103 = t100 * v12;
    f32 t104 = t101 * v12;
    f32 t105 = t102 * t102;
    f32 t106 = __builtin_elementwise_fma(t103, t103, t105);
    f32 t107 = __builtin_elementwise_fma(t104, t104, t106);
    f32 m4;
    if (!(t107 > 0.0f)) {
        m4 = 0.0f;
    } else {
        f64 v19 = G_71013BF2E0;
        v4f t108 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 0), t50, 0);
        v4f t109 = vcombine_f32(vget_low_f32(vmaxq_f32(t108, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t110 = vcombine_f32(vrsqrte_f32(vget_low_f32(t109)), vdup_n_f32(0));
        v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
        v4f t112 = vcombine_f32(vrsqrts_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));
        v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));
        v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
        v4f t115 = vcombine_f32(vrsqrts_f32(vget_low_f32(t109), vget_low_f32(t114)), vdup_n_f32(0));
        v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t115)), vdup_n_f32(0));
        f32 t117 = t107 * vgetq_lane_f32(t116, 0);
        m4 = t117;
    }
    f32 v20 = G_71013BEAD8;
    f32 v21 = G_71013BEFA4;
    f32 t118 = t13 * v20;
    f32 t119 = t12 * v20;
    f32 t120 = t14 * v20;
    f32 t121 = t118 + t31;
    f32 t122 = t119 + t32;
    f32 t123 = t120 + t34;
    f32 t124 = t121 * v21;
    f32 t125 = t122 * v21;
    f32 t126 = t123 * v21;
    f32 t127 = t27 + t124;
    f32 t128 = t28 + t125;
    f32 t129 = t29 + t126;
    f32 t130 = t127 * v12;
    f32 t131 = t128 * v12;
    f32 t132 = t129 * v12;
    f32 t133 = t130 * t130;
    f32 t134 = __builtin_elementwise_fma(t131, t131, t133);
    f32 t135 = __builtin_elementwise_fma(t132, t132, t134);
    f32 m6;
    if (!(t135 > 0.0f)) {
        m6 = 0.0f;
    } else {
        f64 v22 = G_71013BF2E0;
        v4f t136 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t135, vdupq_n_f32(0), 0), 0), t50, 0);
        v4f t137 = vcombine_f32(vget_low_f32(vmaxq_f32(t136, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t138 = vcombine_f32(vrsqrte_f32(vget_low_f32(t137)), vdup_n_f32(0));
        v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
        v4f t140 = vcombine_f32(vrsqrts_f32(vget_low_f32(t137), vget_low_f32(t139)), vdup_n_f32(0));
        v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t140)), vdup_n_f32(0));
        v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t141)), vdup_n_f32(0));
        v4f t143 = vcombine_f32(vrsqrts_f32(vget_low_f32(t137), vget_low_f32(t142)), vdup_n_f32(0));
        v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t143)), vdup_n_f32(0));
        f32 t145 = t135 * vgetq_lane_f32(t144, 0);
        m6 = t145;
    }
    f32 v23 = G_71013BECE0;
    f32 t146 = t13 * v23;
    f32 t147 = t12 * v23;
    f32 t148 = t14 * v23;
    f32 t149 = t146 + t31;
    f32 t150 = t147 + t32;
    f32 v24 = G_71013BEC48;
    f32 t151 = t148 + t34;
    f32 t152 = t149 * v24;
    f32 t153 = t150 * v24;
    f32 t154 = t151 * v24;
    f32 t155 = t27 + t152;
    f32 t156 = t28 + t153;
    f32 t157 = t29 + t154;
    f32 t158 = t155 * v12;
    f32 t159 = t156 * v12;
    f32 t160 = t157 * v12;
    f32 t161 = t158 * t158;
    f32 t162 = __builtin_elementwise_fma(t159, t159, t161);
    f32 t163 = __builtin_elementwise_fma(t160, t160, t162);
    f32 m10;
    if (!(t163 > 0.0f)) {
        m10 = 0.0f;
    } else {
        v4f t164 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t163, vdupq_n_f32(0), 0), 0), t50, 0);
        f64 v25 = G_71013BF2E0;
        v4f t165 = vcombine_f32(vget_low_f32(vmaxq_f32(t164, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t166 = vcombine_f32(vrsqrte_f32(vget_low_f32(t165)), vdup_n_f32(0));
        v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t166), vget_low_f32(t166)), vdup_n_f32(0));
        v4f t168 = vcombine_f32(vrsqrts_f32(vget_low_f32(t165), vget_low_f32(t167)), vdup_n_f32(0));
        v4f t169 = vcombine_f32(vmul_f32(vget_low_f32(t166), vget_low_f32(t168)), vdup_n_f32(0));
        v4f t170 = vcombine_f32(vmul_f32(vget_low_f32(t169), vget_low_f32(t169)), vdup_n_f32(0));
        v4f t171 = vcombine_f32(vrsqrts_f32(vget_low_f32(t165), vget_low_f32(t170)), vdup_n_f32(0));
        v4f t172 = vcombine_f32(vmul_f32(vget_low_f32(t169), vget_low_f32(t171)), vdup_n_f32(0));
        f32 t173 = t163 * vgetq_lane_f32(t172, 0);
        m10 = t173;
    }
    f32 v26 = G_71013BE910;
    f32 t174 = __builtin_elementwise_fma(m0, v26, 0.0f);
    f32 v27 = G_71013BEF30;
    f32 t175 = __builtin_elementwise_fma(m3, v27, t174);
    f32 t176 = __builtin_elementwise_fma(m4, v27, t175);
    f32 v28 = G_71013BEAD4;
    f32 t177 = __builtin_elementwise_fma(m6, v28, t176);
    f32 t178 = __builtin_elementwise_fma(m10, v28, t177);
    f32 t179 = t178 * 0.5f;
    return {t179, t178, v28, m10};
}
