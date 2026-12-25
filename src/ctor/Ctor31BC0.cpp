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

extern const f32 G_71013BE538 __asm__("g_71013BE538");
extern u8 G_71013BE960[] __asm__("g_71013BE960");
extern u8 G_71013BED44[] __asm__("g_71013BED44");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
u64 Fn_710003225C(void*, void*) __asm__("Fn_710003225C") NOCAPTURE;
u64 Fn_Init32078(void*, void*) __asm__("_Z9Init32078P8Obj32078Ph") NOCAPTURE;
u64 Fn_Init32BDC(void*, void*) __asm__("_Z9Init32BDCP8Obj32BDCm") NOCAPTURE;
Floats3f Fn_Init32FD0(u64, void*) __asm__("_Z9Init32FD0P8Obj32FD0Ph");

struct Obj31BC0 {
    u64 mUnk00;  // 0x00
};

u32 Fn_7100031BC0(Obj31BC0* self, u8* a1, u8* a2, u64 a3, u8* a4) __asm__("Fn_7100031BC0");

// 0x7100031BC0
u32 Fn_7100031BC0(Obj31BC0* self, u8* a1, u8* a2, u64 a3, u8* a4) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk00;
    Floats3f r0 = Fn_Init32FD0(v0, a4);
    f32 v1 = At<f32>(a4, 0x0);
    f32 v2 = At<f32>(a4, 0x4);
    u64 v3 = At<u64>(a1, 0x0);
    f32 v4 = At<f32>(a4, 0x8);
    u64 rt5 = v3 + 0xC;
    u64 t0 = (u64)((v1 <= 0.0f) ? rt5 : v3);
    f32 v5 = At<f32>((void*)t0, 0x0);
    u64 rt4 = v3 + 0x10;
    u64 t1 = (u64)((v2 <= 0.0f) ? rt4 : (u64)(u64)((u8*)v3 + 0x4));
    f32 v6 = At<f32>((void*)t1, 0x0);
    u64 rt3 = v3 + 0x14;
    u64 t2 = (u64)((v4 <= 0.0f) ? rt3 : (u64)(u64)((u8*)v3 + 0x8));
    u64 v7 = (u64)(s32)At<u32>(a2, 0x40);
    f32 t3 = r0.f0 - v5;
    f32 v8 = At<f32>((void*)t2, 0x0);
    f32 t4 = r0.f1 - v6;
    u64 t5 = (u64)((u64)(u64)a2 + (v7 << 4));
    f32 t6 = r0.f2 - v8;
    At<f32>((void*)t5, 0x0) = t3;
    f32 t7 = -(t3);
    u32 v9 = At<u32>(a2, 0x40);
    At<f32>((void*)t5, 0x4) = t4;
    f32 t8 = -(t4);
    At<f32>(frame, 0x0) = t7;
    At<f32>(frame, 0x4) = t8;
    f32 t9 = -(t6);
    At<f32>((void*)t5, 0x8) = t6;
    u32 t10 = (u32)(v9 + 0x1u);
    At<u32>(a2, 0x40) = t10;
    At<f32>(frame, 0x8) = t9;
    u32 m65;
    if (t10 == 0x4u) {
        m65 = 0x1;
    } else {
        f32 v10 = G_71013BE538;
        f32 v11 = G_71013BEE0C;
        u32 m61;
        f32 l0 = t9;
        u64 l1 = v7;
        u64 l2 = 0x0;
        u64 l3 = (u64)t10;
        for (;;) {
            f32 v12 = At<f32>(frame, 0x0);
            f32 v13 = At<f32>(frame, 0x4);
            f32 t11 = v13 * v13;
            f32 t12 = __builtin_elementwise_fma(v12, v12, t11);
            f32 v14 = At<f32>(frame, 0x8);
            f32 t13 = __builtin_elementwise_fma(v14, v14, t12);
            if (t13 <= v10) {
                m61 = 0x1;
                break;
            } else {
                f64 v15 = At<f64>(frame, 0x0);
                v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t14), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), 1));
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vget_low_f32(vaddq_f32(t17, t15)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vpadd_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                v4f t27 = vmulxq_laneq_f32(t16, t26, 0);
                u64 t28 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t27), 0));
                At<f64>(frame, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t27), 0);
                f32 t29 = vgetq_lane_f32(t27, 2);
                At<f32>(frame, 0x8) = vgetq_lane_f32(t27, 2);
                u64 t30 = (u64)(t28 >> 32);
                f32 t31 = __builtin_bit_cast(f32, (u32)t28);
                u64 v16 = self->mUnk00;
                f32 t32 = __builtin_bit_cast(f32, (u32)t30);
                f32 v17 = At<f32>((void*)v16, 0x14);
                f32 v18 = At<f32>((void*)v16, 0xC);
                f32 v19 = At<f32>((void*)v16, 0x10);
                f32 t33 = v19 * t32;
                f32 t34 = __builtin_elementwise_fma(v18, t31, t33);
                f32 t35 = __builtin_elementwise_fma(v17, vgetq_lane_f32(t27, 2), t34);
                f32 t36 = v18 * t35;
                f32 t37 = v19 * t35;
                f32 t38 = v17 * t35;
                f32 t39 = t31 - t36;
                f32 t40 = t32 - t37;
                f32 t41 = __builtin_fabsf(t31 - t36);
                f32 t42 = t29 - t38;
                v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 1);
                f32 m21;
                f32 m26;
                f32 m22;
                v4f m23;
                if (!(t41 < v11)) {
                    m21 = t40;
                    m26 = t39;
                    m22 = t42;
                    m23 = t43;
                } else {
                    f32 t44 = __builtin_fabsf(t32 - t37);
                    f32 m16;
                    f32 m20;
                    f32 m17;
                    v4f m18;
                    if (!(t44 < v11)) {
                        m16 = t40;
                        m20 = t39;
                        m17 = t42;
                        m18 = t43;
                    } else {
                        f32 t45 = __builtin_fabsf(t29 - t38);
                        f32 m12;
                        f32 m15;
                        f32 m13;
                        v4f m14;
                        if (t45 < v11) {
                            f32 t46 = __builtin_fabsf(t32 - t31);
                            f32 t47 = -(t31);
                            f32 m8;
                            f32 m11;
                            f32 m9;
                            v4f m10;
                            if (!(t46 < v11)) {
                                v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 1);
                                m8 = t47;
                                m11 = t32;
                                m9 = t29;
                                m10 = t48;
                            } else {
                                f32 t49 = __builtin_fabsf(t47 - t32);
                                f32 m4;
                                f32 m7;
                                f32 m5;
                                v4f m6;
                                if (!(t49 < v11)) {
                                    v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 1);
                                    m4 = t47;
                                    m7 = t32;
                                    m5 = t29;
                                    m6 = t50;
                                } else {
                                    f32 t51 = __builtin_fabsf(t29 - t29);
                                    f32 m0;
                                    f32 m3;
                                    f32 m1;
                                    v4f m2;
                                    if (t51 < v11) {
                                        v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t29, vdupq_n_f32(0), 0), 1);
                                        m0 = t32;
                                        m3 = t29;
                                        m1 = t47;
                                        m2 = t52;
                                    } else {
                                        v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 1);
                                        m0 = t47;
                                        m3 = t32;
                                        m1 = t29;
                                        m2 = t53;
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
                            m12 = t40;
                            m15 = t39;
                            m13 = t42;
                            m14 = t43;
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
                f32 t54 = v19 * m21;
                f32 t55 = __builtin_elementwise_fma(m26, v18, t54);
                f32 v20 = At<f32>(G_71013BED44, 0);
                f32 t56 = __builtin_elementwise_fma(m22, v17, t55);
                f32 t57 = __builtin_fabsf(t56);
                v4f m36;
                f32 m35;
                if (!(t57 > v20)) {
                    m36 = m23;
                    m35 = m22;
                } else {
                    f32 m27;
                    f32 m32;
                    f32 m28;
                    f32 l4 = m21;
                    f32 l5 = m22;
                    f32 l6 = t56;
                    f32 l7 = m26;
                    u64 l8 = 0x0;
                    for (;;) {
                        f32 t58 = v18 * l6;
                        f32 t59 = v19 * l6;
                        f32 t60 = v17 * l6;
                        f32 t61 = l7 - t58;
                        f32 t62 = l4 - t59;
                        f32 t63 = l5 - t60;
                        f32 t64 = v19 * t62;
                        f32 t65 = __builtin_elementwise_fma(t61, v18, t64);
                        f32 t66 = __builtin_elementwise_fma(t63, v17, t65);
                        f32 t67 = __builtin_fabsf(t66);
                        u32 t68 = (u32)((u32)l8 + 0x1u);
                        if ((t67 > v20) ? (u32)l8 < 0x4u : 0) {
                            f32 nl4 = t62;
                            f32 nl5 = t63;
                            f32 nl6 = t66;
                            f32 nl7 = t61;
                            u64 nl8 = (u64)t68;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m27 = t62;
                            m32 = t61;
                            m28 = t63;
                            break;
                        }
                    }
                    v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m27, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m32, vdupq_n_f32(0), 0), 1);
                    m36 = vreinterpretq_f32_f64(vsetq_lane_f64(vgetq_lane_f64(vreinterpretq_f64_f32(t69), 0), vdupq_n_f64(0), 0));
                    m35 = m28;
                }
                u32 t70 = __builtin_bit_cast(u32, vgetq_lane_f32(m36, 0));
                f32 t71 = (t35 >= 0.0f) ? 1.0f : -1.0f;
                v4f m54;
                f32 m55;
                f32 m57;
                if ((u32)(0x7F800000u & (u32)~t70) == 0) {
                    m54 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m55 = 0.0f;
                    m57 = 0.0f;
                } else {
                    f32 t72 = vgetq_lane_f32(m36, 1);
                    u32 t73 = __builtin_bit_cast(u32, t72);
                    v4f m49;
                    f32 m50;
                    f32 m52;
                    if ((u32)(0x7F800000u & (u32)~t73) == 0) {
                        m49 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m50 = 0.0f;
                        m52 = 0.0f;
                    } else {
                        u32 t74 = __builtin_bit_cast(u32, m35);
                        v4f m45;
                        f32 m46;
                        f32 m48;
                        if ((u32)(0x7F800000u & (u32)~t74) == 0) {
                            m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m46 = 0.0f;
                            m48 = 0.0f;
                        } else {
                            f32 t75 = t72 * t72;
                            f32 t76 = __builtin_elementwise_fma(vgetq_lane_f32(m36, 0), vgetq_lane_f32(m36, 0), t75);
                            f32 t77 = __builtin_elementwise_fma(m35, m35, t76);
                            f32 v21 = At<f32>(G_71013BE960, 0);
                            v4f m41;
                            f32 m42;
                            f32 m44;
                            if (!(t77 >= v21)) {
                                m41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m42 = 0.0f;
                                m44 = 0.0f;
                            } else {
                                f64 t78 = __builtin_bit_cast(f64, (u64)t74);
                                v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(m36), vget_low_f32(m36)), vdup_n_f32(0));
                                v4f t80 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m36), 1));
                                v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t82 = vcombine_f32(vget_low_f32(vaddq_f32(t81, t79)), vdup_n_f32(0));
                                v4f t83 = vcombine_f32(vpadd_f32(vget_low_f32(t82), vget_low_f32(t82)), vdup_n_f32(0));
                                v4f t84 = vcombine_f32(vrsqrte_f32(vget_low_f32(t83)), vdup_n_f32(0));
                                v4f t85 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
                                v4f t86 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t85)), vdup_n_f32(0));
                                v4f t87 = vcombine_f32(vmul_f32(vget_low_f32(t84), vget_low_f32(t86)), vdup_n_f32(0));
                                v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                                v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t83), vget_low_f32(t88)), vdup_n_f32(0));
                                v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                                v4f t91 = vmulxq_laneq_f32(t80, t90, 0);
                                f32 t92 = vgetq_lane_f32(t91, 2);
                                f32 t93 = vgetq_lane_f32(t91, 1);
                                m41 = t91;
                                m42 = t92;
                                m44 = t93;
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
                f32 t94 = v17 * t71;
                f32 v22 = At<f32>((void*)v16, 0x18);
                f32 v23 = At<f32>((void*)v16, 0x1C);
                f32 t95 = v19 * t71;
                f32 t96 = v18 * t71;
                f32 t97 = vgetq_lane_f32(m54, 0) * v23;
                f32 t98 = m55 * v23;
                f32 t99 = m57 * v23;
                f32 v24 = At<f32>((void*)v16, 0x8);
                f32 t100 = v22 * t94;
                f32 t101 = v22 * t95;
                f32 t102 = v22 * t96;
                f32 v25 = At<f32>((void*)v16, 0x0);
                f32 v26 = At<f32>((void*)v16, 0x4);
                u64 v27 = At<u64>(a1, 0x0);
                f32 t103 = t102 + v25;
                f32 t104 = t101 + v26;
                u64 rt2 = v27 + 0xC;
                u64 t105 = (u64)((t31 <= 0.0f) ? rt2 : v27);
                f32 t106 = t100 + v24;
                f32 t107 = t97 + t103;
                f32 v28 = At<f32>((void*)t105, 0x0);
                f32 t108 = t99 + t104;
                f32 t109 = t98 + t106;
                u64 rt1 = v27 + 0x10;
                u64 t110 = (u64)((t32 <= 0.0f) ? rt1 : (u64)(u64)((u8*)v27 + 0x4));
                f32 v29 = At<f32>((void*)t110, 0x0);
                u64 rt0 = v27 + 0x14;
                u64 t111 = (u64)((t29 <= 0.0f) ? rt0 : (u64)(u64)((u8*)v27 + 0x8));
                f32 v30 = At<f32>((void*)t111, 0x0);
                f32 t112 = t107 - v28;
                f32 t113 = t108 - v29;
                f32 t114 = t109 - v30;
                f32 t115 = t113 * t32;
                [[gnu::nodebug]] f32 t116 = __builtin_elementwise_fma(t112, t31, t115);
                f32 t117 = __builtin_elementwise_fma(t114, t29, t116);
                if (t117 < 0.0f) {
                    m61 = 0x0;
                    break;
                } else {
                    u64 t118 = (u64)((u64)(u64)a2 + ((u64)(s32)(u32)l3 << 4));
                    At<f32>((void*)t118, 0x0) = t112;
                    At<f32>((void*)t118, 0x4) = t113;
                    At<f32>((void*)t118, 0x8) = t114;
                    u32 v31 = At<u32>(a2, 0x40);
                    u32 t119 = (u32)(v31 + 0x1u);
                    At<u32>(a2, 0x40) = t119;
                    if (v31 > 0x3u) {
                        u32 t120 = (u32)((u32)l2 + 0x1u);
                        if (t120 == 0x22u) {
                            m61 = 0x0;
                            break;
                        } else {
                            u32 v32 = At<u32>(a2, 0x40);
                            if (v32 != 0x4u) {
                                f32 nl0 = t117;
                                u64 nl1 = (u64)(u64)(u8*)v27 + 0x14;
                                u64 nl2 = (u64)t120;
                                u64 nl3 = (u64)v32;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m61 = 0x1;
                                break;
                            }
                        }
                    } else {
                        switch (v31) {
                        case 3:
                            {
                                u64 r1 = Fn_Init32BDC(a2, (frame + 0x0));
                                if ((((u32)r1 >> 0) & 1) != 0) {
                                    m61 = 0x1;
                                    goto brk0;
                                } else {
                                    u32 t121 = (u32)((u32)l2 + 0x1u);
                                    if (t121 == 0x22u) {
                                        m61 = 0x0;
                                        goto brk0;
                                    } else {
                                        u32 v33 = At<u32>(a2, 0x40);
                                        if (v33 != 0x4u) {
                                            f32 nl0 = 0.0f;
                                            u64 nl2 = (u64)t121;
                                            u64 nl3 = (u64)v33;
                                            l0 = nl0;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m61 = 0x1;
                                            goto brk0;
                                        }
                                    }
                                }
                            }
                        case 1:
                            {
                                u64 r2 = Fn_Init32078(a2, (frame + 0x0));
                                if ((((u32)r2 >> 0) & 1) == 0) {
                                    u32 t122 = (u32)((u32)l2 + 0x1u);
                                    if (t122 == 0x22u) {
                                        m61 = 0x0;
                                        goto brk0;
                                    } else {
                                        u32 v34 = At<u32>(a2, 0x40);
                                        if (v34 != 0x4u) {
                                            f32 nl0 = 0.0f;
                                            u64 nl2 = (u64)t122;
                                            u64 nl3 = (u64)v34;
                                            l0 = nl0;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m61 = 0x1;
                                            goto brk0;
                                        }
                                    }
                                } else {
                                    m61 = 0x1;
                                    goto brk0;
                                }
                            }
                        case 2:
                            {
                                u64 r3 = Fn_710003225C(a2, (frame + 0x0));
                                if ((((u32)r3 >> 0) & 1) == 0) {
                                    u32 t123 = (u32)((u32)l2 + 0x1u);
                                    if (t123 == 0x22u) {
                                        m61 = 0x0;
                                        goto brk0;
                                    } else {
                                        u32 v35 = At<u32>(a2, 0x40);
                                        if (v35 != 0x4u) {
                                            f32 nl0 = 0.0f;
                                            u64 nl2 = (u64)t123;
                                            u64 nl3 = (u64)v35;
                                            l0 = nl0;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        } else {
                                            m61 = 0x1;
                                            goto brk0;
                                        }
                                    }
                                } else {
                                    m61 = 0x1;
                                    goto brk0;
                                }
                            }
                        case 0:
                            {
                                f32 v36 = At<f32>(a2, 0x44);
                                f32 v37 = At<f32>(a2, 0x48);
                                f32 v38 = At<f32>(a2, 0x4C);
                                f32 v39 = At<f32>(a2, 0x0);
                                f32 v40 = At<f32>(a2, 0x4);
                                f32 t124 = v37 - v40;
                                f32 v41 = At<f32>(a2, 0x8);
                                f32 t125 = v36 - v39;
                                At<f32>(frame, 0x0) = t125;
                                At<f32>(frame, 0x4) = t124;
                                f32 t126 = v38 - v41;
                                At<f32>(frame, 0x8) = t126;
                                u32 t127 = (u32)((u32)l2 + 0x1u);
                                if (t127 == 0x22u) {
                                    m61 = 0x0;
                                    goto brk0;
                                } else {
                                    u32 v42 = At<u32>(a2, 0x40);
                                    if (v42 != 0x4u) {
                                        f32 nl0 = t126;
                                        u64 nl1 = (u64)(u64)(u8*)v27 + 0x14;
                                        u64 nl2 = (u64)t127;
                                        u64 nl3 = (u64)v42;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m61 = 0x1;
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
        m65 = m61;
    }
    return m65;
}
