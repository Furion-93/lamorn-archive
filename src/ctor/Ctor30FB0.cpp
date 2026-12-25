// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE538[] __asm__("g_71013BE538");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BED44[] __asm__("g_71013BED44");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
u64 Fn_710003225C(void*, void*) __asm__("Fn_710003225C");
u64 Fn_Init32078(void*, void*) __asm__("_Z9Init32078P8Obj32078Ph");
Floats3f Fn_Init32A30(void*, void*) __asm__("_Z9Init32A30P8Obj32A30Ph");
u64 Fn_Init32BDC(void*, void*) __asm__("_Z9Init32BDCP8Obj32BDCm");

struct Obj30FB0 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100030FB0(Obj30FB0* self, u8* a1, u8* a2, u64 a3, u8* a4) __asm__("Fn_7100030FB0");

// 0x7100030FB0
u32 Fn_7100030FB0(Obj30FB0* self, u8* a1, u8* a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0x10];
    Floats3f r0 = Fn_Init32A30(self, a4);
    u64 v0 = At<u64>(a1, 0x0);
    f32 v1 = At<f32>(a4, 0x0);
    f32 v2 = At<f32>(a4, 0x4);
    f32 v3 = At<f32>(a4, 0x8);
    f32 v4 = At<f32>((void*)v0, 0x10);
    f32 v5 = At<f32>((void*)v0, 0x14);
    f32 v6 = At<f32>((void*)v0, 0x0);
    f32 v7 = At<f32>((void*)v0, 0x4);
    f32 t0 = -(v2 * v5);
    f32 v8 = At<f32>((void*)v0, 0x20);
    f32 v9 = At<f32>((void*)v0, 0x24);
    f32 t1 = __builtin_elementwise_fma(-(v7), v1, t0);
    f32 v10 = At<f32>((void*)v0, 0x18);
    f32 v11 = At<f32>((void*)v0, 0x1C);
    f32 t2 = -(v2 * v4);
    f32 t3 = __builtin_elementwise_fma(-(v6), v1, t2);
    f32 v12 = At<f32>((void*)v0, 0x8);
    f32 v13 = At<f32>((void*)v0, 0xC);
    f32 t4 = -(v2 * v10);
    f32 v14 = At<f32>((void*)v0, 0x28);
    f32 v15 = At<f32>((void*)v0, 0x2C);
    f32 t5 = __builtin_elementwise_fma(-(v12), v1, t4);
    f32 t6 = __builtin_elementwise_fma(-(v9), v3, t1);
    f32 t7 = __builtin_elementwise_fma(-(v8), v3, t3);
    f32 t8 = __builtin_elementwise_fma(-(v14), v3, t5);
    f32 v16 = At<f32>((void*)v0, 0x30);
    f32 v17 = At<f32>((void*)v0, 0x34);
    f32 t9 = -(v16);
    f32 t10 = (t7 >= 0.0f) ? v16 : t9;
    f32 t11 = v6 * t10;
    f32 t12 = v4 * t10;
    f32 t13 = v8 * t10;
    f32 t14 = v15 + t13;
    f32 t15 = -(v17);
    f32 t16 = v11 + t12;
    f32 t17 = v13 + t11;
    f32 t18 = (t6 >= 0.0f) ? v17 : t15;
    f32 t19 = v7 * t18;
    f32 t20 = v5 * t18;
    f32 t21 = v9 * t18;
    f32 t22 = t14 + t21;
    f32 v18 = At<f32>((void*)v0, 0x38);
    f32 t23 = t16 + t20;
    f32 t24 = t17 + t19;
    u64 v19 = (u64)(s32)At<u32>(a2, 0x40);
    u64 t25 = (u64)((u64)(u64)a2 + (v19 << 4));
    f32 t26 = -(v18);
    f32 t27 = (t8 >= 0.0f) ? v18 : t26;
    f32 t28 = v12 * t27;
    f32 t29 = v10 * t27;
    f32 t30 = v14 * t27;
    f32 t31 = t24 + t28;
    f32 t32 = t23 + t29;
    f32 t33 = t22 + t30;
    f32 t34 = r0.f0 - t31;
    f32 t35 = r0.f1 - t32;
    f32 t36 = r0.f2 - t33;
    At<f32>((void*)t25, 0x0) = t34;
    At<f32>((void*)t25, 0x4) = t35;
    At<f32>((void*)t25, 0x8) = t36;
    f32 t37 = -(t34);
    f32 t38 = -(t35);
    f32 t39 = -(t36);
    u32 v20 = At<u32>(a2, 0x40);
    At<f32>(frame, 0x0) = t37;
    At<f32>(frame, 0x4) = t38;
    At<f32>(frame, 0x8) = t39;
    u32 t40 = (u32)(v20 + 0x1u);
    At<u32>(a2, 0x40) = t40;
    u32 m62;
    if (t40 == 0x4u) {
        m62 = 0x1;
    } else {
        f32 v21 = At<f32>(G_71013BE538, 0);
        f32 v22 = G_71013BEE0C;
        u32 m59;
        f32 l0 = t34;
        u64 l1 = 0x0;
        u64 l2 = (u64)t40;
        for (;;) {
            f32 v23 = At<f32>(frame, 0x0);
            f32 v24 = At<f32>(frame, 0x4);
            f32 t41 = v24 * v24;
            f32 t42 = __builtin_elementwise_fma(v23, v23, t41);
            f32 v25 = At<f32>(frame, 0x8);
            f32 t43 = __builtin_elementwise_fma(v25, v25, t42);
            if (t43 <= v21) {
                m59 = 0x1;
                break;
            } else {
                f64 v26 = At<f64>(frame, 0x0);
                v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v25, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t46 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t44), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0))), 1));
                v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t44, t44)), vdup_n_f32(0));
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
                u64 t58 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t57), 0));
                At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t57), 0);
                f32 t59 = vgetq_lane_f32(t57, 2);
                At<f32>(frame, 0x8) = vgetq_lane_f32(t57, 2);
                u64 t60 = (u64)(t58 >> 32);
                f32 t61 = __builtin_bit_cast(f32, (u32)t58);
                u64 v27 = self->mUnk00;
                f32 t62 = __builtin_bit_cast(f32, (u32)t60);
                f32 v28 = At<f32>((void*)v27, 0x14);
                f32 v29 = At<f32>((void*)v27, 0xC);
                f32 v30 = At<f32>((void*)v27, 0x10);
                f32 t63 = v30 * t62;
                f32 t64 = __builtin_elementwise_fma(v29, t61, t63);
                f32 t65 = __builtin_elementwise_fma(v28, vgetq_lane_f32(t57, 2), t64);
                f32 t66 = v29 * t65;
                f32 t67 = v30 * t65;
                f32 t68 = v28 * t65;
                f32 t69 = t61 - t66;
                f32 t70 = t62 - t67;
                f32 t71 = __builtin_fabsf(t61 - t66);
                f32 t72 = t59 - t68;
                v4f t73 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 1);
                f32 m21;
                f32 m26;
                f32 m22;
                v4f m23;
                if (!(t71 < v22)) {
                    m21 = t70;
                    m26 = t69;
                    m22 = t72;
                    m23 = t73;
                } else {
                    f32 t74 = __builtin_fabsf(t62 - t67);
                    f32 m16;
                    f32 m20;
                    f32 m17;
                    v4f m18;
                    if (!(t74 < v22)) {
                        m16 = t70;
                        m20 = t69;
                        m17 = t72;
                        m18 = t73;
                    } else {
                        f32 t75 = __builtin_fabsf(t59 - t68);
                        f32 m12;
                        f32 m15;
                        f32 m13;
                        v4f m14;
                        if (t75 < v22) {
                            f32 t76 = __builtin_fabsf(t62 - t61);
                            f32 t77 = -(t61);
                            f32 m8;
                            f32 m11;
                            f32 m9;
                            v4f m10;
                            if (!(t76 < v22)) {
                                v4f t78 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 1);
                                m8 = t77;
                                m11 = t62;
                                m9 = t59;
                                m10 = t78;
                            } else {
                                f32 t79 = __builtin_fabsf(t77 - t62);
                                f32 m4;
                                f32 m7;
                                f32 m5;
                                v4f m6;
                                if (!(t79 < v22)) {
                                    v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 1);
                                    m4 = t77;
                                    m7 = t62;
                                    m5 = t59;
                                    m6 = t80;
                                } else {
                                    f32 t81 = __builtin_fabsf(t59 - t59);
                                    f32 m0;
                                    f32 m3;
                                    f32 m1;
                                    v4f m2;
                                    if (t81 < v22) {
                                        v4f t82 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 1);
                                        m0 = t62;
                                        m3 = t59;
                                        m1 = t77;
                                        m2 = t82;
                                    } else {
                                        v4f t83 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 1);
                                        m0 = t77;
                                        m3 = t62;
                                        m1 = t59;
                                        m2 = t83;
                                    }
                                    m4 = m0;
                                    m7 = m3;
                                    m5 = m1;
                                    m6 = m2;
                                }
                                m8 = m4;
                                m11 = m7;
                                m9 = m5;
                                m10 = m6;
                            }
                            m12 = m8;
                            m15 = m11;
                            m13 = m9;
                            m14 = m10;
                        } else {
                            m12 = t70;
                            m15 = t69;
                            m13 = t72;
                            m14 = t73;
                        }
                        m16 = m12;
                        m20 = m15;
                        m17 = m13;
                        m18 = m14;
                    }
                    m21 = m16;
                    m26 = m20;
                    m22 = m17;
                    m23 = m18;
                }
                f32 t84 = v30 * m21;
                f32 t85 = __builtin_elementwise_fma(m26, v29, t84);
                f32 v31 = At<f32>(G_71013BED44, 0);
                f32 t86 = __builtin_elementwise_fma(m22, v28, t85);
                f32 t87 = __builtin_fabsf(t86);
                v4f m36;
                f32 m35;
                if (!(t87 > v31)) {
                    m36 = m23;
                    m35 = m22;
                } else {
                    f32 m27;
                    f32 m32;
                    f32 m28;
                    f32 l3 = m21;
                    f32 l4 = m22;
                    f32 l5 = t86;
                    f32 l6 = m26;
                    u64 l7 = 0x0;
                    for (;;) {
                        f32 t88 = v29 * l5;
                        f32 t89 = v30 * l5;
                        f32 t90 = v28 * l5;
                        f32 t91 = l6 - t88;
                        f32 t92 = l3 - t89;
                        f32 t93 = l4 - t90;
                        f32 t94 = v30 * t92;
                        f32 t95 = __builtin_elementwise_fma(t91, v29, t94);
                        f32 t96 = __builtin_elementwise_fma(t93, v28, t95);
                        f32 t97 = __builtin_fabsf(t96);
                        u32 t98 = (u32)((u32)l7 + 0x1u);
                        if ((t97 > v31) ? (u32)l7 < 0x4u : 0) {
                            f32 nl3 = t92;
                            f32 nl4 = t93;
                            f32 nl5 = t96;
                            f32 nl6 = t91;
                            u64 nl7 = (u64)t98;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m27 = t92;
                            m32 = t91;
                            m28 = t93;
                            break;
                        }
                    }
                    v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m27, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m32, vdupq_n_f32(0), 0), 1);
                    m36 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(t99), 0), vdupq_n_f64(0), 0));
                    m35 = m28;
                }
                u32 t100 = __builtin_bit_cast(u32, vgetq_lane_f32(m36, 0));
                f32 t101 = (t65 >= 0.0f) ? 1.0f : -1.0f;
                v4f m54;
                f32 m55;
                f32 m57;
                if ((u32)(0x7F800000u & (u32)~t100) == 0) {
                    m54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m55 = 0.0f;
                    m57 = 0.0f;
                } else {
                    f32 t102 = vgetq_lane_f32(m36, 1);
                    u32 t103 = __builtin_bit_cast(u32, t102);
                    v4f m49;
                    f32 m50;
                    f32 m52;
                    if ((u32)(0x7F800000u & (u32)~t103) == 0) {
                        m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m50 = 0.0f;
                        m52 = 0.0f;
                    } else {
                        u32 t104 = __builtin_bit_cast(u32, m35);
                        v4f m45;
                        f32 m46;
                        f32 m48;
                        if ((u32)(0x7F800000u & (u32)~t104) == 0) {
                            m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m46 = 0.0f;
                            m48 = 0.0f;
                        } else {
                            f32 t105 = t102 * t102;
                            f32 t106 = __builtin_elementwise_fma(vgetq_lane_f32(m36, 0), vgetq_lane_f32(m36, 0), t105);
                            f32 t107 = __builtin_elementwise_fma(m35, m35, t106);
                            f32 v32 = G_71013BE960;
                            v4f m41;
                            f32 m42;
                            f32 m44;
                            if (!(t107 >= v32)) {
                                m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m42 = 0.0f;
                                m44 = 0.0f;
                            } else {
                                f64 t108 = __builtin_bit_cast(f64, (u64)t104);
                                v4f t109 = vcombine_f32(vget_low_f32(vmulq_f32(m36, m36)), vdup_n_f32(0));
                                v4f t110 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t108, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m36), 1));
                                v4f t111 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t108, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t108, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t112 = vcombine_f32(vget_low_f32(vaddq_f32(t111, t109)), vdup_n_f32(0));
                                v4f t113 = vcombine_f32(vpadd_f32(vget_low_f32(t112), vget_low_f32(t112)), vdup_n_f32(0));
                                v4f t114 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t113)), vdup_n_f32(0));
                                v4f t115 = vcombine_f32(vget_low_f32(vmulq_f32(t114, t114)), vdup_n_f32(0));
                                v4f t116 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t113, t115)), vdup_n_f32(0));
                                v4f t117 = vcombine_f32(vget_low_f32(vmulq_f32(t114, t116)), vdup_n_f32(0));
                                v4f t118 = vcombine_f32(vget_low_f32(vmulq_f32(t117, t117)), vdup_n_f32(0));
                                v4f t119 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t113, t118)), vdup_n_f32(0));
                                v4f t120 = vcombine_f32(vget_low_f32(vmulq_f32(t117, t119)), vdup_n_f32(0));
                                v4f t121 = vmulxq_laneq_f32(t110, t120, 0);
                                f32 t122 = vgetq_lane_f32(t121, 2);
                                f32 t123 = vgetq_lane_f32(t121, 1);
                                m41 = t121;
                                m42 = t122;
                                m44 = t123;
                            }
                            m45 = m41;
                            m46 = m42;
                            m48 = m44;
                        }
                        m49 = m45;
                        m50 = m46;
                        m52 = m48;
                    }
                    m54 = m49;
                    m55 = m50;
                    m57 = m52;
                }
                f32 t124 = v28 * t101;
                f32 v33 = At<f32>((void*)v27, 0x18);
                f32 v34 = At<f32>((void*)v27, 0x1C);
                f32 t125 = v30 * t101;
                f32 t126 = v29 * t101;
                f32 t127 = vgetq_lane_f32(m54, 0) * v34;
                f32 t128 = m55 * v34;
                f32 t129 = m57 * v34;
                f32 v35 = At<f32>((void*)v27, 0x8);
                f32 t130 = v33 * t124;
                f32 t131 = v33 * t125;
                f32 t132 = v33 * t126;
                f32 v36 = At<f32>((void*)v27, 0x0);
                f32 v37 = At<f32>((void*)v27, 0x4);
                u64 v38 = At<u64>(a1, 0x0);
                f32 v39 = At<f32>((void*)v38, 0x8);
                f32 v40 = At<f32>((void*)v38, 0xC);
                f32 t133 = t132 + v36;
                f32 t134 = t131 + v37;
                f32 t135 = t130 + v35;
                f32 t136 = t127 + t133;
                f32 t137 = t129 + t134;
                f32 v41 = At<f32>((void*)v38, 0x10);
                f32 v42 = At<f32>((void*)v38, 0x14);
                f32 v43 = At<f32>((void*)v38, 0x0);
                f32 v44 = At<f32>((void*)v38, 0x4);
                f32 t138 = t128 + t135;
                f32 v45 = At<f32>((void*)v38, 0x20);
                f32 v46 = At<f32>((void*)v38, 0x24);
                f32 t139 = -(t62 * v42);
                f32 t140 = __builtin_elementwise_fma(-(v44), t61, t139);
                f32 v47 = At<f32>((void*)v38, 0x18);
                f32 v48 = At<f32>((void*)v38, 0x1C);
                f32 v49 = At<f32>((void*)v38, 0x28);
                f32 v50 = At<f32>((void*)v38, 0x2C);
                f32 t141 = -(t62 * v47);
                f32 t142 = __builtin_elementwise_fma(-(v39), t61, t141);
                f32 t143 = __builtin_elementwise_fma(-(v49), t59, t142);
                f32 t144 = -(t62 * v41);
                f32 t145 = __builtin_elementwise_fma(-(v43), t61, t144);
                f32 t146 = __builtin_elementwise_fma(-(v46), t59, t140);
                f32 t147 = __builtin_elementwise_fma(-(v45), t59, t145);
                f32 v51 = At<f32>((void*)v38, 0x30);
                f32 v52 = At<f32>((void*)v38, 0x34);
                f32 t148 = -(v51);
                f32 t149 = (t147 >= 0.0f) ? v51 : t148;
                f32 t150 = v43 * t149;
                f32 t151 = v41 * t149;
                f32 t152 = v45 * t149;
                f32 t153 = -(v52);
                f32 t154 = (t146 >= 0.0f) ? v52 : t153;
                f32 t155 = v48 + t151;
                f32 t156 = v50 + t152;
                f32 t157 = v40 + t150;
                f32 t158 = v44 * t154;
                f32 t159 = v42 * t154;
                f32 t160 = v46 * t154;
                f32 t161 = t155 + t159;
                f32 t162 = t156 + t160;
                f32 v53 = At<f32>((void*)v38, 0x38);
                f32 t163 = t157 + t158;
                f32 t164 = -(v53);
                f32 t165 = (t143 >= 0.0f) ? v53 : t164;
                f32 t166 = v39 * t165;
                f32 t167 = v47 * t165;
                f32 t168 = v49 * t165;
                f32 t169 = t163 + t166;
                f32 t170 = t161 + t167;
                f32 t171 = t162 + t168;
                f32 t172 = t136 - t169;
                f32 t173 = t137 - t170;
                f32 t174 = t138 - t171;
                f32 t175 = t173 * t62;
                [[gnu::nodebug]] f32 t176 = __builtin_elementwise_fma(t172, t61, t175);
                f32 t177 = __builtin_elementwise_fma(t174, t59, t176);
                if (t177 < 0.0f) {
                    m59 = 0x0;
                    break;
                } else {
                    u64 t178 = (u64)((u64)(u64)a2 + ((u64)(s32)(u32)l2 << 4));
                    At<f32>((void*)t178, 0x0) = t172;
                    At<f32>((void*)t178, 0x4) = t173;
                    At<f32>((void*)t178, 0x8) = t174;
                    u32 v54 = At<u32>(a2, 0x40);
                    u32 t179 = (u32)(v54 + 0x1u);
                    At<u32>(a2, 0x40) = t179;
                    if (v54 > 0x3u) {
                        u32 t180 = (u32)((u32)l1 + 0x1u);
                        if (t180 == 0x22u) {
                            m59 = 0x0;
                            break;
                        } else {
                            u32 v55 = At<u32>(a2, 0x40);
                            if (v55 != 0x4u) {
                                f32 nl0 = t177;
                                u64 nl1 = (u64)t180;
                                u64 nl2 = (u64)v55;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m59 = 0x1;
                                break;
                            }
                        }
                    } else {
                        switch (v54) {
                        case 3:
                            {
                                u64 r1 = Fn_Init32BDC(a2, (frame + 0x0));
                                if ((((u32)r1 >> 0) & 1) != 0) {
                                    m59 = 0x1;
                                    goto brk0;
                                } else {
                                    u32 t181 = (u32)((u32)l1 + 0x1u);
                                    if (t181 == 0x22u) {
                                        m59 = 0x0;
                                        goto brk0;
                                    } else {
                                        u32 v56 = At<u32>(a2, 0x40);
                                        if (v56 != 0x4u) {
                                            u64 nl1 = (u64)t181;
                                            u64 nl2 = (u64)v56;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m59 = 0x1;
                                            goto brk0;
                                        }
                                    }
                                }
                            }
                        case 1:
                            {
                                u64 r2 = Fn_Init32078(a2, (frame + 0x0));
                                if ((((u32)r2 >> 0) & 1) == 0) {
                                    u32 t182 = (u32)((u32)l1 + 0x1u);
                                    if (t182 == 0x22u) {
                                        m59 = 0x0;
                                        goto brk0;
                                    } else {
                                        u32 v57 = At<u32>(a2, 0x40);
                                        if (v57 != 0x4u) {
                                            u64 nl1 = (u64)t182;
                                            u64 nl2 = (u64)v57;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m59 = 0x1;
                                            goto brk0;
                                        }
                                    }
                                } else {
                                    m59 = 0x1;
                                    goto brk0;
                                }
                            }
                        case 2:
                            {
                                u64 r3 = Fn_710003225C(a2, (frame + 0x0));
                                if ((((u32)r3 >> 0) & 1) == 0) {
                                    u32 t183 = (u32)((u32)l1 + 0x1u);
                                    if (t183 == 0x22u) {
                                        m59 = 0x0;
                                        goto brk0;
                                    } else {
                                        u32 v58 = At<u32>(a2, 0x40);
                                        if (v58 != 0x4u) {
                                            u64 nl1 = (u64)t183;
                                            u64 nl2 = (u64)v58;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            m59 = 0x1;
                                            goto brk0;
                                        }
                                    }
                                } else {
                                    m59 = 0x1;
                                    goto brk0;
                                }
                            }
                        case 0:
                            {
                                f32 v59 = At<f32>(a2, 0x44);
                                f32 v60 = At<f32>(a2, 0x48);
                                f32 v61 = At<f32>(a2, 0x4C);
                                f32 v62 = At<f32>(a2, 0x0);
                                f32 v63 = At<f32>(a2, 0x4);
                                f32 t184 = v60 - v63;
                                f32 v64 = At<f32>(a2, 0x8);
                                f32 t185 = v59 - v62;
                                At<f32>(frame, 0x0) = t185;
                                At<f32>(frame, 0x4) = t184;
                                f32 t186 = v61 - v64;
                                At<f32>(frame, 0x8) = t186;
                                u32 t187 = (u32)((u32)l1 + 0x1u);
                                if (t187 == 0x22u) {
                                    m59 = 0x0;
                                    goto brk0;
                                } else {
                                    u32 v65 = At<u32>(a2, 0x40);
                                    if (v65 != 0x4u) {
                                        f32 nl0 = t186;
                                        u64 nl1 = (u64)t187;
                                        u64 nl2 = (u64)v65;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        m59 = 0x1;
                                        goto brk0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        brk0:;
        m62 = m59;
    }
    return m62;
}
