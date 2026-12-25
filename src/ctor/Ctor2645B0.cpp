// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF308 __asm__("g_71013BF308");

struct Obj2645B0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Ret2645B0 {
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

Ret2645B0 Fn_71002645B0(Obj2645B0* self, u8* a1) __asm__("Fn_71002645B0");

// 0x71002645B0
Ret2645B0 Fn_71002645B0(Obj2645B0* self, u8* a1) {
    Ret2645B0 ret;
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = G_71013BEE0C;
    f32 v3 = At<f32>(a1, 0x8);
    f32 t0 = __builtin_fabsf(v0);
    v4f m65;
    f32 m64;
    if (t0 < v2) {
        f32 t1 = v1 + -1.0f;
        f32 t2 = __builtin_fabsf(t1);
        v4f m42;
        f32 m41;
        if (!(t2 < v2)) {
            f32 t3 = v1 * -0.0f;
            f32 t4 = v3 + t3;
            f64 v4 = G_71013BF308;
            u32 t5 = __builtin_bit_cast(u32, t4);
            v4f m14;
            f32 m13;
            if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                m14 = vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0));
                m13 = 0.0f;
            } else {
                f32 t6 = v3 * -0.0f;
                f32 t7 = __builtin_elementwise_fma(v0, 0.0f, t6);
                u32 t8 = __builtin_bit_cast(u32, t7);
                v4f m9;
                f32 m8;
                if ((u32)(0x7F800000u & (u32)~t8) == 0) {
                    m9 = vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0));
                    m8 = 0.0f;
                } else {
                    f32 t9 = __builtin_elementwise_fma(v1, 0.0f, -(v0));
                    u32 t10 = __builtin_bit_cast(u32, t9);
                    v4f m5;
                    f32 m4;
                    if ((u32)(0x7F800000u & (u32)~t10) == 0) {
                        m5 = vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0));
                        m4 = 0.0f;
                    } else {
                        f32 t11 = t7 * t7;
                        f32 t12 = __builtin_elementwise_fma(t4, t4, t11);
                        f32 v5 = G_71013BE960;
                        f32 t13 = __builtin_elementwise_fma(t9, t9, t12);
                        v4f m1;
                        f32 m0;
                        if (!(t13 >= v5)) {
                            m1 = vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0));
                            m0 = 0.0f;
                        } else {
                            v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 1);
                            v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t14, t14)), vdup_n_f32(0));
                            v4f t17 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t15), 0), vreinterpretq_u64_f32(t14), 1));
                            v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
                            v4f t19 = vcombine_f32(vget_low_f32(vaddq_f32(t18, t16)), vdup_n_f32(0));
                            v4f t20 = vcombine_f32(vpadd_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                            v4f t21 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t20)), vdup_n_f32(0));
                            v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
                            v4f t23 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t20, t22)), vdup_n_f32(0));
                            v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t23)), vdup_n_f32(0));
                            v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t24)), vdup_n_f32(0));
                            v4f t26 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t20, t25)), vdup_n_f32(0));
                            v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t26)), vdup_n_f32(0));
                            v4f t28 = vmulxq_laneq_f32(t17, t27, 0);
                            f32 t29 = vgetq_lane_f32(t28, 2);
                            m1 = t28;
                            m0 = t29;
                        }
                        m5 = m1;
                        m4 = m0;
                    }
                    m9 = m5;
                    m8 = m4;
                }
                m14 = m9;
                m13 = m8;
            }
            m42 = m14;
            m41 = m13;
        } else {
            f32 t30 = __builtin_fabsf(v3);
            v4f m37;
            f32 m36;
            if (!(t30 < v2)) {
                f32 t31 = v1 * -0.0f;
                f32 t32 = v3 + t31;
                f64 v6 = G_71013BF308;
                u32 t33 = __builtin_bit_cast(u32, t32);
                v4f m32;
                f32 m31;
                if ((u32)(0x7F800000u & (u32)~t33) == 0) {
                    m32 = vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0));
                    m31 = 0.0f;
                } else {
                    f32 t34 = v3 * -0.0f;
                    f32 t35 = __builtin_elementwise_fma(v0, 0.0f, t34);
                    u32 t36 = __builtin_bit_cast(u32, t35);
                    v4f m27;
                    f32 m26;
                    if ((u32)(0x7F800000u & (u32)~t36) == 0) {
                        m27 = vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0));
                        m26 = 0.0f;
                    } else {
                        f32 t37 = __builtin_elementwise_fma(v1, 0.0f, -(v0));
                        u32 t38 = __builtin_bit_cast(u32, t37);
                        v4f m23;
                        f32 m22;
                        if ((u32)(0x7F800000u & (u32)~t38) == 0) {
                            m23 = vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0));
                            m22 = 0.0f;
                        } else {
                            f32 t39 = t35 * t35;
                            f32 t40 = __builtin_elementwise_fma(t32, t32, t39);
                            f32 v7 = G_71013BE960;
                            f32 t41 = __builtin_elementwise_fma(t37, t37, t40);
                            v4f m19;
                            f32 m18;
                            if (!(t41 >= v7)) {
                                m19 = vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0));
                                m18 = 0.0f;
                            } else {
                                v4f t42 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t32, vdupq_n_f32(0), 0), 1);
                                v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t42)), vdup_n_f32(0));
                                v4f t45 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t43), 0), vreinterpretq_u64_f32(t42), 1));
                                v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t43)), vdup_n_f32(0));
                                v4f t47 = vcombine_f32(vget_low_f32(vaddq_f32(t46, t44)), vdup_n_f32(0));
                                v4f t48 = vcombine_f32(vpadd_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                                v4f t49 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t48)), vdup_n_f32(0));
                                v4f t50 = vcombine_f32(vget_low_f32(vmulq_f32(t49, t49)), vdup_n_f32(0));
                                v4f t51 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t48, t50)), vdup_n_f32(0));
                                v4f t52 = vcombine_f32(vget_low_f32(vmulq_f32(t49, t51)), vdup_n_f32(0));
                                v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t52)), vdup_n_f32(0));
                                v4f t54 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t48, t53)), vdup_n_f32(0));
                                v4f t55 = vcombine_f32(vget_low_f32(vmulq_f32(t52, t54)), vdup_n_f32(0));
                                v4f t56 = vmulxq_laneq_f32(t45, t55, 0);
                                f32 t57 = vgetq_lane_f32(t56, 2);
                                m19 = t56;
                                m18 = t57;
                            }
                            m23 = m19;
                            m22 = m18;
                        }
                        m27 = m23;
                        m26 = m22;
                    }
                    m32 = m27;
                    m31 = m26;
                }
                m37 = m32;
                m36 = m31;
            } else {
                f64 v8 = G_71013BF308;
                m37 = vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0));
                m36 = 0.0f;
            }
            m42 = m37;
            m41 = m36;
        }
        m65 = m42;
        m64 = m41;
    } else {
        f32 t58 = v1 * -0.0f;
        f32 t59 = v3 + t58;
        f64 v9 = G_71013BF308;
        u32 t60 = __builtin_bit_cast(u32, t59);
        v4f m60;
        f32 m59;
        if ((u32)(0x7F800000u & (u32)~t60) == 0) {
            m60 = vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0));
            m59 = 0.0f;
        } else {
            f32 t61 = v3 * -0.0f;
            f32 t62 = __builtin_elementwise_fma(v0, 0.0f, t61);
            u32 t63 = __builtin_bit_cast(u32, t62);
            v4f m55;
            f32 m54;
            if ((u32)(0x7F800000u & (u32)~t63) == 0) {
                m55 = vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0));
                m54 = 0.0f;
            } else {
                f32 t64 = __builtin_elementwise_fma(v1, 0.0f, -(v0));
                u32 t65 = __builtin_bit_cast(u32, t64);
                v4f m51;
                f32 m50;
                if ((u32)(0x7F800000u & (u32)~t65) == 0) {
                    m51 = vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0));
                    m50 = 0.0f;
                } else {
                    f32 t66 = t62 * t62;
                    f32 t67 = __builtin_elementwise_fma(t59, t59, t66);
                    f32 v10 = G_71013BE960;
                    f32 t68 = __builtin_elementwise_fma(t64, t64, t67);
                    v4f m47;
                    f32 m46;
                    if (!(t68 >= v10)) {
                        m47 = vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0));
                        m46 = 0.0f;
                    } else {
                        v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t59, vdupq_n_f32(0), 0), 1);
                        v4f t70 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t71 = vcombine_f32(vget_low_f32(vmulq_f32(t69, t69)), vdup_n_f32(0));
                        v4f t72 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t70), 0), vreinterpretq_u64_f32(t69), 1));
                        v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t70, t70)), vdup_n_f32(0));
                        v4f t74 = vcombine_f32(vget_low_f32(vaddq_f32(t73, t71)), vdup_n_f32(0));
                        v4f t75 = vcombine_f32(vpadd_f32(vget_low_f32(t74), vget_low_f32(t74)), vdup_n_f32(0));
                        v4f t76 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t75)), vdup_n_f32(0));
                        v4f t77 = vcombine_f32(vget_low_f32(vmulq_f32(t76, t76)), vdup_n_f32(0));
                        v4f t78 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t75, t77)), vdup_n_f32(0));
                        v4f t79 = vcombine_f32(vget_low_f32(vmulq_f32(t76, t78)), vdup_n_f32(0));
                        v4f t80 = vcombine_f32(vget_low_f32(vmulq_f32(t79, t79)), vdup_n_f32(0));
                        v4f t81 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t75, t80)), vdup_n_f32(0));
                        v4f t82 = vcombine_f32(vget_low_f32(vmulq_f32(t79, t81)), vdup_n_f32(0));
                        v4f t83 = vmulxq_laneq_f32(t72, t82, 0);
                        f32 t84 = vgetq_lane_f32(t83, 2);
                        m47 = t83;
                        m46 = t84;
                    }
                    m51 = m47;
                    m50 = m46;
                }
                m55 = m51;
                m54 = m50;
            }
            m60 = m55;
            m59 = m54;
        }
        m65 = m60;
        m64 = m59;
    }
    f32 t85 = vgetq_lane_f32(m65, 1);
    f32 t86 = -(m64 * v0);
    f32 t87 = __builtin_elementwise_fma(v3, vgetq_lane_f32(m65, 0), t86);
    f32 t88 = -(t85 * v3);
    f32 t89 = __builtin_elementwise_fma(v1, m64, t88);
    f32 t90 = -(vgetq_lane_f32(m65, 0) * v1);
    f32 t91 = __builtin_elementwise_fma(v0, vgetq_lane_f32(m65, 1), t90);
    u32 t92 = __builtin_bit_cast(u32, t89);
    u32 t93 = (u32)(0x7F800000u & ~ t92);
    v4f t94 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t89, vdupq_n_f32(0), 0), 1);
    u32 t95 = __builtin_bit_cast(u32, t87);
    u32 t96 = (u32)(0x7F800000u & ~ t95);
    u32 t97 = __builtin_bit_cast(u32, t91);
    u32 t98 = (u32)(0x7F800000u & ~ t97);
    v4f m73;
    f32 m77;
    if (((t93 != 0x0u) ? t96 != 0x0u : 0) ? t98 == 0x0u : 1) {
        m73 = t94;
        m77 = t91;
    } else {
        f32 t99 = t87 * t87;
        f32 t100 = __builtin_elementwise_fma(t89, t89, t99);
        f32 v11 = G_71013BE960;
        f32 t101 = __builtin_elementwise_fma(t91, t91, t100);
        v4f m69;
        f32 m72;
        if (!(t101 >= v11)) {
            m69 = t94;
            m72 = t91;
        } else {
            v4f t102 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t91, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t103 = vcombine_f32(vget_low_f32(vmulq_f32(t94, t94)), vdup_n_f32(0));
            v4f t104 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t102), 0), vreinterpretq_u64_f32(t94), 1));
            v4f t105 = vcombine_f32(vget_low_f32(vmulq_f32(t102, t102)), vdup_n_f32(0));
            v4f t106 = vcombine_f32(vget_low_f32(vaddq_f32(t105, t103)), vdup_n_f32(0));
            v4f t107 = vcombine_f32(vpadd_f32(vget_low_f32(t106), vget_low_f32(t106)), vdup_n_f32(0));
            v4f t108 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t107)), vdup_n_f32(0));
            v4f t109 = vcombine_f32(vget_low_f32(vmulq_f32(t108, t108)), vdup_n_f32(0));
            v4f t110 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t107, t109)), vdup_n_f32(0));
            v4f t111 = vcombine_f32(vget_low_f32(vmulq_f32(t108, t110)), vdup_n_f32(0));
            v4f t112 = vcombine_f32(vget_low_f32(vmulq_f32(t111, t111)), vdup_n_f32(0));
            v4f t113 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t107, t112)), vdup_n_f32(0));
            v4f t114 = vcombine_f32(vget_low_f32(vmulq_f32(t111, t113)), vdup_n_f32(0));
            v4f t115 = vmulxq_laneq_f32(t104, t114, 0);
            f32 t116 = vgetq_lane_f32(t115, 2);
            m69 = t115;
            m72 = t116;
        }
        m73 = m69;
        m77 = m72;
    }
    ret.mUnk00 = vgetq_lane_f32(m65, 0);
    ret.mUnk04 = vgetq_lane_f32(m73, 0);
    f32 v12 = self->mUnk00;
    f32 v13 = self->mUnk04;
    ret.mUnk14 = vgetq_lane_f32(m73, 1);
    ret.mUnk08 = v0;
    ret.mUnk20 = m64;
    ret.mUnk24 = m77;
    ret.mUnk18 = v1;
    ret.mUnk1C = v13;
    ret.mUnk0C = v12;
    ret.mUnk10 = t85;
    f32 v14 = self->mUnk08;
    ret.mUnk28 = v3;
    ret.mUnk2C = v14;
    return ret;
}
