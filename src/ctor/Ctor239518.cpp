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
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");

struct Obj239518 {
    u8 mPad0[0xDC];
    u32 mUnkDC;  // 0xDC
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x8];
    u32 mUnkF4;  // 0xF4
    u8 mPadF8[0x4];
    f32 mUnkFC;  // 0xFC
    u8 mUnk100;  // 0x100
    u8 mPad101[0x3];
    f32 mUnk104;  // 0x104
    u8 mUnk108;  // 0x108
    u8 mPad109[0xB];
    u8 mUnk114;  // 0x114
    u8 mPad115[0x7];
    u32 mUnk11C;  // 0x11C
};

Floats4f Init239518(Obj239518* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100239518
Floats4f Init239518(Obj239518* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = (u32)self->mUnk114;
    f32 m121;
    f32 m122;
    f32 m123;
    f32 m124;
    if (v0 != 0) {
        f32 v1 = At<f32>(self, 0x10C);
        if (!(!(v1 > 1.1920928955078125e-07f))) {
            f32 t0 = 1.0f / v1;
            f32 v2 = At<f32>(self, 0xC8);
            f32 v3 = At<f32>(self, 0xCC);
            f32 v4 = At<f32>(self, 0xD0);
            f32 t1 = t0 * v2;
            f32 t2 = t0 * v3;
            f32 t3 = t0 * v4;
            u32 t4 = __builtin_bit_cast(u32, t1);
            At<f32>(self, 0xC8) = t1;
            At<f32>(self, 0xCC) = t2;
            u32 t5 = (u32)(0x7F800000u & ~ t4);
            u32 t6 = __builtin_bit_cast(u32, t3);
            u32 t7 = __builtin_bit_cast(u32, t2);
            u32 t8 = (u32)(t6 & 0x7F800000u);
            u32 t9 = (u32)(0x7F800000u & ~ t7);
            if (((t5 != 0x0u) ? t9 != 0x0u : 0) ? t8 == 0x7F800000u : 1) {
                At<u32>(self, 0xD0) = 0x0;
                At<u64>(self, 0xC8) = 0x0;
            } else {
                f32 t10 = t2 * t2;
                f32 t11 = __builtin_elementwise_fma(t1, t1, t10);
                f32 v5 = G_71013BE960;
                f32 t12 = __builtin_elementwise_fma(t3, t3, t11);
                if (!(t12 >= v5)) {
                    At<u32>(self, 0xD0) = 0x0;
                    At<u64>(self, 0xC8) = 0x0;
                } else {
                    f64 v6 = At<f64>(self, 0xC8);
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t14 = __builtin_bit_cast(f64, (u64)t6);
                    v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0))), 1));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vget_low_f32(vaddq_f32(t16, t13)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vpadd_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vmulxq_laneq_f32(t15, t25, 0);
                    At<f64>(self, 0xC8) = vgetq_lane_f64(vreinterpretq_f64_f32(t26), 0);
                    At<f32>(self, 0xD0) = vgetq_lane_f32(t26, 2);
                }
            }
            u32 v7 = self->mUnk11C;
            if (!(v7 != 0)) {
                f32 v8 = At<f32>(self, 0xB0);
                f32 v9 = At<f32>(self, 0xB4);
                f32 t27 = t0 * v9;
                f32 t28 = t0 * v8;
                At<f32>(self, 0xB4) = t27;
                At<f32>(self, 0xB0) = t28;
                f32 v10 = At<f32>(self, 0xB8);
                f32 t29 = t0 * v10;
                At<f32>(self, 0xB8) = t29;
            }
        }
        f32 v11 = At<f32>(self, 0xBC);
        f32 v12 = At<f32>(self, 0xB4);
        f32 v13 = At<f32>(self, 0xB8);
        f32 v14 = At<f32>(self, 0xB0);
        f32 t30 = v11 + v14;
        f32 v15 = At<f32>(self, 0xC0);
        f32 v16 = At<f32>(self, 0xC4);
        f32 t31 = v16 + v13;
        f32 t32 = v15 + v12;
        f32 v17 = G_71013BEE0C;
        f32 t33 = __builtin_fabsf(t30);
        At<f32>(self, 0xB0) = t30;
        At<f32>(self, 0xB4) = t32;
        At<f32>(self, 0xB8) = t31;
        f32 m112;
        f32 m113;
        f32 m114;
        f32 m115;
        if (!(t33 < v17)) {
            u32 v18 = (u32)self->mUnk108;
            f32 m37;
            f32 m38;
            f32 m39;
            f32 m40;
            if (v18 != 0) {
                u32 v19 = (u32)self->mUnk100;
                f32 v20 = self->mUnkFC;
                f32 v21 = self->mUnk104;
                f32 t34 = ((u32)(v19 & 0xFFu) == 0) ? 3.4028234663852886e+38f : v20;
                f32 t35 = t30 * t30;
                f32 t36 = __builtin_elementwise_fma(t32, t32, t35);
                f32 t37 = __builtin_elementwise_fma(t31, t31, t36);
                f32 m22;
                if (!(t37 > 0.0f)) {
                    m22 = 0.0f;
                } else {
                    v4f t38 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v22 = G_71013BF2E0;
                    v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), t38, 0);
                    v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(t39, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
                    v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                    f32 t48 = t37 * vgetq_lane_f32(t47, 0);
                    m22 = t48;
                }
                f32 t49 = v21 - m22;
                f32 t50 = 1.0f / m22;
                f32 t51 = (t49 >= 0.0f) ? v21 : m22;
                f32 t52 = t51 - t34;
                f32 t53 = t30 * t50;
                f32 t54 = t32 * t50;
                f32 t55 = t31 * t50;
                f32 t56 = (t52 >= 0.0f) ? t34 : t51;
                f32 t57 = t53 * t56;
                f32 t58 = t54 * t56;
                f32 t59 = t55 * t56;
                At<f32>(self, 0xB0) = t57;
                At<f32>(self, 0xB4) = t58;
                At<f32>(self, 0xB8) = t59;
                m37 = t59;
                m38 = t57;
                m39 = t58;
                m40 = t56;
            } else {
                u32 v23 = (u32)self->mUnk100;
                f32 m28;
                f32 m29;
                f32 m30;
                f32 m31;
                if (v23 == 0) {
                    m28 = 1.0f;
                    m29 = t30;
                    m30 = t32;
                    m31 = t31;
                } else {
                    f32 v24 = self->mUnkFC;
                    f32 t60 = t30 * t30;
                    f32 t61 = __builtin_elementwise_fma(t32, t32, t60);
                    f32 t62 = __builtin_elementwise_fma(t31, t31, t61);
                    f32 m25;
                    if (!(t62 > 0.0f)) {
                        m25 = 0.0f;
                    } else {
                        v4f t63 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v25 = G_71013BF2E0;
                        v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), t63, 0);
                        v4f t65 = vcombine_f32(vget_low_f32(vmaxq_f32(t64, vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t66 = vcombine_f32(vrsqrte_f32(vget_low_f32(t65)), vdup_n_f32(0));
                        v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t66)), vdup_n_f32(0));
                        v4f t68 = vcombine_f32(vrsqrts_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
                        v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
                        v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t69)), vdup_n_f32(0));
                        v4f t71 = vcombine_f32(vrsqrts_f32(vget_low_f32(t65), vget_low_f32(t70)), vdup_n_f32(0));
                        v4f t72 = vcombine_f32(vmul_f32(vget_low_f32(t69), vget_low_f32(t71)), vdup_n_f32(0));
                        f32 t73 = t62 * vgetq_lane_f32(t72, 0);
                        m25 = t73;
                    }
                    f32 t74 = 0.0f - m25;
                    f32 t75 = 1.0f / m25;
                    f32 t76 = (t74 >= 0.0f) ? 0.0f : m25;
                    f32 t77 = t76 - v24;
                    f32 t78 = t30 * t75;
                    f32 t79 = t32 * t75;
                    f32 t80 = t31 * t75;
                    f32 t81 = (t77 >= 0.0f) ? v24 : t76;
                    f32 t82 = t78 * t81;
                    f32 t83 = t79 * t81;
                    f32 t84 = t80 * t81;
                    At<f32>(self, 0xB0) = t82;
                    At<f32>(self, 0xB4) = t83;
                    At<f32>(self, 0xB8) = t84;
                    m28 = t84;
                    m29 = t82;
                    m30 = t83;
                    m31 = t81;
                }
                m37 = m28;
                m38 = m29;
                m39 = m30;
                m40 = m31;
            }
            m112 = m37;
            m113 = m38;
            m114 = m39;
            m115 = m40;
        } else {
            f32 t85 = __builtin_fabsf(t32);
            f32 m103;
            f32 m104;
            f32 m105;
            f32 m106;
            if (!(t85 < v17)) {
                u32 v26 = (u32)self->mUnk108;
                f32 m61;
                f32 m62;
                f32 m63;
                f32 m64;
                if (v26 != 0) {
                    u32 v27 = (u32)self->mUnk100;
                    f32 v28 = self->mUnkFC;
                    f32 v29 = self->mUnk104;
                    f32 t86 = ((u32)(v27 & 0xFFu) == 0) ? 3.4028234663852886e+38f : v28;
                    f32 t87 = t30 * t30;
                    f32 t88 = __builtin_elementwise_fma(t32, t32, t87);
                    f32 t89 = __builtin_elementwise_fma(t31, t31, t88);
                    f32 m46;
                    if (!(t89 > 0.0f)) {
                        m46 = 0.0f;
                    } else {
                        v4f t90 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v30 = G_71013BF2E0;
                        v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), t90, 0);
                        v4f t92 = vcombine_f32(vget_low_f32(vmaxq_f32(t91, vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t93 = vcombine_f32(vrsqrte_f32(vget_low_f32(t92)), vdup_n_f32(0));
                        v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
                        v4f t95 = vcombine_f32(vrsqrts_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));
                        v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));
                        v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
                        v4f t98 = vcombine_f32(vrsqrts_f32(vget_low_f32(t92), vget_low_f32(t97)), vdup_n_f32(0));
                        v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t98)), vdup_n_f32(0));
                        f32 t100 = t89 * vgetq_lane_f32(t99, 0);
                        m46 = t100;
                    }
                    f32 t101 = v29 - m46;
                    f32 t102 = 1.0f / m46;
                    f32 t103 = (t101 >= 0.0f) ? v29 : m46;
                    f32 t104 = t103 - t86;
                    f32 t105 = t30 * t102;
                    f32 t106 = t32 * t102;
                    f32 t107 = t31 * t102;
                    f32 t108 = (t104 >= 0.0f) ? t86 : t103;
                    f32 t109 = t105 * t108;
                    f32 t110 = t106 * t108;
                    f32 t111 = t107 * t108;
                    At<f32>(self, 0xB0) = t109;
                    At<f32>(self, 0xB4) = t110;
                    At<f32>(self, 0xB8) = t111;
                    m61 = t111;
                    m62 = t109;
                    m63 = t110;
                    m64 = t108;
                } else {
                    u32 v31 = (u32)self->mUnk100;
                    f32 m52;
                    f32 m53;
                    f32 m54;
                    f32 m55;
                    if (v31 == 0) {
                        m52 = 1.0f;
                        m53 = t30;
                        m54 = t32;
                        m55 = t31;
                    } else {
                        f32 v32 = self->mUnkFC;
                        f32 t112 = t30 * t30;
                        f32 t113 = __builtin_elementwise_fma(t32, t32, t112);
                        f32 t114 = __builtin_elementwise_fma(t31, t31, t113);
                        f32 m49;
                        if (!(t114 > 0.0f)) {
                            m49 = 0.0f;
                        } else {
                            v4f t115 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v33 = G_71013BF2E0;
                            v4f t116 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), t115, 0);
                            v4f t117 = vcombine_f32(vget_low_f32(vmaxq_f32(t116, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t118 = vcombine_f32(vrsqrte_f32(vget_low_f32(t117)), vdup_n_f32(0));
                            v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
                            v4f t120 = vcombine_f32(vrsqrts_f32(vget_low_f32(t117), vget_low_f32(t119)), vdup_n_f32(0));
                            v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
                            v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t121)), vdup_n_f32(0));
                            v4f t123 = vcombine_f32(vrsqrts_f32(vget_low_f32(t117), vget_low_f32(t122)), vdup_n_f32(0));
                            v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t121), vget_low_f32(t123)), vdup_n_f32(0));
                            f32 t125 = t114 * vgetq_lane_f32(t124, 0);
                            m49 = t125;
                        }
                        f32 t126 = 0.0f - m49;
                        f32 t127 = 1.0f / m49;
                        f32 t128 = (t126 >= 0.0f) ? 0.0f : m49;
                        f32 t129 = t128 - v32;
                        f32 t130 = t30 * t127;
                        f32 t131 = t32 * t127;
                        f32 t132 = t31 * t127;
                        f32 t133 = (t129 >= 0.0f) ? v32 : t128;
                        f32 t134 = t130 * t133;
                        f32 t135 = t131 * t133;
                        f32 t136 = t132 * t133;
                        At<f32>(self, 0xB0) = t134;
                        At<f32>(self, 0xB4) = t135;
                        At<f32>(self, 0xB8) = t136;
                        m52 = t136;
                        m53 = t134;
                        m54 = t135;
                        m55 = t133;
                    }
                    m61 = m52;
                    m62 = m53;
                    m63 = m54;
                    m64 = m55;
                }
                m103 = m61;
                m104 = m62;
                m105 = m63;
                m106 = m64;
            } else {
                f32 t137 = __builtin_fabsf(t31);
                f32 m94;
                f32 m95;
                f32 m96;
                f32 m97;
                if (t137 < v17) {
                    m94 = 1.0f;
                    m95 = t30;
                    m96 = t32;
                    m97 = t31;
                } else {
                    u32 v34 = (u32)self->mUnk108;
                    f32 m85;
                    f32 m86;
                    f32 m87;
                    f32 m88;
                    if (v34 != 0) {
                        u32 v35 = (u32)self->mUnk100;
                        f32 v36 = self->mUnkFC;
                        f32 v37 = self->mUnk104;
                        f32 t138 = ((u32)(v35 & 0xFFu) == 0) ? 3.4028234663852886e+38f : v36;
                        f32 t139 = t30 * t30;
                        f32 t140 = __builtin_elementwise_fma(t32, t32, t139);
                        f32 t141 = __builtin_elementwise_fma(t31, t31, t140);
                        f32 m70;
                        if (!(t141 > 0.0f)) {
                            m70 = 0.0f;
                        } else {
                            v4f t142 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v38 = G_71013BF2E0;
                            v4f t143 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t141, vdupq_n_f32(0), 0), 0), t142, 0);
                            v4f t144 = vcombine_f32(vget_low_f32(vmaxq_f32(t143, vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t145 = vcombine_f32(vrsqrte_f32(vget_low_f32(t144)), vdup_n_f32(0));
                            v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t145)), vdup_n_f32(0));
                            v4f t147 = vcombine_f32(vrsqrts_f32(vget_low_f32(t144), vget_low_f32(t146)), vdup_n_f32(0));
                            v4f t148 = vcombine_f32(vmul_f32(vget_low_f32(t145), vget_low_f32(t147)), vdup_n_f32(0));
                            v4f t149 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t148)), vdup_n_f32(0));
                            v4f t150 = vcombine_f32(vrsqrts_f32(vget_low_f32(t144), vget_low_f32(t149)), vdup_n_f32(0));
                            v4f t151 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t150)), vdup_n_f32(0));
                            f32 t152 = t141 * vgetq_lane_f32(t151, 0);
                            m70 = t152;
                        }
                        f32 t153 = v37 - m70;
                        f32 t154 = 1.0f / m70;
                        f32 t155 = (t153 >= 0.0f) ? v37 : m70;
                        f32 t156 = t155 - t138;
                        f32 t157 = t30 * t154;
                        f32 t158 = t32 * t154;
                        f32 t159 = t31 * t154;
                        f32 t160 = (t156 >= 0.0f) ? t138 : t155;
                        f32 t161 = t157 * t160;
                        f32 t162 = t158 * t160;
                        f32 t163 = t159 * t160;
                        At<f32>(self, 0xB0) = t161;
                        At<f32>(self, 0xB4) = t162;
                        At<f32>(self, 0xB8) = t163;
                        m85 = t163;
                        m86 = t161;
                        m87 = t162;
                        m88 = t160;
                    } else {
                        u32 v39 = (u32)self->mUnk100;
                        f32 m76;
                        f32 m77;
                        f32 m78;
                        f32 m79;
                        if (v39 == 0) {
                            m76 = 1.0f;
                            m77 = t30;
                            m78 = t32;
                            m79 = t31;
                        } else {
                            f32 v40 = self->mUnkFC;
                            f32 t164 = t30 * t30;
                            f32 t165 = __builtin_elementwise_fma(t32, t32, t164);
                            f32 t166 = __builtin_elementwise_fma(t31, t31, t165);
                            f32 m73;
                            if (!(t166 > 0.0f)) {
                                m73 = 0.0f;
                            } else {
                                v4f t167 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f64 v41 = G_71013BF2E0;
                                v4f t168 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t166, vdupq_n_f32(0), 0), 0), t167, 0);
                                v4f t169 = vcombine_f32(vget_low_f32(vmaxq_f32(t168, vreinterpretq_f32_f64(vsetq_lane_f64(v41, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t170 = vcombine_f32(vrsqrte_f32(vget_low_f32(t169)), vdup_n_f32(0));
                                v4f t171 = vcombine_f32(vmul_f32(vget_low_f32(t170), vget_low_f32(t170)), vdup_n_f32(0));
                                v4f t172 = vcombine_f32(vrsqrts_f32(vget_low_f32(t169), vget_low_f32(t171)), vdup_n_f32(0));
                                v4f t173 = vcombine_f32(vmul_f32(vget_low_f32(t170), vget_low_f32(t172)), vdup_n_f32(0));
                                v4f t174 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t173)), vdup_n_f32(0));
                                v4f t175 = vcombine_f32(vrsqrts_f32(vget_low_f32(t169), vget_low_f32(t174)), vdup_n_f32(0));
                                v4f t176 = vcombine_f32(vmul_f32(vget_low_f32(t173), vget_low_f32(t175)), vdup_n_f32(0));
                                f32 t177 = t166 * vgetq_lane_f32(t176, 0);
                                m73 = t177;
                            }
                            f32 t178 = 0.0f - m73;
                            f32 t179 = 1.0f / m73;
                            f32 t180 = (t178 >= 0.0f) ? 0.0f : m73;
                            f32 t181 = t180 - v40;
                            f32 t182 = t30 * t179;
                            f32 t183 = t32 * t179;
                            f32 t184 = t31 * t179;
                            f32 t185 = (t181 >= 0.0f) ? v40 : t180;
                            f32 t186 = t182 * t185;
                            f32 t187 = t183 * t185;
                            f32 t188 = t184 * t185;
                            At<f32>(self, 0xB0) = t186;
                            At<f32>(self, 0xB4) = t187;
                            At<f32>(self, 0xB8) = t188;
                            m76 = t188;
                            m77 = t186;
                            m78 = t187;
                            m79 = t185;
                        }
                        m85 = m76;
                        m86 = m77;
                        m87 = m78;
                        m88 = m79;
                    }
                    m94 = m85;
                    m95 = m86;
                    m96 = m87;
                    m97 = m88;
                }
                m103 = m94;
                m104 = m95;
                m105 = m96;
                m106 = m97;
            }
            m112 = m103;
            m113 = m104;
            m114 = m105;
            m115 = m106;
        }
        u64 v42 = At<u64>(self, 0xB0);
        At<u64>(self, 0xD4) = v42;
        u64 v43 = At<u64>(self, 0xBC);
        u32 v44 = At<u32>(self, 0xC4);
        u32 v45 = At<u32>(self, 0xB8);
        u64 v46 = At<u64>(self, 0xC8);
        self->mUnkDC = v45;
        At<u64>(self, 0xEC) = v46;
        self->mUnkE8 = v44;
        u32 v47 = At<u32>(self, 0xD0);
        self->mUnkE0 = v43;
        self->mUnkF4 = v47;
        m121 = m112;
        m122 = m113;
        m123 = m114;
        m124 = m115;
    } else {
        m121 = f0;
        m122 = f1;
        m123 = f2;
        m124 = f3;
    }
    At<u32>(self, 0x10C) = 0x0;
    self->mUnk114 = 0x0;
    At<u32>(self, 0xD0) = 0x0;
    At<u64>(self, 0xB0) = 0x0;
    At<u64>(self, 0xB8) = 0x0;
    At<u64>(self, 0xC0) = 0x0;
    At<u64>(self, 0xC8) = 0x0;
    return {m121, m122, m123, m124};
}
