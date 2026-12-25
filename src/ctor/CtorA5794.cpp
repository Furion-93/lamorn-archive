// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem8 {
    u8 mData[0x8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEAC8[] __asm__("g_71013BEAC8") __attribute__((aligned(8)));
extern u8 G_71013BED98[] __asm__("g_71013BED98") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct ObjA5794 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x28];
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mUnk45;  // 0x45
    u8 mPad46[0x2];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0xC0];
    u32 mUnk10C;  // 0x10C
};

u32 Fn_71000A5794(ObjA5794* self, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71000A5794");

// 0x71000A5794
u32 Fn_71000A5794(ObjA5794* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = self->mUnk10;
    u64 t0 = (u64)((u64)(u64)(u32)v0 * (u64)(u64)(u32)0xCCCCCCCDu);
    u64 t1 = (u64)(t0 >> 34);
    u32 t2 = (u32)((u32)t1 + ((u32)t1 << 2));
    u32 t3 = (u32)(v0 - t2);
    u64 v1 = self->mUnk00;
    u64 v2 = self->mUnk08;
    u32 v3 = At<u32>((void*)v2, 0x20);
    u32 v4 = At<u32>((void*)v2, 0x24);
    self->mUnk44 = 0x0;
    u32 t4 = (u32)(v3 + t3);
    u32 t5 = (u32)(v4 + (u32)t1);
    u64 t6 = (u64)((u64)t4 | ((u64)t5 << 32));
    At<u64>(self, 0x14) = t6;
    u64 v5 = At<u64>((void*)v1, 0x0);
    u32 v6 = At<u32>((void*)v2, 0x10);
    u32 v7 = At<u32>((void*)v5, 0x8);
    u32 v8 = At<u32>((void*)v5, 0x0);
    u32 t7 = (u32)(v6 - v7);
    u32 t8 = (u32)((t7 < v8) ? t7 : ~0x0u);
    u64 t9 = (u64)(((s32)v6 < (s32)v7) ? 0xFFFFFFFFull : (u64)t8);
    u64 t10 = (u64)(((s32)v6 > (s32)0xBu) ? 0xFFFFFFFFull : t9);
    u64 t11 = (u64)((v7 > 0xBu) ? 0xFFFFFFFFull : t10);
    u32 t12 = (u32)(((s32)t4 < (s32)t5) ? t4 : t5);
    u32 m196;
    f32 m176;
    f32 m177;
    f32 m178;
    f32 m179;
    if (((t12 >> 31) & 1) != 0) {
        m196 = 0x0;
        m176 = f0;
        m177 = f1;
        m178 = f2;
        m179 = f3;
    } else {
        u64 v9 = At<u64>((void*)v5, 0x58);
        u64 t14 = (u64)&((Elem8*)((u8*)v9))[t11];
        u32 v10 = At<u32>((void*)t14, 0x0);
        u32 m174;
        f32 m154;
        f32 m155;
        f32 m156;
        f32 m157;
        if ((s32)t4 >= (s32)v10) {
            m174 = 0x0;
            m154 = f0;
            m155 = f1;
            m156 = f2;
            m157 = f3;
        } else {
            u64 t15 = (u64)(v9 + (t11 << 3));
            u32 v11 = At<u32>((void*)t15, 0x4);
            u32 m152;
            f32 m132;
            f32 m133;
            f32 m134;
            f32 m135;
            if ((s32)t5 >= (s32)v11) {
                m152 = 0x0;
                m132 = f0;
                m133 = f1;
                m134 = f2;
                m135 = f3;
            } else {
                u32 t16 = (u32)(t4 + (t4 << 1));
                u32 t17 = (u32)(t16 << 5);
                u32 t18 = (u32)(t5 + (t5 << 1));
                u32 t19 = (u32)(t18 << 5);
                u32 t20 = (u32)(t17 + 0x60u);
                u32 t21 = (u32)(t19 + 0x60u);
                u64 t22 = (u64)((u64)t19 >> 5);
                u64 t23 = (u64)(((u64)t17 & ~((u64)0x7FFFFFF << 37)) | ((t22 & 0x7FFFFFF) << 37));
                u64 t24 = (u64)((u64)t21 >> 5);
                u64 t25 = (u64)(((u64)t20 & ~((u64)0x7FFFFFF << 37)) | ((t24 & 0x7FFFFFF) << 37));
                u32 t26 = (u32)(((s32)t17 < (s32)(t18 << 5)) ? t17 : t19);
                At<u64>(self, 0x1C) = t23;
                At<u64>(self, 0x24) = t25;
                u32 v12 = At<u32>((void*)v2, 0xC);
                u64 v13 = At<u64>((void*)v1, 0x0);
                u32 m0;
                if (((t26 >> 31) & 1) != 0) {
                    m0 = 0x0;  // cold
                } else {
                    u32 v14 = At<u32>((void*)v13, 0x18);
                    u32 v15 = At<u32>((void*)v13, 0x1C);
                    u32 t27 = (u32)(v14 >> (v12 & 31));
                    u32 t28 = (u32)(v15 >> (v12 & 31));
                    u32 t29 = (u32)((((s32)t27 > (s32)t17) ? (s32)t28 > (s32)t19 : 0) ? 1 : 0);
                    m0 = t29;
                }
                u32 t30 = (u32)(((s32)t20 < (s32)t21) ? t20 : t21);
                u32 m2;
                u32 m4;
                if (((t30 >> 31) & 1) != 0) {
                    m2 = 0x0;  // cold
                    m4 = 0x1;  // cold
                } else {
                    u32 v16 = At<u32>((void*)v13, 0x18);
                    u32 v17 = At<u32>((void*)v13, 0x1C);
                    u32 t31 = (u32)(v16 >> (v12 & 31));
                    u32 t32 = (u32)(v17 >> (v12 & 31));
                    u32 t33 = (u32)((((s32)t31 > (s32)t20) ? (s32)t32 > (s32)t21 : 0) ? 1 : 0);
                    u32 t34 = (u32)(((u32)(t33 & 0x1u) != 0) ? 0x1u + 1 : 0x1u);
                    m2 = t33;
                    m4 = t34;
                }
                u32 t35 = (u32)(m2 & 0x1u);
                u32 t36 = (u32)((m0 != 0x0u) ? m4 : t35);
                self->mUnk45 = (u8)t36;
                u32 m130;
                f32 m113;
                f32 m114;
                f32 m115;
                f32 m116;
                if ((u32)(t36 & 0xFFu) == 0) {
                    m130 = 0x0;
                    m113 = f0;
                    m114 = f1;
                    m115 = f2;
                    m116 = f3;
                } else {
                    self->mUnk48 = 0x0;
                    self->mUnk10C = 0x0;
                    u32 v18 = At<u32>((void*)v5, 0x8);
                    u32 m9;
                    if (v18 > 0xBu) {
                        m9 = 0xFFFFFFFF;
                    } else {
                        u32 m7;
                        if ((s32)v6 > (s32)0xBu) {
                            m7 = 0xFFFFFFFF;
                        } else {
                            u32 t37 = (u32)(v6 - v18);
                            u32 m6;
                            if ((s32)v6 < (s32)v18) {
                                m6 = 0xFFFFFFFF;
                            } else {
                                u32 v19 = At<u32>((void*)v5, 0x0);
                                u32 t38 = (u32)((t37 < v19) ? t37 : ~0x0u);
                                m6 = t38;
                            }
                            m7 = m6;
                        }
                        m9 = m7;
                    }
                    u64 v20 = At<u64>((void*)v5, 0x58);
                    u64 t39 = (u64)((u64)m9 << 3);
                    u64 v21 = At<u64>((void*)v5, 0x68);
                    u64 t40 = (u64)(v21 + ((u64)m9 << 4));
                    u64 t41 = (u64)((u8*)v20) + t39;
                    u32 v22 = At<u32>((void*)t41, 0x0);
                    f32 v23 = At<f32>((void*)v2, 0x14);
                    f32 t42 = (f32)(s32)t19;
                    u32 t43 = (u32)(t4 + v22 * t5);
                    u64 v24 = At<u64>((void*)t40, 0x8);
                    u32 t44 = (u32)(t4 << 4);
                    u64 t45 = (u64)(v24 + ((u64)(u32)t43 << 3));
                    u32 t46 = (u32)(t44 + 0x10u);
                    f32 v25 = At<f32>((void*)t45, 0x0);
                    f32 t47 = v25 - v23;
                    self->mUnk3C = t47;
                    f32 v26 = At<f32>((void*)t45, 0x4);
                    f32 v27 = At<f32>((void*)v2, 0x14);
                    u32 t48 = (u32)(t18 << 2);
                    u32 t49 = (u32)(t48 + 0xCu);
                    u64 t50 = (u64)((u64)t48 >> 2);
                    u64 t51 = (u64)(((u64)t44 & ~((u64)0x3FFFFFFF << 34)) | ((t50 & 0x3FFFFFFF) << 34));
                    u64 t52 = (u64)((u64)t49 >> 2);
                    u64 t53 = (u64)(((u64)t46 & ~((u64)0x3FFFFFFF << 34)) | ((t52 & 0x3FFFFFFF) << 34));
                    At<u64>(self, 0x2C) = t51;
                    f32 t54 = v26 + v27;
                    At<u64>(self, 0x34) = t53;
                    self->mUnk40 = t54;
                    u64 v28 = At<u64>((void*)v1, 0x0);
                    f32 v29 = At<f32>((void*)v2, 0x14);
                    f32 v30 = At<f32>((void*)v28, 0x28);
                    f32 v31 = At<f32>((void*)v28, 0x2C);
                    f32 v32 = At<f32>(G_71013BEAC8, 0);
                    f32 t55 = __builtin_elementwise_fma(t42, v29, v31);
                    f32 t56 = v29 * v32;
                    f32 v33 = At<f32>(G_71013BED98, 0);
                    u32 v34 = At<u32>((void*)v1, 0x280);
                    f32 t57 = v29 * v33;
                    f32 t58 = __builtin_elementwise_fma(v29, -2.0f, t56);
                    f32 t59 = (f32)(s32)t17;
                    f32 t60 = __builtin_elementwise_fma(t59, v29, v30);
                    f32 t61 = t60 - t57;
                    f32 t62 = t55 - t57;
                    f32 t63 = (f32)(s32)t20;
                    f32 t64 = __builtin_elementwise_fma(t63, v29, v30);
                    f32 t65 = t64 + t58;
                    f32 t66 = (f32)(s32)t21;
                    f32 t67 = __builtin_elementwise_fma(t66, v29, v31);
                    f32 t68 = t56 + t67;
                    u32 m101;
                    f32 m95;
                    f32 m96;
                    f32 m97;
                    f32 m98;
                    if (v34 == 0) {
                        f32 t69 = t61 + t65;
                        f32 t70 = t62 + t68;
                        f32 t71 = t69 * 0.5f;
                        f32 t72 = t70 * 0.5f;
                        f32 t73 = t71 - t61;
                        f32 t74 = t72 - t62;
                        v4f t75 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f32 t76 = t73 * t73;
                        f32 t77 = __builtin_elementwise_fma(t74, t74, t76);
                        f32 m11;
                        if (!(t77 > 0.0f)) {
                            m11 = 0.0f;
                        } else {
                            f64 v35 = At<f64>(G_71013BF2E0, 0);
                            v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), t75, 0);
                            v4f t79 = vcombine_f32(vget_low_f32(vmaxq_f32(t78, vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t80 = vcombine_f32(vrsqrte_f32(vget_low_f32(t79)), vdup_n_f32(0));
                            v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
                            v4f t82 = vcombine_f32(vrsqrts_f32(vget_low_f32(t79), vget_low_f32(t81)), vdup_n_f32(0));
                            v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t82)), vdup_n_f32(0));
                            v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t83)), vdup_n_f32(0));
                            v4f t85 = vcombine_f32(vrsqrts_f32(vget_low_f32(t79), vget_low_f32(t84)), vdup_n_f32(0));
                            v4f t86 = vcombine_f32(vmul_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                            f32 t87 = t77 * vgetq_lane_f32(t86, 0);
                            m11 = t87;
                        }
                        f32 v36 = At<f32>((void*)v1, 0x278);
                        f32 t88 = t71 - v36;
                        f32 v37 = At<f32>((void*)v1, 0x27C);
                        f32 t89 = t72 - v37;
                        f32 t90 = t88 * t88;
                        f32 t91 = __builtin_elementwise_fma(t89, t89, t90);
                        f32 m14;
                        if (!(t91 > 0.0f)) {
                            m14 = 0.0f;
                        } else {
                            v4f t92 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), t75, 0);
                            f64 v38 = At<f64>(G_71013BF2E0, 0);
                            v4f t93 = vcombine_f32(vget_low_f32(vmaxq_f32(t92, vreinterpretq_f32_f64(vsetq_lane_f64(v38, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t94 = vcombine_f32(vrsqrte_f32(vget_low_f32(t93)), vdup_n_f32(0));
                            v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t94)), vdup_n_f32(0));
                            v4f t96 = vcombine_f32(vrsqrts_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));
                            v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t94), vget_low_f32(t96)), vdup_n_f32(0));
                            v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
                            v4f t99 = vcombine_f32(vrsqrts_f32(vget_low_f32(t93), vget_low_f32(t98)), vdup_n_f32(0));
                            v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
                            f32 t101 = t91 * vgetq_lane_f32(t100, 0);
                            m14 = t101;
                        }
                        f32 v39 = At<f32>((void*)v2, 0x4C);
                        f32 t102 = v39 - m14;
                        u32 m30;
                        f32 m28;
                        f32 m29;
                        if (t102 > m11) {
                            f32 v40 = At<f32>((void*)v2, 0x40);
                            f32 t103 = v40 - m14;
                            u32 m19;
                            f32 m18;
                            if (t103 > m11) {
                                m19 = 0x0;  // cold
                                m18 = t103;  // cold
                            } else {
                                f32 t104 = __builtin_fabsf(t103);
                                u32 m17;
                                if (t104 < m11) {
                                    m17 = 0x20;  // cold
                                } else {
                                    m17 = 0x4;
                                }
                                m19 = m17;
                                m18 = t104;
                            }
                            u32 t105 = (u32)(m19 | 0x1u);
                            u32 t106 = (u32)(0x2u | t105);
                            m30 = t106;
                            m28 = m18;
                            m29 = v40;
                        } else {
                            f32 t107 = __builtin_fabsf(t102);
                            u32 m25;
                            f32 m23;
                            f32 m24;
                            if (!(t107 < m11)) {
                                m25 = 0x1;
                                m23 = m14;
                                m24 = t107;
                            } else {
                                f32 v41 = At<f32>((void*)v2, 0x40);
                                f32 t108 = v41 - m14;
                                u32 m22;
                                f32 m21;
                                if (t108 > m11) {
                                    m22 = 0x0;  // cold
                                    m21 = t108;  // cold
                                } else {
                                    f32 t109 = __builtin_fabsf(t108);
                                    u32 m20;
                                    if (t109 < m11) {
                                        m20 = 0x20;  // cold
                                    } else {
                                        m20 = 0x4;
                                    }
                                    m22 = m20;
                                    m21 = t109;
                                }
                                u32 t110 = (u32)(m22 | 0x1u);
                                u32 t111 = (u32)(0x10u | t110);
                                m25 = t111;
                                m23 = m21;
                                m24 = v41;
                            }
                            m30 = m25;
                            m28 = m23;
                            m29 = m24;
                        }
                        m101 = m30;
                        m95 = m11;
                        m96 = m28;
                        m97 = m29;
                        m98 = t91;
                    } else {
                        u32 v42 = (u32)At<u8>((void*)v1, 0x348);
                        u32 m88;
                        f32 m82;
                        f32 m83;
                        f32 m84;
                        f32 m85;
                        u64 l0 = 0x0;
                        u64 l1 = (u64)((u64)v1 + 0x290);
                        u64 l2 = 0x1;
                        for (;;) {
                            u32 t112 = (u32)(v42 >> ((u32)l0 & 31));
                            if (((t112 >> 0) & 1) == 0) {
                                if ((u64)v34 != (u64)((u64)l0 + 0x1)) {
                                    u64 nl0 = (u64)((u64)l0 + 0x1);
                                    u64 nl1 = (u64)((u64)l1 + 0x10);
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    if ((u32)l2 != 0x1u) {
                                        if ((u32)l2 != 0x2u) {
                                            m88 = 0x0;
                                            m82 = t47;
                                            m83 = t54;
                                            m84 = t61;
                                            m85 = t62;
                                            break;
                                        } else {
                                            f32 t113 = t61 + t65;
                                            f32 t114 = t62 + t68;
                                            f32 t115 = t113 * 0.5f;
                                            f32 t116 = t114 * 0.5f;
                                            f32 t117 = t115 - t61;
                                            f32 t118 = t116 - t62;
                                            v4f t119 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            f32 t120 = t117 * t117;
                                            f32 t121 = __builtin_elementwise_fma(t118, t118, t120);
                                            f32 m33;
                                            if (!(t121 > 0.0f)) {
                                                m33 = 0.0f;
                                            } else {
                                                f64 v43 = At<f64>(G_71013BF2E0, 0);
                                                v4f t122 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t121, vdupq_n_f32(0), 0), 0), t119, 0);
                                                v4f t123 = vcombine_f32(vget_low_f32(vmaxq_f32(t122, vreinterpretq_f32_f64(vsetq_lane_f64(v43, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t124 = vcombine_f32(vrsqrte_f32(vget_low_f32(t123)), vdup_n_f32(0));
                                                v4f t125 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t124)), vdup_n_f32(0));
                                                v4f t126 = vcombine_f32(vrsqrts_f32(vget_low_f32(t123), vget_low_f32(t125)), vdup_n_f32(0));
                                                v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t124), vget_low_f32(t126)), vdup_n_f32(0));
                                                v4f t128 = vcombine_f32(vmul_f32(vget_low_f32(t127), vget_low_f32(t127)), vdup_n_f32(0));
                                                v4f t129 = vcombine_f32(vrsqrts_f32(vget_low_f32(t123), vget_low_f32(t128)), vdup_n_f32(0));
                                                v4f t130 = vcombine_f32(vmul_f32(vget_low_f32(t127), vget_low_f32(t129)), vdup_n_f32(0));
                                                f32 t131 = t121 * vgetq_lane_f32(t130, 0);
                                                m33 = t131;
                                            }
                                            f32 v44 = At<f32>((void*)v1, 0x278);
                                            f32 t132 = t115 - v44;
                                            f32 v45 = At<f32>((void*)v1, 0x27C);
                                            f32 t133 = t116 - v45;
                                            f32 t134 = t132 * t132;
                                            f32 t135 = __builtin_elementwise_fma(t133, t133, t134);
                                            f32 m34;
                                            if (!(t135 > 0.0f)) {
                                                m34 = 0.0f;
                                            } else {
                                                v4f t136 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t135, vdupq_n_f32(0), 0), 0), t119, 0);
                                                f64 v46 = At<f64>(G_71013BF2E0, 0);
                                                v4f t137 = vcombine_f32(vget_low_f32(vmaxq_f32(t136, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t138 = vcombine_f32(vrsqrte_f32(vget_low_f32(t137)), vdup_n_f32(0));
                                                v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
                                                v4f t140 = vcombine_f32(vrsqrts_f32(vget_low_f32(t137), vget_low_f32(t139)), vdup_n_f32(0));
                                                v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t140)), vdup_n_f32(0));
                                                v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t141)), vdup_n_f32(0));
                                                v4f t143 = vcombine_f32(vrsqrts_f32(vget_low_f32(t137), vget_low_f32(t142)), vdup_n_f32(0));
                                                v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t143)), vdup_n_f32(0));
                                                f32 t145 = t135 * vgetq_lane_f32(t144, 0);
                                                m34 = t145;
                                            }
                                            f32 v47 = At<f32>((void*)v2, 0x4C);
                                            f32 t146 = v47 - m34;
                                            if (t146 > m33) {
                                                f32 v48 = At<f32>((void*)v2, 0x40);
                                                f32 t147 = v48 - m34;
                                                u32 m39;
                                                f32 m38;
                                                if (t147 > m33) {
                                                    m39 = 0x0;  // cold
                                                    m38 = t147;  // cold
                                                } else {
                                                    f32 t148 = __builtin_fabsf(t147);
                                                    u32 m37;
                                                    if (t148 < m33) {
                                                        m37 = 0x20;  // cold
                                                    } else {
                                                        m37 = 0x4;
                                                    }
                                                    m39 = m37;
                                                    m38 = t148;
                                                }
                                                u32 t149 = (u32)(m39 | 0x8u);
                                                u32 t150 = (u32)(0x2u | t149);
                                                m88 = t150;
                                                m82 = m33;
                                                m83 = m38;
                                                m84 = v48;
                                                m85 = t135;
                                                break;
                                            } else {
                                                f32 t151 = __builtin_fabsf(t146);
                                                if (!(t151 < m33)) {
                                                    m88 = 0x8;
                                                    m82 = m33;
                                                    m83 = m34;
                                                    m84 = t151;
                                                    m85 = t135;
                                                    break;
                                                } else {
                                                    f32 v49 = At<f32>((void*)v2, 0x40);
                                                    f32 t152 = v49 - m34;
                                                    u32 m42;
                                                    f32 m41;
                                                    if (t152 > m33) {
                                                        m42 = 0x0;  // cold
                                                        m41 = t152;  // cold
                                                    } else {
                                                        f32 t153 = __builtin_fabsf(t152);
                                                        u32 m40;
                                                        if (t153 < m33) {
                                                            m40 = 0x20;  // cold
                                                        } else {
                                                            m40 = 0x4;
                                                        }
                                                        m42 = m40;
                                                        m41 = t153;
                                                    }
                                                    u32 t154 = (u32)(m42 | 0x8u);
                                                    u32 t155 = (u32)(0x10u | t154);
                                                    m88 = t155;
                                                    m82 = m33;
                                                    m83 = m41;
                                                    m84 = v49;
                                                    m85 = t135;
                                                    break;
                                                }
                                            }
                                        }
                                    } else {
                                        f32 t156 = t61 + t65;
                                        f32 t157 = t62 + t68;
                                        f32 t158 = t156 * 0.5f;
                                        f32 t159 = t157 * 0.5f;
                                        f32 t160 = t158 - t61;
                                        f32 t161 = t159 - t62;
                                        v4f t162 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        f32 t163 = t160 * t160;
                                        f32 t164 = __builtin_elementwise_fma(t161, t161, t163);
                                        f32 m43;
                                        if (!(t164 > 0.0f)) {
                                            m43 = 0.0f;
                                        } else {
                                            f64 v50 = At<f64>(G_71013BF2E0, 0);
                                            v4f t165 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t164, vdupq_n_f32(0), 0), 0), t162, 0);
                                            v4f t166 = vcombine_f32(vget_low_f32(vmaxq_f32(t165, vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t167 = vcombine_f32(vrsqrte_f32(vget_low_f32(t166)), vdup_n_f32(0));
                                            v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t167)), vdup_n_f32(0));
                                            v4f t169 = vcombine_f32(vrsqrts_f32(vget_low_f32(t166), vget_low_f32(t168)), vdup_n_f32(0));
                                            v4f t170 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t169)), vdup_n_f32(0));
                                            v4f t171 = vcombine_f32(vmul_f32(vget_low_f32(t170), vget_low_f32(t170)), vdup_n_f32(0));
                                            v4f t172 = vcombine_f32(vrsqrts_f32(vget_low_f32(t166), vget_low_f32(t171)), vdup_n_f32(0));
                                            v4f t173 = vcombine_f32(vmul_f32(vget_low_f32(t170), vget_low_f32(t172)), vdup_n_f32(0));
                                            f32 t174 = t164 * vgetq_lane_f32(t173, 0);
                                            m43 = t174;
                                        }
                                        f32 v51 = At<f32>((void*)v1, 0x278);
                                        f32 t175 = t158 - v51;
                                        f32 v52 = At<f32>((void*)v1, 0x27C);
                                        f32 t176 = t159 - v52;
                                        f32 t177 = t175 * t175;
                                        f32 t178 = __builtin_elementwise_fma(t176, t176, t177);
                                        f32 m44;
                                        if (!(t178 > 0.0f)) {
                                            m44 = 0.0f;
                                        } else {
                                            v4f t179 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t178, vdupq_n_f32(0), 0), 0), t162, 0);
                                            f64 v53 = At<f64>(G_71013BF2E0, 0);
                                            v4f t180 = vcombine_f32(vget_low_f32(vmaxq_f32(t179, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t181 = vcombine_f32(vrsqrte_f32(vget_low_f32(t180)), vdup_n_f32(0));
                                            v4f t182 = vcombine_f32(vmul_f32(vget_low_f32(t181), vget_low_f32(t181)), vdup_n_f32(0));
                                            v4f t183 = vcombine_f32(vrsqrts_f32(vget_low_f32(t180), vget_low_f32(t182)), vdup_n_f32(0));
                                            v4f t184 = vcombine_f32(vmul_f32(vget_low_f32(t181), vget_low_f32(t183)), vdup_n_f32(0));
                                            v4f t185 = vcombine_f32(vmul_f32(vget_low_f32(t184), vget_low_f32(t184)), vdup_n_f32(0));
                                            v4f t186 = vcombine_f32(vrsqrts_f32(vget_low_f32(t180), vget_low_f32(t185)), vdup_n_f32(0));
                                            v4f t187 = vcombine_f32(vmul_f32(vget_low_f32(t184), vget_low_f32(t186)), vdup_n_f32(0));
                                            f32 t188 = t178 * vgetq_lane_f32(t187, 0);
                                            m44 = t188;
                                        }
                                        f32 v54 = At<f32>((void*)v2, 0x4C);
                                        f32 t189 = v54 - m44;
                                        if (t189 > m43) {
                                            f32 v55 = At<f32>((void*)v2, 0x40);
                                            f32 t190 = v55 - m44;
                                            u32 m49;
                                            f32 m48;
                                            if (t190 > m43) {
                                                m49 = 0x0;  // cold
                                                m48 = t190;  // cold
                                            } else {
                                                f32 t191 = __builtin_fabsf(t190);
                                                u32 m47;
                                                if (t191 < m43) {
                                                    m47 = 0x20;  // cold
                                                } else {
                                                    m47 = 0x4;
                                                }
                                                m49 = m47;
                                                m48 = t191;
                                            }
                                            u32 t192 = (u32)(m49 | 0x1u);
                                            u32 t193 = (u32)(0x2u | t192);
                                            m88 = t193;
                                            m82 = m43;
                                            m83 = m48;
                                            m84 = v55;
                                            m85 = t178;
                                            break;
                                        } else {
                                            f32 t194 = __builtin_fabsf(t189);
                                            if (!(t194 < m43)) {
                                                m88 = 0x1;
                                                m82 = m43;
                                                m83 = m44;
                                                m84 = t194;
                                                m85 = t178;
                                                break;
                                            } else {
                                                f32 v56 = At<f32>((void*)v2, 0x40);
                                                f32 t195 = v56 - m44;
                                                u32 m52;
                                                f32 m51;
                                                if (t195 > m43) {
                                                    m52 = 0x0;  // cold
                                                    m51 = t195;  // cold
                                                } else {
                                                    f32 t196 = __builtin_fabsf(t195);
                                                    u32 m50;
                                                    if (t196 < m43) {
                                                        m50 = 0x20;  // cold
                                                    } else {
                                                        m50 = 0x4;
                                                    }
                                                    m52 = m50;
                                                    m51 = t196;
                                                }
                                                u32 t197 = (u32)(m52 | 0x1u);
                                                u32 t198 = (u32)(0x10u | t197);
                                                m88 = t198;
                                                m82 = m43;
                                                m83 = m51;
                                                m84 = v56;
                                                m85 = t178;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                f32 v57 = At<f32>((void*)l1, -0xC);
                                f32 v58 = At<f32>((void*)l1, -0x8);
                                f32 v59 = At<f32>((void*)l1, -0x4);
                                f32 t199 = (v57 >= 0.0f) ? t61 : t65;
                                f32 t200 = (v58 >= 0.0f) ? t62 : t68;
                                f32 t201 = v58 * t200;
                                f32 t202 = __builtin_elementwise_fma(v57, t199, t201);
                                f32 t203 = (v59 >= 0.0f) ? t47 : t54;
                                f32 v60 = At<f32>((void*)l1, 0x0);
                                f32 t204 = __builtin_elementwise_fma(v59, t203, t202);
                                if (t204 >= v60) {
                                    m88 = 0x0;
                                    m82 = t47;
                                    m83 = t54;
                                    m84 = t61;
                                    m85 = t62;
                                    break;
                                } else {
                                    u32 m57;
                                    if ((u32)l2 != 0x1u) {
                                        m57 = 0x2;
                                    } else {
                                        f32 t205 = (v57 >= 0.0f) ? t65 : t61;
                                        f32 t206 = (v58 >= 0.0f) ? t68 : t62;
                                        f32 t207 = v58 * t206;
                                        f32 t208 = __builtin_elementwise_fma(v57, t205, t207);
                                        f32 t209 = (v59 >= 0.0f) ? t54 : t47;
                                        f32 t210 = __builtin_elementwise_fma(v59, t209, t208);
                                        u32 t211 = (u32)((t210 >= v60) ? 0x2u : 0x0u + 1);
                                        m57 = t211;
                                    }
                                    if ((u64)v34 != (u64)((u64)l0 + 0x1)) {
                                        u64 nl0 = (u64)((u64)l0 + 0x1);
                                        u64 nl1 = (u64)((u64)l1 + 0x10);
                                        u64 nl2 = (u64)m57;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        if (m57 != 0x1u) {
                                            if (m57 != 0x2u) {
                                                m88 = 0x0;
                                                m82 = t47;
                                                m83 = t54;
                                                m84 = t61;
                                                m85 = t62;
                                                break;
                                            } else {
                                                f32 t212 = t61 + t65;
                                                f32 t213 = t62 + t68;
                                                f32 t214 = t212 * 0.5f;
                                                f32 t215 = t213 * 0.5f;
                                                f32 t216 = t214 - t61;
                                                f32 t217 = t215 - t62;
                                                v4f t218 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                                f32 t219 = t216 * t216;
                                                f32 t220 = __builtin_elementwise_fma(t217, t217, t219);
                                                f32 m58;
                                                if (!(t220 > 0.0f)) {
                                                    m58 = 0.0f;
                                                } else {
                                                    f64 v61 = At<f64>(G_71013BF2E0, 0);
                                                    v4f t221 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t220, vdupq_n_f32(0), 0), 0), t218, 0);
                                                    v4f t222 = vcombine_f32(vget_low_f32(vmaxq_f32(t221, vreinterpretq_f32_f64(vsetq_lane_f64(v61, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t223 = vcombine_f32(vrsqrte_f32(vget_low_f32(t222)), vdup_n_f32(0));
                                                    v4f t224 = vcombine_f32(vmul_f32(vget_low_f32(t223), vget_low_f32(t223)), vdup_n_f32(0));
                                                    v4f t225 = vcombine_f32(vrsqrts_f32(vget_low_f32(t222), vget_low_f32(t224)), vdup_n_f32(0));
                                                    v4f t226 = vcombine_f32(vmul_f32(vget_low_f32(t223), vget_low_f32(t225)), vdup_n_f32(0));
                                                    v4f t227 = vcombine_f32(vmul_f32(vget_low_f32(t226), vget_low_f32(t226)), vdup_n_f32(0));
                                                    v4f t228 = vcombine_f32(vrsqrts_f32(vget_low_f32(t222), vget_low_f32(t227)), vdup_n_f32(0));
                                                    v4f t229 = vcombine_f32(vmul_f32(vget_low_f32(t226), vget_low_f32(t228)), vdup_n_f32(0));
                                                    f32 t230 = t220 * vgetq_lane_f32(t229, 0);
                                                    m58 = t230;
                                                }
                                                f32 v62 = At<f32>((void*)v1, 0x278);
                                                f32 t231 = t214 - v62;
                                                f32 v63 = At<f32>((void*)v1, 0x27C);
                                                f32 t232 = t215 - v63;
                                                f32 t233 = t231 * t231;
                                                f32 t234 = __builtin_elementwise_fma(t232, t232, t233);
                                                f32 m61;
                                                if (!(t234 > 0.0f)) {
                                                    m61 = 0.0f;
                                                } else {
                                                    v4f t235 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t234, vdupq_n_f32(0), 0), 0), t218, 0);
                                                    f64 v64 = At<f64>(G_71013BF2E0, 0);
                                                    v4f t236 = vcombine_f32(vget_low_f32(vmaxq_f32(t235, vreinterpretq_f32_f64(vsetq_lane_f64(v64, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t237 = vcombine_f32(vrsqrte_f32(vget_low_f32(t236)), vdup_n_f32(0));
                                                    v4f t238 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t237)), vdup_n_f32(0));
                                                    v4f t239 = vcombine_f32(vrsqrts_f32(vget_low_f32(t236), vget_low_f32(t238)), vdup_n_f32(0));
                                                    v4f t240 = vcombine_f32(vmul_f32(vget_low_f32(t237), vget_low_f32(t239)), vdup_n_f32(0));
                                                    v4f t241 = vcombine_f32(vmul_f32(vget_low_f32(t240), vget_low_f32(t240)), vdup_n_f32(0));
                                                    v4f t242 = vcombine_f32(vrsqrts_f32(vget_low_f32(t236), vget_low_f32(t241)), vdup_n_f32(0));
                                                    v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t240), vget_low_f32(t242)), vdup_n_f32(0));
                                                    f32 t244 = t234 * vgetq_lane_f32(t243, 0);
                                                    m61 = t244;
                                                }
                                                f32 v65 = At<f32>((void*)v2, 0x4C);
                                                f32 t245 = v65 - m61;
                                                if (t245 > m58) {
                                                    f32 v66 = At<f32>((void*)v2, 0x40);
                                                    f32 t246 = v66 - m61;
                                                    u32 m66;
                                                    f32 m65;
                                                    if (t246 > m58) {
                                                        m66 = 0x0;  // cold
                                                        m65 = t246;  // cold
                                                    } else {
                                                        f32 t247 = __builtin_fabsf(t246);
                                                        u32 m64;
                                                        if (t247 < m58) {
                                                            m64 = 0x20;  // cold
                                                        } else {
                                                            m64 = 0x4;
                                                        }
                                                        m66 = m64;
                                                        m65 = t247;
                                                    }
                                                    u32 t248 = (u32)(m66 | 0x8u);
                                                    u32 t249 = (u32)(0x2u | t248);
                                                    m88 = t249;
                                                    m82 = m58;
                                                    m83 = m65;
                                                    m84 = v66;
                                                    m85 = t234;
                                                    break;
                                                } else {
                                                    f32 t250 = __builtin_fabsf(t245);
                                                    if (!(t250 < m58)) {
                                                        m88 = 0x8;
                                                        m82 = m58;
                                                        m83 = m61;
                                                        m84 = t250;
                                                        m85 = t234;
                                                        break;
                                                    } else {
                                                        f32 v67 = At<f32>((void*)v2, 0x40);
                                                        f32 t251 = v67 - m61;
                                                        u32 m69;
                                                        f32 m68;
                                                        if (t251 > m58) {
                                                            m69 = 0x0;  // cold
                                                            m68 = t251;  // cold
                                                        } else {
                                                            f32 t252 = __builtin_fabsf(t251);
                                                            u32 m67;
                                                            if (t252 < m58) {
                                                                m67 = 0x20;  // cold
                                                            } else {
                                                                m67 = 0x4;
                                                            }
                                                            m69 = m67;
                                                            m68 = t252;
                                                        }
                                                        u32 t253 = (u32)(m69 | 0x8u);
                                                        u32 t254 = (u32)(0x10u | t253);
                                                        m88 = t254;
                                                        m82 = m58;
                                                        m83 = m68;
                                                        m84 = v67;
                                                        m85 = t234;
                                                        break;
                                                    }
                                                }
                                            }
                                        } else {
                                            f32 t255 = t61 + t65;
                                            f32 t256 = t62 + t68;
                                            f32 t257 = t255 * 0.5f;
                                            f32 t258 = t256 * 0.5f;
                                            f32 t259 = t257 - t61;
                                            f32 t260 = t258 - t62;
                                            v4f t261 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                            f32 t262 = t259 * t259;
                                            f32 t263 = __builtin_elementwise_fma(t260, t260, t262);
                                            f32 m70;
                                            if (!(t263 > 0.0f)) {
                                                m70 = 0.0f;
                                            } else {
                                                f64 v68 = At<f64>(G_71013BF2E0, 0);
                                                v4f t264 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t263, vdupq_n_f32(0), 0), 0), t261, 0);
                                                v4f t265 = vcombine_f32(vget_low_f32(vmaxq_f32(t264, vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t266 = vcombine_f32(vrsqrte_f32(vget_low_f32(t265)), vdup_n_f32(0));
                                                v4f t267 = vcombine_f32(vmul_f32(vget_low_f32(t266), vget_low_f32(t266)), vdup_n_f32(0));
                                                v4f t268 = vcombine_f32(vrsqrts_f32(vget_low_f32(t265), vget_low_f32(t267)), vdup_n_f32(0));
                                                v4f t269 = vcombine_f32(vmul_f32(vget_low_f32(t266), vget_low_f32(t268)), vdup_n_f32(0));
                                                v4f t270 = vcombine_f32(vmul_f32(vget_low_f32(t269), vget_low_f32(t269)), vdup_n_f32(0));
                                                v4f t271 = vcombine_f32(vrsqrts_f32(vget_low_f32(t265), vget_low_f32(t270)), vdup_n_f32(0));
                                                v4f t272 = vcombine_f32(vmul_f32(vget_low_f32(t269), vget_low_f32(t271)), vdup_n_f32(0));
                                                f32 t273 = t263 * vgetq_lane_f32(t272, 0);
                                                m70 = t273;
                                            }
                                            f32 v69 = At<f32>((void*)v1, 0x278);
                                            f32 t274 = t257 - v69;
                                            f32 v70 = At<f32>((void*)v1, 0x27C);
                                            f32 t275 = t258 - v70;
                                            f32 t276 = t274 * t274;
                                            f32 t277 = __builtin_elementwise_fma(t275, t275, t276);
                                            f32 m73;
                                            if (!(t277 > 0.0f)) {
                                                m73 = 0.0f;
                                            } else {
                                                v4f t278 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t277, vdupq_n_f32(0), 0), 0), t261, 0);
                                                f64 v71 = At<f64>(G_71013BF2E0, 0);
                                                v4f t279 = vcombine_f32(vget_low_f32(vmaxq_f32(t278, vreinterpretq_f32_f64(vsetq_lane_f64(v71, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t280 = vcombine_f32(vrsqrte_f32(vget_low_f32(t279)), vdup_n_f32(0));
                                                v4f t281 = vcombine_f32(vmul_f32(vget_low_f32(t280), vget_low_f32(t280)), vdup_n_f32(0));
                                                v4f t282 = vcombine_f32(vrsqrts_f32(vget_low_f32(t279), vget_low_f32(t281)), vdup_n_f32(0));
                                                v4f t283 = vcombine_f32(vmul_f32(vget_low_f32(t280), vget_low_f32(t282)), vdup_n_f32(0));
                                                v4f t284 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t283)), vdup_n_f32(0));
                                                v4f t285 = vcombine_f32(vrsqrts_f32(vget_low_f32(t279), vget_low_f32(t284)), vdup_n_f32(0));
                                                v4f t286 = vcombine_f32(vmul_f32(vget_low_f32(t283), vget_low_f32(t285)), vdup_n_f32(0));
                                                f32 t287 = t277 * vgetq_lane_f32(t286, 0);
                                                m73 = t287;
                                            }
                                            f32 v72 = At<f32>((void*)v2, 0x4C);
                                            f32 t288 = v72 - m73;
                                            if (t288 > m70) {
                                                f32 v73 = At<f32>((void*)v2, 0x40);
                                                f32 t289 = v73 - m73;
                                                u32 m78;
                                                f32 m77;
                                                if (t289 > m70) {
                                                    m78 = 0x0;  // cold
                                                    m77 = t289;  // cold
                                                } else {
                                                    f32 t290 = __builtin_fabsf(t289);
                                                    u32 m76;
                                                    if (t290 < m70) {
                                                        m76 = 0x20;  // cold
                                                    } else {
                                                        m76 = 0x4;
                                                    }
                                                    m78 = m76;
                                                    m77 = t290;
                                                }
                                                u32 t291 = (u32)(m78 | 0x1u);
                                                u32 t292 = (u32)(0x2u | t291);
                                                m88 = t292;
                                                m82 = m70;
                                                m83 = m77;
                                                m84 = v73;
                                                m85 = t277;
                                                break;
                                            } else {
                                                f32 t293 = __builtin_fabsf(t288);
                                                if (!(t293 < m70)) {
                                                    m88 = 0x1;
                                                    m82 = m70;
                                                    m83 = m73;
                                                    m84 = t293;
                                                    m85 = t277;
                                                    break;
                                                } else {
                                                    f32 v74 = At<f32>((void*)v2, 0x40);
                                                    f32 t294 = v74 - m73;
                                                    u32 m81;
                                                    f32 m80;
                                                    if (t294 > m70) {
                                                        m81 = 0x0;  // cold
                                                        m80 = t294;  // cold
                                                    } else {
                                                        f32 t295 = __builtin_fabsf(t294);
                                                        u32 m79;
                                                        if (t295 < m70) {
                                                            m79 = 0x20;  // cold
                                                        } else {
                                                            m79 = 0x4;
                                                        }
                                                        m81 = m79;
                                                        m80 = t295;
                                                    }
                                                    u32 t296 = (u32)(m81 | 0x1u);
                                                    u32 t297 = (u32)(0x10u | t296);
                                                    m88 = t297;
                                                    m82 = m70;
                                                    m83 = m80;
                                                    m84 = v74;
                                                    m85 = t277;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        m101 = m88;
                        m95 = m82;
                        m96 = m83;
                        m97 = m84;
                        m98 = m85;
                    }
                    self->mUnk44 = (u8)m101;
                    u32 m111;
                    if ((u32)(m101 & 0x9u) == 0) {
                        m111 = 0x0;
                    } else {
                        u32 t298 = (u32)(m101 & 0x12u);
                        u32 m110;
                        if (t298 == 0) {
                            m110 = 0x0;
                        } else {
                            u32 t299 = (u32)(((u32)(m101 & 0x24u) != 0) ? 1 : 0);
                            m110 = t299;
                        }
                        m111 = m110;
                    }
                    m130 = m111;
                    m113 = m95;
                    m114 = m96;
                    m115 = m97;
                    m116 = m98;
                }
                m152 = m130;
                m132 = m113;
                m133 = m114;
                m134 = m115;
                m135 = m116;
            }
            m174 = m152;
            m154 = m132;
            m155 = m133;
            m156 = m134;
            m157 = m135;
        }
        m196 = m174;
        m176 = m154;
        m177 = m155;
        m178 = m156;
        m179 = m157;
    }
    return m196;
}
