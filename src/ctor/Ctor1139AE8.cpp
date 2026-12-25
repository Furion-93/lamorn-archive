// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv EQUAL 97/90 % (returns {value, the chosen limit, 0} in s0..s2). Breaks: t83 squared *1.5 caught, a
// sign in the deep clamp paths (lines ~686 / ~1044) not: generated inputs saturate the clamps there.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013BFA80[] __asm__("g_71013BFA80");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj1139AE8 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f Get1139AE8(Obj1139AE8* self, u64 a1, u8* a2, u8* a3);

// 0x7101139AE8
Floats3f Get1139AE8(Obj1139AE8* self, u64 a1, u8* a2, u8* a3) {
    u64 v0 = At<u64>(a2, 0x30);
    f32 v1 = At<f32>(a3, 0x4);
    u32 v2 = (u32)At<u8>((void*)v0, 0x141);
    void* m5;
    if (v2 == 0) {
        u32 v3 = (u32)At<u8>((void*)v0, 0x142);
        void* m1;
        if (v3 == 0) {
            m1 = G_71013BFA80;
        } else {
            void* m0;
            if (!(v1 < 0.0f)) {
                m0 = G_71013BFA80;
            } else {
                m0 = (u8*)a3 + 0x4;
            }
            m1 = m0;
        }
        m5 = m1;
    } else {
        void* m4;
        if (v1 > 0.0f) {
            m4 = (u8*)a3 + 0x4;
        } else {
            u32 v4 = (u32)At<u8>((void*)v0, 0x142);
            void* m3;
            if (v4 == 0) {
                m3 = G_71013BFA80;
            } else {
                void* m2;
                if (!(v1 < 0.0f)) {
                    m2 = G_71013BFA80;
                } else {
                    m2 = (u8*)a3 + 0x4;
                }
                m3 = m2;
            }
            m4 = m3;
        }
        m5 = m4;
    }
    f32 v5 = At<f32>(a3, 0x0);
    f32 t0 = __builtin_fabsf(v5);
    f32 v6 = At<f32>((void*)m5, 0x0);
    f32 v7 = At<f32>(G_71013BEEAC, 0);
    u32 v8 = (u32)At<u8>((void*)v0, 0x140);
    u64 m364;
    f32 m360;
    v4f m363;
    if ((!(t0 < v7)) ? v8 == 0x0u : 1) {
        m364 = (u64)(u64)self;
        m360 = 0.0f;
        m363 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);
    } else {
        u32 t1 = __builtin_bit_cast(u32, v5);
        v4f m16;
        f32 m18;
        f32 m17;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m18 = 0.0f;
            m17 = 0.0f;
        } else {
            u32 t2 = __builtin_bit_cast(u32, v1);
            v4f m11;
            f32 m13;
            f32 m12;
            if ((u32)(0x7F800000u & (u32)~t2) == 0) {
                m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m13 = 0.0f;
                m12 = 0.0f;
            } else {
                f32 t3 = v1 * v1;
                f32 t4 = __builtin_elementwise_fma(v5, v5, t3);
                f32 v9 = At<f32>(G_71013BE960, 0);
                v4f m7;
                f32 m9;
                f32 m8;
                if (!(t4 >= v9)) {
                    m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m9 = 0.0f;
                    m8 = 0.0f;
                } else {
                    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v5, vdupq_n_f32(0), 0), 1);
                    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t5)), vdup_n_f32(0));
                    v4f t7 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)))), 0), vreinterpretq_u64_f32(t5), 1));
                    v4f t8 = vcombine_f32(vget_low_f32(vaddq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))))), vdup_n_f32(0));
                    v4f t9 = vcombine_f32(vpadd_f32(vget_low_f32(t8), vget_low_f32(t8)), vdup_n_f32(0));
                    v4f t10 = vcombine_f32(vrsqrte_f32(vget_low_f32(t9)), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vmulxq_laneq_f32(t7, t16, 0);
                    f32 t18 = vgetq_lane_f32(t17, 2);
                    f32 t19 = vgetq_lane_f32(t17, 1);
                    m7 = t17;
                    m9 = t18;
                    m8 = t19;
                }
                m11 = m7;
                m13 = m9;
                m12 = m8;
            }
            m16 = m11;
            m18 = m13;
            m17 = m12;
        }
        u64 m356;
        f32 m352;
        v4f m355;
        if (!(vgetq_lane_f32(m16, 0) == 0.0f)) {
            u64 v10 = self->mUnk08;
            u64 m122;
            f32 m118;
            v4f m121;
            if (v5 >= 0.0f) {
                u32 v11 = At<u32>((void*)v10, 0x18);
                u64 m65;
                f32 m61;
                v4f m64;
                if (v11 == 0) {
                    m65 = (u64)(u64)self;
                    m61 = 0.0f;
                    m64 = m16;
                } else {
                    f32 t20 = __builtin_elementwise_fma(m18, 0.0f, -(m17));
                    f32 t21 = m18 * -0.0f;
                    f32 t22 = vgetq_lane_f32(m16, 0) + t21;
                    f32 t23 = vgetq_lane_f32(m16, 0) * -0.0f;
                    f32 t24 = __builtin_elementwise_fma(m17, 0.0f, t23);
                    f32 t25 = t20 * t20;
                    f32 t26 = __builtin_elementwise_fma(t22, t22, t25);
                    f32 t27 = __builtin_elementwise_fma(t24, t24, t26);
                    v4f t28 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 m21;
                    if (!(t27 > 0.0f)) {
                        m21 = 0.0f;
                    } else {
                        f64 v12 = At<f64>(G_71013BF2E0, 0);
                        v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), t28, 0);
                        v4f t30 = vcombine_f32(vget_low_f32(vmaxq_f32(t29, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t31 = vcombine_f32(vrsqrte_f32(vget_low_f32(t30)), vdup_n_f32(0));
                        v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                        v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
                        v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t30), vget_low_f32(t35)), vdup_n_f32(0));
                        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
                        f32 t38 = t27 * vgetq_lane_f32(t37, 0);
                        m21 = t38;
                    }
                    f32 m32;
                    u64 m38;
                    if (!(m21 > 1.1920928955078125e-07f)) {
                        m32 = 0.0f;
                        m38 = v10;
                    } else {
                        v4f t39 = vcombine_f32(vrsqrte_f32(vget_low_f32(t28)), vdup_n_f32(0));
                        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
                        v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t40)), vdup_n_f32(0));
                        v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
                        v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
                        v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t43)), vdup_n_f32(0));
                        v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                        f32 m24;
                        u64 m30;
                        if (!(vgetq_lane_f32(t45, 0) > 1.1920928955078125e-07f)) {
                            m24 = 0.0f;
                            m30 = v10;
                        } else {
                            f32 t46 = __builtin_elementwise_fma(t20, 0.0f, t22);
                            f32 t47 = m21 * vgetq_lane_f32(t45, 0);
                            f32 t48 = __builtin_elementwise_fma(t24, 0.0f, t46);
                            f32 t49 = t48 / t47;
                            f32 t50 = -1.0f - t49;
                            f32 t51 = (t50 >= 0.0f) ? -1.0f : t49;
                            f32 t52 = t51 + -1.0f;
                            f32 t53 = (t52 >= 0.0f) ? 1.0f : t51;
                            f32 r0 = Fn_acosf(t53);
                            u64 v13 = self->mUnk08;
                            f32 v14 = At<f32>(G_71013BE4D4, 0);
                            f32 t54 = r0 * v14;
                            m24 = t54;
                            m30 = v13;
                        }
                        m32 = m24;
                        m38 = m30;
                    }
                    f32 v15 = At<f32>(a3, 0x4);
                    f32 t55 = -(m32);
                    f32 t56 = (v15 < 0.0f) ? t55 : m32;
                    f32 r1 = Fn_EvaluateCurveRaw((u8*)m38 + 0x8, 0x0, t56, v15, t55);
                    u32 v16 = (u32)(s8)At<u8>((void*)m38, 0x32);
                    f32 m56;
                    if (v16 == 0x1u) {
                        f32 v17 = At<f32>((void*)m38, 0x28);
                        f32 v18 = At<f32>((void*)m38, 0x2C);
                        f32 t57 = v17 - r1;
                        f32 t58 = (t57 >= 0.0f) ? v17 : r1;
                        f32 t59 = t58 - v18;
                        f32 t60 = (t59 >= 0.0f) ? v18 : t58;
                        m56 = t60;
                    } else {
                        f32 m51;
                        if (v16 != 0x2u) {
                            m51 = r1;
                        } else {
                            f32 v19 = At<f32>((void*)m38, 0x28);
                            f32 v20 = At<f32>((void*)m38, 0x2C);
                            f32 t61 = v20 - v19;
                            f32 m47;
                            if (!(t61 > 0.0f)) {
                                m47 = v19;  // cold
                            } else {
                                f32 t62 = v20 + 1.1920928955078125e-07f;
                                f32 m43;
                                if (r1 > t62) {
                                    f32 t63 = r1 - v20;  // cold
                                    f32 t64 = t63 / t61;  // cold
                                    u32 t65 = (u32)(t64 != t64 ? 0 : t64 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t64 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t64);  // cold
                                    u32 t66 = (u32)(t65 + 0x1u);  // cold
                                    f32 t67 = (f32)(s32)t66;  // cold
                                    f32 t68 = __builtin_elementwise_fma(-(t61), t67, r1);  // cold
                                    m43 = t68;  // cold
                                } else {
                                    f32 t69 = v19 + -1.1920928955078125e-07f;
                                    f32 m40;
                                    if (!(r1 < t69)) {
                                        m40 = r1;
                                    } else {
                                        f32 t70 = r1 - v19;
                                        f32 t71 = t70 / t61;
                                        u32 t72 = (u32)(t71 != t71 ? 0 : t71 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t71 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t71);
                                        u32 t73 = (u32)(((s32)(t72 - 0x0u) < 0) ? -t72 : t72);
                                        u32 t74 = (u32)(t73 + 0x1u);
                                        f32 t75 = (f32)(s32)t74;
                                        f32 t76 = __builtin_elementwise_fma(t61, t75, r1);
                                        m40 = t76;
                                    }
                                    m43 = m40;
                                }
                                m47 = m43;
                            }
                            m51 = m47;
                        }
                        m56 = m51;
                    }
                    f32 v21 = At<f32>(a3, 0x0);
                    f32 t77 = -(m56);
                    f32 t78 = t77 - v21;
                    f32 t79 = (t78 >= 0.0f) ? t77 : v21;
                    f32 t80 = t79 - m56;
                    f32 t81 = (t80 >= 0.0f) ? m56 : t79;
                    m65 = 0x0;
                    m61 = t81;
                    m64 = vsetq_lane_f32(t78, vdupq_n_f32(0), 0);
                }
                m122 = m65;
                m118 = m61;
                m121 = m64;
            } else {
                u32 v22 = At<u32>((void*)v10, 0x48);
                u64 m114;
                f32 m110;
                v4f m113;
                if (v22 == 0) {
                    m114 = (u64)(u64)self;
                    m110 = 0.0f;
                    m113 = m16;
                } else {
                    f32 t82 = m18 * -0.0f;
                    f32 t83 = m17 + t82;
                    f32 t84 = __builtin_elementwise_fma(m18, 0.0f, -(vgetq_lane_f32(m16, 0)));
                    f32 t85 = m17 * -0.0f;
                    f32 t86 = __builtin_elementwise_fma(vgetq_lane_f32(m16, 0), 0.0f, t85);
                    f32 t87 = t83 * t83;
                    f32 t88 = __builtin_elementwise_fma(t84, t84, t87);
                    f32 t89 = __builtin_elementwise_fma(t86, t86, t88);
                    f32 m69;
                    if (!(t89 > 0.0f)) {
                        m69 = 0.0f;
                    } else {
                        v4f t90 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f64 v23 = At<f64>(G_71013BF2E0, 0);
                        v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 0), t90, 0);
                        v4f t92 = vcombine_f32(vget_low_f32(vmaxq_f32(t91, vreinterpretq_f32_f64(vsetq_lane_f64(v23, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t93 = vcombine_f32(vrsqrte_f32(vget_low_f32(t92)), vdup_n_f32(0));
                        v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
                        v4f t95 = vcombine_f32(vrsqrts_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));
                        v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));
                        v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
                        v4f t98 = vcombine_f32(vrsqrts_f32(vget_low_f32(t92), vget_low_f32(t97)), vdup_n_f32(0));
                        v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t98)), vdup_n_f32(0));
                        f32 t100 = t89 * vgetq_lane_f32(t99, 0);
                        m69 = t100;
                    }
                    f32 m81;
                    u64 m87;
                    if (!(m69 > 1.1920928955078125e-07f)) {
                        m81 = 0.0f;
                        m87 = v10;
                    } else {
                        v4f t101 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        v4f t102 = vcombine_f32(vrsqrte_f32(vget_low_f32(t101)), vdup_n_f32(0));
                        v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t102)), vdup_n_f32(0));
                        v4f t104 = vcombine_f32(vrsqrts_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
                        v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t102), vget_low_f32(t104)), vdup_n_f32(0));
                        v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                        v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t101), vget_low_f32(t106)), vdup_n_f32(0));
                        v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
                        f32 m73;
                        u64 m79;
                        if (!(vgetq_lane_f32(t108, 0) > 1.1920928955078125e-07f)) {
                            m73 = 0.0f;
                            m79 = v10;
                        } else {
                            f32 t109 = __builtin_elementwise_fma(t83, 0.0f, t84);
                            f32 t110 = m69 * vgetq_lane_f32(t108, 0);
                            f32 t111 = __builtin_elementwise_fma(t86, 0.0f, t109);
                            f32 t112 = t111 / t110;
                            f32 t113 = -1.0f - t112;
                            f32 t114 = (t113 >= 0.0f) ? -1.0f : t112;
                            f32 t115 = t114 + -1.0f;
                            f32 t116 = (t115 >= 0.0f) ? 1.0f : t114;
                            f32 r2 = Fn_acosf(t116);
                            u64 v24 = self->mUnk08;
                            f32 v25 = At<f32>(G_71013BE4D4, 0);
                            f32 t117 = r2 * v25;
                            m73 = t117;
                            m79 = v24;
                        }
                        m81 = m73;
                        m87 = m79;
                    }
                    f32 v26 = At<f32>(a3, 0x4);
                    f32 t118 = -(m81);
                    f32 t119 = (v26 > 0.0f) ? t118 : m81;
                    f32 r3 = Fn_EvaluateCurveRaw((u8*)m87 + 0x38, 0x0, t119, v26, t118);
                    u32 v27 = (u32)(s8)At<u8>((void*)m87, 0x62);
                    f32 m105;
                    if (v27 == 0x1u) {
                        f32 v28 = At<f32>((void*)m87, 0x58);
                        f32 v29 = At<f32>((void*)m87, 0x5C);
                        f32 t120 = v28 - r3;
                        f32 t121 = (t120 >= 0.0f) ? v28 : r3;
                        f32 t122 = t121 - v29;
                        f32 t123 = (t122 >= 0.0f) ? v29 : t121;
                        m105 = t123;
                    } else {
                        f32 m100;
                        if (v27 != 0x2u) {
                            m100 = r3;
                        } else {
                            f32 v30 = At<f32>((void*)m87, 0x58);
                            f32 v31 = At<f32>((void*)m87, 0x5C);
                            f32 t124 = v31 - v30;
                            f32 m96;
                            if (!(t124 > 0.0f)) {
                                m96 = v30;  // cold
                            } else {
                                f32 t125 = v31 + 1.1920928955078125e-07f;
                                f32 m92;
                                if (r3 > t125) {
                                    f32 t126 = r3 - v31;  // cold
                                    f32 t127 = t126 / t124;  // cold
                                    u32 t128 = (u32)(t127 != t127 ? 0 : t127 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t127 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t127);  // cold
                                    u32 t129 = (u32)(t128 + 0x1u);  // cold
                                    f32 t130 = (f32)(s32)t129;  // cold
                                    f32 t131 = __builtin_elementwise_fma(-(t124), t130, r3);  // cold
                                    m92 = t131;  // cold
                                } else {
                                    f32 t132 = v30 + -1.1920928955078125e-07f;
                                    f32 m89;
                                    if (!(r3 < t132)) {
                                        m89 = r3;
                                    } else {
                                        f32 t133 = r3 - v30;
                                        f32 t134 = t133 / t124;
                                        u32 t135 = (u32)(t134 != t134 ? 0 : t134 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t134 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t134);
                                        u32 t136 = (u32)(((s32)(t135 - 0x0u) < 0) ? -t135 : t135);
                                        u32 t137 = (u32)(t136 + 0x1u);
                                        f32 t138 = (f32)(s32)t137;
                                        f32 t139 = __builtin_elementwise_fma(t124, t138, r3);
                                        m89 = t139;
                                    }
                                    m92 = m89;
                                }
                                m96 = m92;
                            }
                            m100 = m96;
                        }
                        m105 = m100;
                    }
                    f32 v32 = At<f32>(a3, 0x0);
                    f32 t140 = -(m105);
                    f32 t141 = t140 - v32;
                    f32 t142 = (t141 >= 0.0f) ? t140 : v32;
                    f32 t143 = t142 - m105;
                    f32 t144 = (t143 >= 0.0f) ? m105 : t142;
                    m114 = 0x0;
                    m110 = t144;
                    m113 = vsetq_lane_f32(t141, vdupq_n_f32(0), 0);
                }
                m122 = m114;
                m118 = m110;
                m121 = m113;
            }
            m356 = m122;
            m352 = m118;
            m355 = m121;
        } else {
            u64 m348;
            f32 m344;
            v4f m347;
            if (!(m17 == 0.0f)) {
                u64 v33 = self->mUnk08;
                u64 m227;
                f32 m223;
                v4f m226;
                if (v5 >= 0.0f) {
                    u32 v34 = At<u32>((void*)v33, 0x18);
                    u64 m170;
                    f32 m166;
                    v4f m169;
                    if (v34 == 0) {
                        m170 = (u64)(u64)self;
                        m166 = 0.0f;
                        m169 = m16;
                    } else {
                        f32 t145 = __builtin_elementwise_fma(m18, 0.0f, -(m17));
                        f32 t146 = m18 * -0.0f;
                        f32 t147 = vgetq_lane_f32(m16, 0) + t146;
                        f32 t148 = vgetq_lane_f32(m16, 0) * -0.0f;
                        f32 t149 = __builtin_elementwise_fma(m17, 0.0f, t148);
                        f32 t150 = t145 * t145;
                        f32 t151 = __builtin_elementwise_fma(t147, t147, t150);
                        f32 t152 = __builtin_elementwise_fma(t149, t149, t151);
                        v4f t153 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        f32 m126;
                        if (!(t152 > 0.0f)) {
                            m126 = 0.0f;
                        } else {
                            f64 v35 = At<f64>(G_71013BF2E0, 0);
                            v4f t154 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t152, vdupq_n_f32(0), 0), 0), t153, 0);
                            v4f t155 = vcombine_f32(vget_low_f32(vmaxq_f32(t154, vreinterpretq_f32_f64(vsetq_lane_f64(v35, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t156 = vcombine_f32(vrsqrte_f32(vget_low_f32(t155)), vdup_n_f32(0));
                            v4f t157 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t156)), vdup_n_f32(0));
                            v4f t158 = vcombine_f32(vrsqrts_f32(vget_low_f32(t155), vget_low_f32(t157)), vdup_n_f32(0));
                            v4f t159 = vcombine_f32(vmul_f32(vget_low_f32(t156), vget_low_f32(t158)), vdup_n_f32(0));
                            v4f t160 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t159)), vdup_n_f32(0));
                            v4f t161 = vcombine_f32(vrsqrts_f32(vget_low_f32(t155), vget_low_f32(t160)), vdup_n_f32(0));
                            v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t159), vget_low_f32(t161)), vdup_n_f32(0));
                            f32 t163 = t152 * vgetq_lane_f32(t162, 0);
                            m126 = t163;
                        }
                        f32 m137;
                        u64 m143;
                        if (!(m126 > 1.1920928955078125e-07f)) {
                            m137 = 0.0f;
                            m143 = v33;
                        } else {
                            v4f t164 = vcombine_f32(vrsqrte_f32(vget_low_f32(t153)), vdup_n_f32(0));
                            v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
                            v4f t166 = vcombine_f32(vrsqrts_f32(vget_low_f32(t153), vget_low_f32(t165)), vdup_n_f32(0));
                            v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t166)), vdup_n_f32(0));
                            v4f t168 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t167)), vdup_n_f32(0));
                            v4f t169 = vcombine_f32(vrsqrts_f32(vget_low_f32(t153), vget_low_f32(t168)), vdup_n_f32(0));
                            v4f t170 = vcombine_f32(vmul_f32(vget_low_f32(t167), vget_low_f32(t169)), vdup_n_f32(0));
                            f32 m129;
                            u64 m135;
                            if (!(vgetq_lane_f32(t170, 0) > 1.1920928955078125e-07f)) {
                                m129 = 0.0f;
                                m135 = v33;
                            } else {
                                f32 t171 = __builtin_elementwise_fma(t145, 0.0f, t147);
                                f32 t172 = m126 * vgetq_lane_f32(t170, 0);
                                f32 t173 = __builtin_elementwise_fma(t149, 0.0f, t171);
                                f32 t174 = t173 / t172;
                                f32 t175 = -1.0f - t174;
                                f32 t176 = (t175 >= 0.0f) ? -1.0f : t174;
                                f32 t177 = t176 + -1.0f;
                                f32 t178 = (t177 >= 0.0f) ? 1.0f : t176;
                                f32 r4 = Fn_acosf(t178);
                                u64 v36 = self->mUnk08;
                                f32 v37 = At<f32>(G_71013BE4D4, 0);
                                f32 t179 = r4 * v37;
                                m129 = t179;
                                m135 = v36;
                            }
                            m137 = m129;
                            m143 = m135;
                        }
                        f32 v38 = At<f32>(a3, 0x4);
                        f32 t180 = -(m137);
                        f32 t181 = (v38 < 0.0f) ? t180 : m137;
                        f32 r5 = Fn_EvaluateCurveRaw((u8*)m143 + 0x8, 0x0, t181, v38, t180);
                        u32 v39 = (u32)(s8)At<u8>((void*)m143, 0x32);
                        f32 m161;
                        if (v39 == 0x1u) {
                            f32 v40 = At<f32>((void*)m143, 0x28);
                            f32 v41 = At<f32>((void*)m143, 0x2C);
                            f32 t182 = v40 - r5;
                            f32 t183 = (t182 >= 0.0f) ? v40 : r5;
                            f32 t184 = t183 - v41;
                            f32 t185 = (t184 >= 0.0f) ? v41 : t183;
                            m161 = t185;
                        } else {
                            f32 m156;
                            if (v39 != 0x2u) {
                                m156 = r5;
                            } else {
                                f32 v42 = At<f32>((void*)m143, 0x28);
                                f32 v43 = At<f32>((void*)m143, 0x2C);
                                f32 t186 = v43 - v42;
                                f32 m152;
                                if (!(t186 > 0.0f)) {
                                    m152 = v42;  // cold
                                } else {
                                    f32 t187 = v43 + 1.1920928955078125e-07f;
                                    f32 m148;
                                    if (r5 > t187) {
                                        f32 t188 = r5 - v43;  // cold
                                        f32 t189 = t188 / t186;  // cold
                                        u32 t190 = (u32)(t189 != t189 ? 0 : t189 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t189 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t189);  // cold
                                        u32 t191 = (u32)(t190 + 0x1u);  // cold
                                        f32 t192 = (f32)(s32)t191;  // cold
                                        f32 t193 = __builtin_elementwise_fma(-(t186), t192, r5);  // cold
                                        m148 = t193;  // cold
                                    } else {
                                        f32 t194 = v42 + -1.1920928955078125e-07f;
                                        f32 m145;
                                        if (!(r5 < t194)) {
                                            m145 = r5;
                                        } else {
                                            f32 t195 = r5 - v42;
                                            f32 t196 = t195 / t186;
                                            u32 t197 = (u32)(t196 != t196 ? 0 : t196 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t196 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t196);
                                            u32 t198 = (u32)(((s32)(t197 - 0x0u) < 0) ? -t197 : t197);
                                            u32 t199 = (u32)(t198 + 0x1u);
                                            f32 t200 = (f32)(s32)t199;
                                            f32 t201 = __builtin_elementwise_fma(t186, t200, r5);
                                            m145 = t201;
                                        }
                                        m148 = m145;
                                    }
                                    m152 = m148;
                                }
                                m156 = m152;
                            }
                            m161 = m156;
                        }
                        f32 v44 = At<f32>(a3, 0x0);
                        f32 t202 = -(m161);
                        f32 t203 = t202 - v44;
                        f32 t204 = (t203 >= 0.0f) ? t202 : v44;
                        f32 t205 = t204 - m161;
                        f32 t206 = (t205 >= 0.0f) ? m161 : t204;
                        m170 = 0x0;
                        m166 = t206;
                        m169 = vsetq_lane_f32(t203, vdupq_n_f32(0), 0);
                    }
                    m227 = m170;
                    m223 = m166;
                    m226 = m169;
                } else {
                    u32 v45 = At<u32>((void*)v33, 0x48);
                    u64 m219;
                    f32 m215;
                    v4f m218;
                    if (v45 == 0) {
                        m219 = (u64)(u64)self;
                        m215 = 0.0f;
                        m218 = m16;
                    } else {
                        f32 t207 = m18 * -0.0f;
                        f32 t208 = m17 + t207;
                        f32 t209 = __builtin_elementwise_fma(m18, 0.0f, -(vgetq_lane_f32(m16, 0)));
                        f32 t210 = m17 * -0.0f;
                        f32 t211 = __builtin_elementwise_fma(vgetq_lane_f32(m16, 0), 0.0f, t210);
                        f32 t212 = t208 * t208;
                        f32 t213 = __builtin_elementwise_fma(t209, t209, t212);
                        f32 t214 = __builtin_elementwise_fma(t211, t211, t213);
                        f32 m174;
                        if (!(t214 > 0.0f)) {
                            m174 = 0.0f;
                        } else {
                            v4f t215 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v46 = At<f64>(G_71013BF2E0, 0);
                            v4f t216 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t214, vdupq_n_f32(0), 0), 0), t215, 0);
                            v4f t217 = vcombine_f32(vget_low_f32(vmaxq_f32(t216, vreinterpretq_f32_f64(vsetq_lane_f64(v46, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t218 = vcombine_f32(vrsqrte_f32(vget_low_f32(t217)), vdup_n_f32(0));
                            v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(t218), vget_low_f32(t218)), vdup_n_f32(0));
                            v4f t220 = vcombine_f32(vrsqrts_f32(vget_low_f32(t217), vget_low_f32(t219)), vdup_n_f32(0));
                            v4f t221 = vcombine_f32(vmul_f32(vget_low_f32(t218), vget_low_f32(t220)), vdup_n_f32(0));
                            v4f t222 = vcombine_f32(vmul_f32(vget_low_f32(t221), vget_low_f32(t221)), vdup_n_f32(0));
                            v4f t223 = vcombine_f32(vrsqrts_f32(vget_low_f32(t217), vget_low_f32(t222)), vdup_n_f32(0));
                            v4f t224 = vcombine_f32(vmul_f32(vget_low_f32(t221), vget_low_f32(t223)), vdup_n_f32(0));
                            f32 t225 = t214 * vgetq_lane_f32(t224, 0);
                            m174 = t225;
                        }
                        f32 m186;
                        u64 m192;
                        if (!(m174 > 1.1920928955078125e-07f)) {
                            m186 = 0.0f;
                            m192 = v33;
                        } else {
                            v4f t226 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            v4f t227 = vcombine_f32(vrsqrte_f32(vget_low_f32(t226)), vdup_n_f32(0));
                            v4f t228 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t227)), vdup_n_f32(0));
                            v4f t229 = vcombine_f32(vrsqrts_f32(vget_low_f32(t226), vget_low_f32(t228)), vdup_n_f32(0));
                            v4f t230 = vcombine_f32(vmul_f32(vget_low_f32(t227), vget_low_f32(t229)), vdup_n_f32(0));
                            v4f t231 = vcombine_f32(vmul_f32(vget_low_f32(t230), vget_low_f32(t230)), vdup_n_f32(0));
                            v4f t232 = vcombine_f32(vrsqrts_f32(vget_low_f32(t226), vget_low_f32(t231)), vdup_n_f32(0));
                            v4f t233 = vcombine_f32(vmul_f32(vget_low_f32(t230), vget_low_f32(t232)), vdup_n_f32(0));
                            f32 m178;
                            u64 m184;
                            if (!(vgetq_lane_f32(t233, 0) > 1.1920928955078125e-07f)) {
                                m178 = 0.0f;
                                m184 = v33;
                            } else {
                                f32 t234 = __builtin_elementwise_fma(t208, 0.0f, t209);
                                f32 t235 = m174 * vgetq_lane_f32(t233, 0);
                                f32 t236 = __builtin_elementwise_fma(t211, 0.0f, t234);
                                f32 t237 = t236 / t235;
                                f32 t238 = -1.0f - t237;
                                f32 t239 = (t238 >= 0.0f) ? -1.0f : t237;
                                f32 t240 = t239 + -1.0f;
                                f32 t241 = (t240 >= 0.0f) ? 1.0f : t239;
                                f32 r6 = Fn_acosf(t241);
                                u64 v47 = self->mUnk08;
                                f32 v48 = At<f32>(G_71013BE4D4, 0);
                                f32 t242 = r6 * v48;
                                m178 = t242;
                                m184 = v47;
                            }
                            m186 = m178;
                            m192 = m184;
                        }
                        f32 v49 = At<f32>(a3, 0x4);
                        f32 t243 = -(m186);
                        f32 t244 = (v49 > 0.0f) ? t243 : m186;
                        f32 r7 = Fn_EvaluateCurveRaw((u8*)m192 + 0x38, 0x0, t244, v49, t243);
                        u32 v50 = (u32)(s8)At<u8>((void*)m192, 0x62);
                        f32 m210;
                        if (v50 == 0x1u) {
                            f32 v51 = At<f32>((void*)m192, 0x58);
                            f32 v52 = At<f32>((void*)m192, 0x5C);
                            f32 t245 = v51 - r7;
                            f32 t246 = (t245 >= 0.0f) ? v51 : r7;
                            f32 t247 = t246 - v52;
                            f32 t248 = (t247 >= 0.0f) ? v52 : t246;
                            m210 = t248;
                        } else {
                            f32 m205;
                            if (v50 != 0x2u) {
                                m205 = r7;
                            } else {
                                f32 v53 = At<f32>((void*)m192, 0x58);
                                f32 v54 = At<f32>((void*)m192, 0x5C);
                                f32 t249 = v54 - v53;
                                f32 m201;
                                if (!(t249 > 0.0f)) {
                                    m201 = v53;  // cold
                                } else {
                                    f32 t250 = v54 + 1.1920928955078125e-07f;
                                    f32 m197;
                                    if (r7 > t250) {
                                        f32 t251 = r7 - v54;  // cold
                                        f32 t252 = t251 / t249;  // cold
                                        u32 t253 = (u32)(t252 != t252 ? 0 : t252 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t252 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t252);  // cold
                                        u32 t254 = (u32)(t253 + 0x1u);  // cold
                                        f32 t255 = (f32)(s32)t254;  // cold
                                        f32 t256 = __builtin_elementwise_fma(-(t249), t255, r7);  // cold
                                        m197 = t256;  // cold
                                    } else {
                                        f32 t257 = v53 + -1.1920928955078125e-07f;
                                        f32 m194;
                                        if (!(r7 < t257)) {
                                            m194 = r7;
                                        } else {
                                            f32 t258 = r7 - v53;
                                            f32 t259 = t258 / t249;
                                            u32 t260 = (u32)(t259 != t259 ? 0 : t259 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t259 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t259);
                                            u32 t261 = (u32)(((s32)(t260 - 0x0u) < 0) ? -t260 : t260);
                                            u32 t262 = (u32)(t261 + 0x1u);
                                            f32 t263 = (f32)(s32)t262;
                                            f32 t264 = __builtin_elementwise_fma(t249, t263, r7);
                                            m194 = t264;
                                        }
                                        m197 = m194;
                                    }
                                    m201 = m197;
                                }
                                m205 = m201;
                            }
                            m210 = m205;
                        }
                        f32 v55 = At<f32>(a3, 0x0);
                        f32 t265 = -(m210);
                        f32 t266 = t265 - v55;
                        f32 t267 = (t266 >= 0.0f) ? t265 : v55;
                        f32 t268 = t267 - m210;
                        f32 t269 = (t268 >= 0.0f) ? m210 : t267;
                        m219 = 0x0;
                        m215 = t269;
                        m218 = vsetq_lane_f32(t266, vdupq_n_f32(0), 0);
                    }
                    m227 = m219;
                    m223 = m215;
                    m226 = m218;
                }
                m348 = m227;
                m344 = m223;
                m347 = m226;
            } else {
                u64 m340;
                f32 m336;
                v4f m339;
                if (m18 == 0.0f) {
                    m340 = (u64)(u64)self;
                    m336 = 0.0f;
                    m339 = m16;
                } else {
                    u64 v56 = self->mUnk08;
                    u64 m332;
                    f32 m328;
                    v4f m331;
                    if (v5 >= 0.0f) {
                        u32 v57 = At<u32>((void*)v56, 0x18);
                        u64 m275;
                        f32 m271;
                        v4f m274;
                        if (v57 == 0) {
                            m275 = (u64)(u64)self;
                            m271 = 0.0f;
                            m274 = m16;
                        } else {
                            f32 t270 = __builtin_elementwise_fma(m18, 0.0f, -(m17));
                            f32 t271 = m18 * -0.0f;
                            f32 t272 = vgetq_lane_f32(m16, 0) + t271;
                            f32 t273 = vgetq_lane_f32(m16, 0) * -0.0f;
                            f32 t274 = __builtin_elementwise_fma(m17, 0.0f, t273);
                            f32 t275 = t270 * t270;
                            f32 t276 = __builtin_elementwise_fma(t272, t272, t275);
                            f32 t277 = __builtin_elementwise_fma(t274, t274, t276);
                            v4f t278 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f32 m231;
                            if (!(t277 > 0.0f)) {
                                m231 = 0.0f;
                            } else {
                                f64 v58 = At<f64>(G_71013BF2E0, 0);
                                v4f t279 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t277, vdupq_n_f32(0), 0), 0), t278, 0);
                                v4f t280 = vcombine_f32(vget_low_f32(vmaxq_f32(t279, vreinterpretq_f32_f64(vsetq_lane_f64(v58, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t281 = vcombine_f32(vrsqrte_f32(vget_low_f32(t280)), vdup_n_f32(0));
                                v4f t282 = vcombine_f32(vmul_f32(vget_low_f32(t281), vget_low_f32(t281)), vdup_n_f32(0));
                                v4f t283 = vcombine_f32(vrsqrts_f32(vget_low_f32(t280), vget_low_f32(t282)), vdup_n_f32(0));
                                v4f t284 = vcombine_f32(vmul_f32(vget_low_f32(t281), vget_low_f32(t283)), vdup_n_f32(0));
                                v4f t285 = vcombine_f32(vmul_f32(vget_low_f32(t284), vget_low_f32(t284)), vdup_n_f32(0));
                                v4f t286 = vcombine_f32(vrsqrts_f32(vget_low_f32(t280), vget_low_f32(t285)), vdup_n_f32(0));
                                v4f t287 = vcombine_f32(vmul_f32(vget_low_f32(t284), vget_low_f32(t286)), vdup_n_f32(0));
                                f32 t288 = t277 * vgetq_lane_f32(t287, 0);
                                m231 = t288;
                            }
                            f32 m242;
                            u64 m248;
                            if (!(m231 > 1.1920928955078125e-07f)) {
                                m242 = 0.0f;
                                m248 = v56;
                            } else {
                                v4f t289 = vcombine_f32(vrsqrte_f32(vget_low_f32(t278)), vdup_n_f32(0));
                                v4f t290 = vcombine_f32(vmul_f32(vget_low_f32(t289), vget_low_f32(t289)), vdup_n_f32(0));
                                v4f t291 = vcombine_f32(vrsqrts_f32(vget_low_f32(t278), vget_low_f32(t290)), vdup_n_f32(0));
                                v4f t292 = vcombine_f32(vmul_f32(vget_low_f32(t289), vget_low_f32(t291)), vdup_n_f32(0));
                                v4f t293 = vcombine_f32(vmul_f32(vget_low_f32(t292), vget_low_f32(t292)), vdup_n_f32(0));
                                v4f t294 = vcombine_f32(vrsqrts_f32(vget_low_f32(t278), vget_low_f32(t293)), vdup_n_f32(0));
                                v4f t295 = vcombine_f32(vmul_f32(vget_low_f32(t292), vget_low_f32(t294)), vdup_n_f32(0));
                                f32 m234;
                                u64 m240;
                                if (!(vgetq_lane_f32(t295, 0) > 1.1920928955078125e-07f)) {
                                    m234 = 0.0f;
                                    m240 = v56;
                                } else {
                                    f32 t296 = __builtin_elementwise_fma(t270, 0.0f, t272);
                                    f32 t297 = m231 * vgetq_lane_f32(t295, 0);
                                    f32 t298 = __builtin_elementwise_fma(t274, 0.0f, t296);
                                    f32 t299 = t298 / t297;
                                    f32 t300 = -1.0f - t299;
                                    f32 t301 = (t300 >= 0.0f) ? -1.0f : t299;
                                    f32 t302 = t301 + -1.0f;
                                    f32 t303 = (t302 >= 0.0f) ? 1.0f : t301;
                                    f32 r8 = Fn_acosf(t303);
                                    u64 v59 = self->mUnk08;
                                    f32 v60 = At<f32>(G_71013BE4D4, 0);
                                    f32 t304 = r8 * v60;
                                    m234 = t304;
                                    m240 = v59;
                                }
                                m242 = m234;
                                m248 = m240;
                            }
                            f32 v61 = At<f32>(a3, 0x4);
                            f32 t305 = -(m242);
                            f32 t306 = (v61 < 0.0f) ? t305 : m242;
                            f32 r9 = Fn_EvaluateCurveRaw((u8*)m248 + 0x8, 0x0, t306, v61, t305);
                            u32 v62 = (u32)(s8)At<u8>((void*)m248, 0x32);
                            f32 m266;
                            if (v62 == 0x1u) {
                                f32 v63 = At<f32>((void*)m248, 0x28);
                                f32 v64 = At<f32>((void*)m248, 0x2C);
                                f32 t307 = v63 - r9;
                                f32 t308 = (t307 >= 0.0f) ? v63 : r9;
                                f32 t309 = t308 - v64;
                                f32 t310 = (t309 >= 0.0f) ? v64 : t308;
                                m266 = t310;
                            } else {
                                f32 m261;
                                if (v62 != 0x2u) {
                                    m261 = r9;
                                } else {
                                    f32 v65 = At<f32>((void*)m248, 0x28);
                                    f32 v66 = At<f32>((void*)m248, 0x2C);
                                    f32 t311 = v66 - v65;
                                    f32 m257;
                                    if (!(t311 > 0.0f)) {
                                        m257 = v65;  // cold
                                    } else {
                                        f32 t312 = v66 + 1.1920928955078125e-07f;
                                        f32 m253;
                                        if (r9 > t312) {
                                            f32 t313 = r9 - v66;  // cold
                                            f32 t314 = t313 / t311;  // cold
                                            u32 t315 = (u32)(t314 != t314 ? 0 : t314 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t314 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t314);  // cold
                                            u32 t316 = (u32)(t315 + 0x1u);  // cold
                                            f32 t317 = (f32)(s32)t316;  // cold
                                            f32 t318 = __builtin_elementwise_fma(-(t311), t317, r9);  // cold
                                            m253 = t318;  // cold
                                        } else {
                                            f32 t319 = v65 + -1.1920928955078125e-07f;
                                            f32 m250;
                                            if (!(r9 < t319)) {
                                                m250 = r9;
                                            } else {
                                                f32 t320 = r9 - v65;
                                                f32 t321 = t320 / t311;
                                                u32 t322 = (u32)(t321 != t321 ? 0 : t321 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t321 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t321);
                                                u32 t323 = (u32)(((s32)(t322 - 0x0u) < 0) ? -t322 : t322);
                                                u32 t324 = (u32)(t323 + 0x1u);
                                                f32 t325 = (f32)(s32)t324;
                                                f32 t326 = __builtin_elementwise_fma(t311, t325, r9);
                                                m250 = t326;
                                            }
                                            m253 = m250;
                                        }
                                        m257 = m253;
                                    }
                                    m261 = m257;
                                }
                                m266 = m261;
                            }
                            f32 v67 = At<f32>(a3, 0x0);
                            f32 t327 = -(m266);
                            f32 t328 = t327 - v67;
                            f32 t329 = (t328 >= 0.0f) ? t327 : v67;
                            f32 t330 = t329 - m266;
                            f32 t331 = (t330 >= 0.0f) ? m266 : t329;
                            m275 = 0x0;
                            m271 = t331;
                            m274 = vsetq_lane_f32(t328, vdupq_n_f32(0), 0);
                        }
                        m332 = m275;
                        m328 = m271;
                        m331 = m274;
                    } else {
                        u32 v68 = At<u32>((void*)v56, 0x48);
                        u64 m324;
                        f32 m320;
                        v4f m323;
                        if (v68 == 0) {
                            m324 = (u64)(u64)self;
                            m320 = 0.0f;
                            m323 = m16;
                        } else {
                            f32 t332 = m18 * -0.0f;
                            f32 t333 = m17 + t332;
                            f32 t334 = __builtin_elementwise_fma(m18, 0.0f, -(vgetq_lane_f32(m16, 0)));
                            f32 t335 = m17 * -0.0f;
                            f32 t336 = __builtin_elementwise_fma(vgetq_lane_f32(m16, 0), 0.0f, t335);
                            f32 t337 = t333 * t333;
                            f32 t338 = __builtin_elementwise_fma(t334, t334, t337);
                            f32 t339 = __builtin_elementwise_fma(t336, t336, t338);
                            f32 m279;
                            if (!(t339 > 0.0f)) {
                                m279 = 0.0f;
                            } else {
                                v4f t340 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                f64 v69 = At<f64>(G_71013BF2E0, 0);
                                v4f t341 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t339, vdupq_n_f32(0), 0), 0), t340, 0);
                                v4f t342 = vcombine_f32(vget_low_f32(vmaxq_f32(t341, vreinterpretq_f32_f64(vsetq_lane_f64(v69, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t343 = vcombine_f32(vrsqrte_f32(vget_low_f32(t342)), vdup_n_f32(0));
                                v4f t344 = vcombine_f32(vmul_f32(vget_low_f32(t343), vget_low_f32(t343)), vdup_n_f32(0));
                                v4f t345 = vcombine_f32(vrsqrts_f32(vget_low_f32(t342), vget_low_f32(t344)), vdup_n_f32(0));
                                v4f t346 = vcombine_f32(vmul_f32(vget_low_f32(t343), vget_low_f32(t345)), vdup_n_f32(0));
                                v4f t347 = vcombine_f32(vmul_f32(vget_low_f32(t346), vget_low_f32(t346)), vdup_n_f32(0));
                                v4f t348 = vcombine_f32(vrsqrts_f32(vget_low_f32(t342), vget_low_f32(t347)), vdup_n_f32(0));
                                v4f t349 = vcombine_f32(vmul_f32(vget_low_f32(t346), vget_low_f32(t348)), vdup_n_f32(0));
                                f32 t350 = t339 * vgetq_lane_f32(t349, 0);
                                m279 = t350;
                            }
                            f32 m291;
                            u64 m297;
                            if (!(m279 > 1.1920928955078125e-07f)) {
                                m291 = 0.0f;
                                m297 = v56;
                            } else {
                                v4f t351 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                v4f t352 = vcombine_f32(vrsqrte_f32(vget_low_f32(t351)), vdup_n_f32(0));
                                v4f t353 = vcombine_f32(vmul_f32(vget_low_f32(t352), vget_low_f32(t352)), vdup_n_f32(0));
                                v4f t354 = vcombine_f32(vrsqrts_f32(vget_low_f32(t351), vget_low_f32(t353)), vdup_n_f32(0));
                                v4f t355 = vcombine_f32(vmul_f32(vget_low_f32(t352), vget_low_f32(t354)), vdup_n_f32(0));
                                v4f t356 = vcombine_f32(vmul_f32(vget_low_f32(t355), vget_low_f32(t355)), vdup_n_f32(0));
                                v4f t357 = vcombine_f32(vrsqrts_f32(vget_low_f32(t351), vget_low_f32(t356)), vdup_n_f32(0));
                                v4f t358 = vcombine_f32(vmul_f32(vget_low_f32(t355), vget_low_f32(t357)), vdup_n_f32(0));
                                f32 m283;
                                u64 m289;
                                if (!(vgetq_lane_f32(t358, 0) > 1.1920928955078125e-07f)) {
                                    m283 = 0.0f;
                                    m289 = v56;
                                } else {
                                    f32 t359 = __builtin_elementwise_fma(t333, 0.0f, t334);
                                    f32 t360 = m279 * vgetq_lane_f32(t358, 0);
                                    f32 t361 = __builtin_elementwise_fma(t336, 0.0f, t359);
                                    f32 t362 = t361 / t360;
                                    f32 t363 = -1.0f - t362;
                                    f32 t364 = (t363 >= 0.0f) ? -1.0f : t362;
                                    f32 t365 = t364 + -1.0f;
                                    f32 t366 = (t365 >= 0.0f) ? 1.0f : t364;
                                    f32 r10 = Fn_acosf(t366);
                                    u64 v70 = self->mUnk08;
                                    f32 v71 = At<f32>(G_71013BE4D4, 0);
                                    f32 t367 = r10 * v71;
                                    m283 = t367;
                                    m289 = v70;
                                }
                                m291 = m283;
                                m297 = m289;
                            }
                            f32 v72 = At<f32>(a3, 0x4);
                            f32 t368 = -(m291);
                            f32 t369 = (v72 > 0.0f) ? t368 : m291;
                            f32 r11 = Fn_EvaluateCurveRaw((u8*)m297 + 0x38, 0x0, t369, v72, t368);
                            u32 v73 = (u32)(s8)At<u8>((void*)m297, 0x62);
                            f32 m315;
                            if (v73 == 0x1u) {
                                f32 v74 = At<f32>((void*)m297, 0x58);
                                f32 v75 = At<f32>((void*)m297, 0x5C);
                                f32 t370 = v74 - r11;
                                f32 t371 = (t370 >= 0.0f) ? v74 : r11;
                                f32 t372 = t371 - v75;
                                f32 t373 = (t372 >= 0.0f) ? v75 : t371;
                                m315 = t373;
                            } else {
                                f32 m310;
                                if (v73 != 0x2u) {
                                    m310 = r11;
                                } else {
                                    f32 v76 = At<f32>((void*)m297, 0x58);
                                    f32 v77 = At<f32>((void*)m297, 0x5C);
                                    f32 t374 = v77 - v76;
                                    f32 m306;
                                    if (!(t374 > 0.0f)) {
                                        m306 = v76;  // cold
                                    } else {
                                        f32 t375 = v77 + 1.1920928955078125e-07f;
                                        f32 m302;
                                        if (r11 > t375) {
                                            f32 t376 = r11 - v77;  // cold
                                            f32 t377 = t376 / t374;  // cold
                                            u32 t378 = (u32)(t377 != t377 ? 0 : t377 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t377 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t377);  // cold
                                            u32 t379 = (u32)(t378 + 0x1u);  // cold
                                            f32 t380 = (f32)(s32)t379;  // cold
                                            f32 t381 = __builtin_elementwise_fma(-(t374), t380, r11);  // cold
                                            m302 = t381;  // cold
                                        } else {
                                            f32 t382 = v76 + -1.1920928955078125e-07f;
                                            f32 m299;
                                            if (!(r11 < t382)) {
                                                m299 = r11;
                                            } else {
                                                f32 t383 = r11 - v76;
                                                f32 t384 = t383 / t374;
                                                u32 t385 = (u32)(t384 != t384 ? 0 : t384 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t384 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t384);
                                                u32 t386 = (u32)(((s32)(t385 - 0x0u) < 0) ? -t385 : t385);
                                                u32 t387 = (u32)(t386 + 0x1u);
                                                f32 t388 = (f32)(s32)t387;
                                                f32 t389 = __builtin_elementwise_fma(t374, t388, r11);
                                                m299 = t389;
                                            }
                                            m302 = m299;
                                        }
                                        m306 = m302;
                                    }
                                    m310 = m306;
                                }
                                m315 = m310;
                            }
                            f32 v78 = At<f32>(a3, 0x0);
                            f32 t390 = -(m315);
                            f32 t391 = t390 - v78;
                            f32 t392 = (t391 >= 0.0f) ? t390 : v78;
                            f32 t393 = t392 - m315;
                            f32 t394 = (t393 >= 0.0f) ? m315 : t392;
                            m324 = 0x0;
                            m320 = t394;
                            m323 = vsetq_lane_f32(t391, vdupq_n_f32(0), 0);
                        }
                        m332 = m324;
                        m328 = m320;
                        m331 = m323;
                    }
                    m340 = m332;
                    m336 = m328;
                    m339 = m331;
                }
                m348 = m340;
                m344 = m336;
                m347 = m339;
            }
            m356 = m348;
            m352 = m344;
            m355 = m347;
        }
        m364 = m356;
        m360 = m352;
        m363 = m355;
    }
    return Floats3f{m360, v6, 0.0f};
}
