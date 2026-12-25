// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj2C7140 {
    u64 mUnk00;  // 0x00
};

f32 Fn_71002C7140(Obj2C7140* self, u8* a1) __asm__("Fn_71002C7140");

// 0x71002C7140
f32 Fn_71002C7140(Obj2C7140* self, u8* a1) {
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x4);
    u32 t0 = __builtin_bit_cast(u32, v2);
    f32 m16;
    v4f m15;
    f32 m17;
    if ((u32)(0x7F800000u & (u32)~t0) == 0) {
        m16 = 0.0f;
        m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m17 = 0.0f;
    } else {
        f32 v3 = At<f32>((void*)v1, 0x14);
        u32 t1 = __builtin_bit_cast(u32, v3);
        f32 m9;
        v4f m8;
        f32 m10;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            m9 = 0.0f;
            m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m10 = 0.0f;
        } else {
            f32 v4 = At<f32>((void*)v1, 0x24);
            u32 t2 = __builtin_bit_cast(u32, v4);
            f32 m5;
            v4f m4;
            f32 m6;
            if ((u32)(0x7F800000u & (u32)~t2) == 0) {
                m5 = 0.0f;
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m6 = 0.0f;
            } else {
                f32 t3 = v3 * v3;
                f32 t4 = __builtin_elementwise_fma(v2, v2, t3);
                f32 v5 = G_71013BE960;
                f32 t5 = __builtin_elementwise_fma(v4, v4, t4);
                f32 m1;
                v4f m0;
                f32 m2;
                if (!(t5 >= v5)) {
                    m1 = 0.0f;
                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m2 = 0.0f;
                } else {
                    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 1);
                    f64 t7 = __builtin_bit_cast(f64, (u64)t2);
                    v4f t8 = vcombine_f32(vget_low_f32(vmulq_f32(t6, t6)), vdup_n_f32(0));
                    v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t6), 1));
                    v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vget_low_f32(vaddq_f32(t10, t8)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t12, t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t12, t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t18)), vdup_n_f32(0));
                    v4f t20 = vmulxq_laneq_f32(t9, t19, 0);
                    f32 t21 = vgetq_lane_f32(t20, 2);
                    f32 t22 = vgetq_lane_f32(t20, 1);
                    m1 = t22;
                    m0 = t20;
                    m2 = t21;
                }
                m5 = m1;
                m4 = m0;
                m6 = m2;
            }
            m9 = m5;
            m8 = m4;
            m10 = m6;
        }
        m16 = m9;
        m15 = m8;
        m17 = m10;
    }
    f32 v6 = At<f32>(a1, 0x0);
    f32 v7 = At<f32>(a1, 0x4);
    f32 t23 = m16 * 0.0f;
    f32 t24 = __builtin_elementwise_fma(vgetq_lane_f32(m15, 0), 0.0f, t23);
    f32 t25 = m16 * v7;
    f32 t26 = __builtin_elementwise_fma(m17, 0.0f, t24);
    f32 t27 = __builtin_elementwise_fma(vgetq_lane_f32(m15, 0), v6, t25);
    f32 v8 = At<f32>(a1, 0x8);
    f32 t28 = __builtin_elementwise_fma(m17, v8, t27);
    f32 t29 = t28 - t26;
    f32 t30 = vgetq_lane_f32(m15, 0) * t29;
    f32 t31 = v6 - t30;
    u32 t32 = __builtin_bit_cast(u32, t31);
    f32 m240;
    u64 m252;
    if ((u32)(0x7F800000u & (u32)~t32) == 0) {
        m240 = 0.0f;
        m252 = (u64)(u64)self;
    } else {
        f32 t33 = m16 * t29;
        f32 t34 = v7 - t33;
        u32 t35 = __builtin_bit_cast(u32, t34);
        f32 m217;
        u64 m228;
        if ((u32)(0x7F800000u & (u32)~t35) == 0) {
            m217 = 0.0f;
            m228 = (u64)(u64)self;
        } else {
            f32 t36 = m17 * t29;
            f32 t37 = v8 - t36;
            u32 t38 = __builtin_bit_cast(u32, t37);
            f32 m195;
            u64 m205;
            if ((u32)(0x7F800000u & (u32)~t38) == 0) {
                m195 = 0.0f;
                m205 = (u64)(u64)self;
            } else {
                [[gnu::nodebug]] f32 t39 = t34 * t34;
                f32 t40 = __builtin_elementwise_fma(t31, t31, t39);
                f32 v9 = G_71013BE960;
                f32 t41 = __builtin_elementwise_fma(t37, t37, t40);
                f32 m173;
                u64 m183;
                if (!(t41 >= v9)) {
                    m173 = 0.0f;
                    m183 = (u64)(u64)self;
                } else {
                    f32 v10 = At<f32>((void*)v1, 0x8);
                    f32 v11 = At<f32>((void*)v1, 0x18);
                    f32 t42 = m16 * v11;
                    f32 v12 = At<f32>((void*)v1, 0x28);
                    f32 t43 = __builtin_elementwise_fma(vgetq_lane_f32(m15, 0), v10, t42);
                    f32 t44 = __builtin_elementwise_fma(m17, v12, t43);
                    f32 t45 = t44 - t26;
                    f32 t46 = vgetq_lane_f32(m15, 0) * t45;
                    f32 t47 = v10 - t46;
                    u32 t48 = __builtin_bit_cast(u32, t47);
                    f32 m151;
                    u64 m161;
                    if ((u32)(0x7F800000u & (u32)~t48) == 0) {
                        m151 = 0.0f;
                        m161 = (u64)(u64)self;
                    } else {
                        f32 t49 = m16 * t45;
                        f32 t50 = v11 - t49;
                        u32 t51 = __builtin_bit_cast(u32, t50);
                        f32 m129;
                        u64 m139;
                        if ((u32)(0x7F800000u & (u32)~t51) == 0) {
                            m129 = 0.0f;
                            m139 = (u64)(u64)self;
                        } else {
                            f32 t52 = m17 * t45;
                            f32 t53 = v12 - t52;
                            u32 t54 = __builtin_bit_cast(u32, t53);
                            f32 m107;
                            u64 m117;
                            if ((u32)(0x7F800000u & (u32)~t54) == 0) {
                                m107 = 0.0f;
                                m117 = (u64)(u64)self;
                            } else {
                                f32 t55 = t50 * t50;
                                f32 t56 = __builtin_elementwise_fma(t47, t47, t55);
                                f32 t57 = __builtin_elementwise_fma(t53, t53, t56);
                                f32 m85;
                                u64 m95;
                                if (!(t57 >= v9)) {
                                    m85 = 0.0f;
                                    m95 = (u64)(u64)self;
                                } else {
                                    f32 t58 = t31 * t31;
                                    f32 t59 = __builtin_elementwise_fma(t34, t34, t58);
                                    v4f t60 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f32 t61 = __builtin_elementwise_fma(t37, t37, t59);
                                    f32 m24;
                                    if (!(t61 > 0.0f)) {
                                        m24 = 0.0f;
                                    } else {
                                        f64 v13 = G_71013BF2E0;
                                        v4f t62 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t61, vdupq_n_f32(0), 0), 0), t60, 0);
                                        v4f t63 = vcombine_f32(vget_low_f32(vmaxq_f32(t62, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t64 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t63)), vdup_n_f32(0));
                                        v4f t65 = vcombine_f32(vget_low_f32(vmulq_f32(t64, t64)), vdup_n_f32(0));
                                        v4f t66 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t63, t65)), vdup_n_f32(0));
                                        v4f t67 = vcombine_f32(vget_low_f32(vmulq_f32(t64, t66)), vdup_n_f32(0));
                                        v4f t68 = vcombine_f32(vget_low_f32(vmulq_f32(t67, t67)), vdup_n_f32(0));
                                        v4f t69 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t63, t68)), vdup_n_f32(0));
                                        v4f t70 = vcombine_f32(vget_low_f32(vmulq_f32(t67, t69)), vdup_n_f32(0));
                                        f32 t71 = t61 * vgetq_lane_f32(t70, 0);
                                        m24 = t71;
                                    }
                                    f32 t72 = t47 * t47;
                                    f32 t73 = __builtin_elementwise_fma(t50, t50, t72);
                                    f32 t74 = __builtin_elementwise_fma(t53, t53, t73);
                                    f32 m65;
                                    u64 m73;
                                    if (!(t74 > 0.0f)) {
                                        m65 = 0.0f;
                                        m73 = (u64)(u64)self;
                                    } else {
                                        f32 m45;
                                        u64 m53;
                                        if (!(m24 > 1.1920928955078125e-07f)) {
                                            m45 = 0.0f;
                                            m53 = (u64)(u64)self;
                                        } else {
                                            v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), t60, 0);
                                            f64 v14 = G_71013BF2E0;
                                            v4f t76 = vcombine_f32(vget_low_f32(vmaxq_f32(t75, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                            v4f t77 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t76)), vdup_n_f32(0));
                                            v4f t78 = vcombine_f32(vget_low_f32(vmulq_f32(t77, t77)), vdup_n_f32(0));
                                            v4f t79 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t76, t78)), vdup_n_f32(0));
                                            v4f t80 = vcombine_f32(vget_low_f32(vmulq_f32(t77, t79)), vdup_n_f32(0));
                                            v4f t81 = vcombine_f32(vget_low_f32(vmulq_f32(t80, t80)), vdup_n_f32(0));
                                            v4f t82 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t76, t81)), vdup_n_f32(0));
                                            v4f t83 = vcombine_f32(vget_low_f32(vmulq_f32(t80, t82)), vdup_n_f32(0));
                                            f32 t84 = t74 * vgetq_lane_f32(t83, 0);
                                            f32 m26;
                                            u64 m33;
                                            if (!(t84 > 1.1920928955078125e-07f)) {
                                                m26 = 0.0f;
                                                m33 = (u64)(u64)self;
                                            } else {
                                                f32 t85 = t34 * t50;
                                                f32 t86 = __builtin_elementwise_fma(t31, t47, t85);
                                                f32 t87 = m24 * t84;
                                                f32 t88 = __builtin_elementwise_fma(t37, t53, t86);
                                                f32 t89 = t88 / t87;
                                                f32 t90 = -1.0f - t89;
                                                f32 t91 = (t90 >= 0.0f) ? -1.0f : t89;
                                                f32 t92 = t91 + -1.0f;
                                                f32 t93 = (t92 >= 0.0f) ? 1.0f : t91;
                                                f32 r0 = Fn_acosf(t93);
                                                u64 xj0_0 = JUNK_X(0);
                                                m26 = r0;
                                                m33 = xj0_0;
                                            }
                                            m45 = m26;
                                            m53 = m33;
                                        }
                                        m65 = m45;
                                        m73 = m53;
                                    }
                                    f32 v15 = At<f32>((void*)v1, 0x0);
                                    f32 v16 = At<f32>((void*)v1, 0x10);
                                    [[gnu::nodebug]] f32 t94 = t34 * v16;
                                    f32 v17 = At<f32>((void*)v1, 0x20);
                                    f32 t95 = __builtin_elementwise_fma(v15, t31, t94);
                                    f32 t96 = -(m65);
                                    f32 t97 = __builtin_elementwise_fma(v17, t37, t95);
                                    f32 t98 = (t97 >= 0.0f) ? m65 : t96;
                                    m85 = t98;
                                    m95 = m73;
                                }
                                m107 = m85;
                                m117 = m95;
                            }
                            m129 = m107;
                            m139 = m117;
                        }
                        m151 = m129;
                        m161 = m139;
                    }
                    m173 = m151;
                    m183 = m161;
                }
                m195 = m173;
                m205 = m183;
            }
            m217 = m195;
            m228 = m205;
        }
        m240 = m217;
        m252 = m228;
    }
    return m240;
}
