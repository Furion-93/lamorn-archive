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
extern const f32 G_71013BEBD0 __asm__("g_71013BEBD0");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj255A10 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
};

f32 Init255A10(Obj255A10* self, u8* a1, f32 f0);

// 0x7100255A10
f32 Init255A10(Obj255A10* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk00;
    f32 m281;
    u64 m290;
    if ((u32)(0x7F800000u & (u32)~v0) == 0) {
        m281 = 0.0f;
        m290 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk04;
        f32 m258;
        u64 m267;
        if ((u32)(0x7F800000u & (u32)~v1) == 0) {
            m258 = 0.0f;
            m267 = (u64)(u64)self;
        } else {
            u32 v2 = self->mUnk08;
            f32 m235;
            u64 m244;
            if ((u32)(0x7F800000u & (u32)~v2) == 0) {
                m235 = 0.0f;
                m244 = (u64)(u64)self;
            } else {
                f32 t0 = __builtin_bit_cast(f32, v0);
                f32 t1 = __builtin_bit_cast(f32, v1);
                [[gnu::nodebug]] f32 t2 = t1 * t1;
                f32 t3 = __builtin_bit_cast(f32, v2);
                f32 t4 = __builtin_elementwise_fma(t0, t0, t2);
                f32 v3 = G_71013BE960;
                f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
                f32 m210;
                u64 m221;
                if (!(t5 >= v3)) {
                    m210 = 0.0f;
                    m221 = (u64)(u64)self;
                } else {
                    u32 v4 = At<u32>(a1, 0x0);
                    f32 m185;
                    u64 m196;
                    if ((u32)(0x7F800000u & (u32)~v4) == 0) {
                        m185 = 0.0f;
                        m196 = (u64)(u64)self;
                    } else {
                        u32 v5 = At<u32>(a1, 0x4);
                        f32 m160;
                        u64 m171;
                        if ((u32)(0x7F800000u & (u32)~v5) == 0) {
                            m160 = 0.0f;
                            m171 = (u64)(u64)self;
                        } else {
                            u32 v6 = At<u32>(a1, 0x8);
                            f32 m135;
                            u64 m146;
                            if ((u32)(0x7F800000u & (u32)~v6) == 0) {
                                m135 = 0.0f;
                                m146 = (u64)(u64)self;
                            } else {
                                f32 t6 = __builtin_bit_cast(f32, v4);
                                f32 t7 = __builtin_bit_cast(f32, v5);
                                f32 t8 = t7 * t7;
                                f32 t9 = __builtin_bit_cast(f32, v6);
                                f32 t10 = __builtin_elementwise_fma(t6, t6, t8);
                                f32 t11 = __builtin_elementwise_fma(t9, t9, t10);
                                f32 m110;
                                u64 m121;
                                if (!(t11 >= v3)) {
                                    m110 = 0.0f;
                                    m121 = (u64)(u64)self;
                                } else {
                                    f32 t12 = t6 * t6;
                                    f32 t13 = __builtin_elementwise_fma(t7, t7, t12);
                                    f32 t14 = __builtin_elementwise_fma(t9, t9, t13);
                                    v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                    f32 m2;
                                    if (!(t14 > 0.0f)) {
                                        m2 = 0.0f;  // cold
                                    } else {
                                        f64 v7 = G_71013BF2E0;
                                        v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t15, 0);
                                        v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                                        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                                        v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                                        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                                        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                                        v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                                        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                                        f32 t25 = t14 * vgetq_lane_f32(t24, 0);
                                        m2 = t25;
                                    }
                                    f32 t26 = __builtin_fabsf(f0);
                                    f32 v8 = G_71013BEEAC;
                                    v4f m4;
                                    if (!(t26 < v8)) {
                                        f32 t27 = f0 * 60.0f;
                                        v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), t15, 0);
                                        v4f t29 = vcombine_f32(vrecpe_f32(vget_low_f32(t28)), vdup_n_f32(0));
                                        v4f t30 = vcombine_f32(vrecps_f32(vget_low_f32(t29), vget_low_f32(t28)), vdup_n_f32(0));
                                        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t30)), vdup_n_f32(0));
                                        v4f t32 = vcombine_f32(vrecps_f32(vget_low_f32(t31), vget_low_f32(t28)), vdup_n_f32(0));
                                        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t32)), vdup_n_f32(0));
                                        m4 = t33;
                                    } else {
                                        m4 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);
                                    }
                                    f32 t34 = __builtin_elementwise_fma(t0, t0, 0.0f);
                                    f32 t35 = __builtin_elementwise_fma(t3, t3, t34);
                                    v4f m9;
                                    f32 m11;
                                    f32 m10;
                                    if (!(t35 >= v3)) {
                                        m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m11 = 0.0f;
                                        m10 = 0.0f;
                                    } else {
                                        f64 t36 = __builtin_bit_cast(f64, (u64)v2);
                                        v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                                        v4f t39 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t37), 1));
                                        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t36, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t41 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t38)), vdup_n_f32(0));
                                        v4f t42 = vcombine_f32(vpadd_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                                        v4f t43 = vcombine_f32(vrsqrte_f32(vget_low_f32(t42)), vdup_n_f32(0));
                                        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
                                        v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
                                        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
                                        v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                                        v4f t48 = vcombine_f32(vrsqrts_f32(vget_low_f32(t42), vget_low_f32(t47)), vdup_n_f32(0));
                                        v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                                        v4f t50 = vmulxq_laneq_f32(t39, t49, 0);
                                        f32 t51 = vgetq_lane_f32(t50, 2);
                                        f32 t52 = vgetq_lane_f32(t50, 1);
                                        m9 = t50;
                                        m11 = t52;
                                        m10 = t51;
                                    }
                                    f32 t53 = __builtin_elementwise_fma(t6, t6, 0.0f);
                                    f32 t54 = __builtin_elementwise_fma(t9, t9, t53);
                                    v4f m14;
                                    f32 m16;
                                    f32 m13;
                                    if (!(t54 >= v3)) {
                                        m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                        m16 = 0.0f;
                                        m13 = 0.0f;
                                    } else {
                                        v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        f64 t56 = __builtin_bit_cast(f64, (u64)v6);
                                        v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
                                        v4f t58 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t55), 1));
                                        v4f t59 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t56, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t60 = vcombine_f32(vget_low_f32(vaddq_f32(t59, t57)), vdup_n_f32(0));
                                        v4f t61 = vcombine_f32(vpadd_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
                                        v4f t62 = vcombine_f32(vrsqrte_f32(vget_low_f32(t61)), vdup_n_f32(0));
                                        v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t62)), vdup_n_f32(0));
                                        v4f t64 = vcombine_f32(vrsqrts_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
                                        v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
                                        v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
                                        v4f t67 = vcombine_f32(vrsqrts_f32(vget_low_f32(t61), vget_low_f32(t66)), vdup_n_f32(0));
                                        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t65), vget_low_f32(t67)), vdup_n_f32(0));
                                        v4f t69 = vmulxq_laneq_f32(t58, t68, 0);
                                        f32 t70 = vgetq_lane_f32(t69, 2);
                                        f32 t71 = vgetq_lane_f32(t69, 1);
                                        m14 = t69;
                                        m16 = t71;
                                        m13 = t70;
                                    }
                                    f32 t72 = vgetq_lane_f32(m9, 0) * vgetq_lane_f32(m9, 0);
                                    f32 t73 = __builtin_elementwise_fma(m11, m11, t72);
                                    f32 t74 = __builtin_elementwise_fma(m10, m10, t73);
                                    f32 m18;
                                    if (!(t74 > 0.0f)) {
                                        m18 = 0.0f;
                                    } else {
                                        f64 v9 = G_71013BF2E0;
                                        v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t74, vdupq_n_f32(0), 0), 0), t15, 0);
                                        v4f t76 = vcombine_f32(vget_low_f32(vmaxq_f32(t75, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t77 = vcombine_f32(vrsqrte_f32(vget_low_f32(t76)), vdup_n_f32(0));
                                        v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
                                        v4f t79 = vcombine_f32(vrsqrts_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
                                        v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t77), vget_low_f32(t79)), vdup_n_f32(0));
                                        v4f t81 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
                                        v4f t82 = vcombine_f32(vrsqrts_f32(vget_low_f32(t76), vget_low_f32(t81)), vdup_n_f32(0));
                                        v4f t83 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t82)), vdup_n_f32(0));
                                        f32 t84 = t74 * vgetq_lane_f32(t83, 0);
                                        m18 = t84;
                                    }
                                    f32 t85 = vgetq_lane_f32(m14, 0) * vgetq_lane_f32(m14, 0);
                                    f32 t86 = __builtin_elementwise_fma(m16, m16, t85);
                                    f32 t87 = __builtin_elementwise_fma(m13, m13, t86);
                                    v4f m69;
                                    f32 m64;
                                    u64 m74;
                                    v4f m46;
                                    f32 m41;
                                    u64 m51;
                                    if ((!(t87 > 0.0f)) || (!(m18 > 1.1920928955078125e-07f))) {
                                        m69 = m4;
                                        m64 = 0.0f;
                                        m74 = (u64)(u64)self;
                                    } else {
                                        v4f t88 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t87, vdupq_n_f32(0), 0), 0), t15, 0);
                                        f64 v10 = G_71013BF2E0;
                                        v4f t89 = vcombine_f32(vget_low_f32(vmaxq_f32(t88, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                        v4f t90 = vcombine_f32(vrsqrte_f32(vget_low_f32(t89)), vdup_n_f32(0));
                                        v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
                                        v4f t92 = vcombine_f32(vrsqrts_f32(vget_low_f32(t89), vget_low_f32(t91)), vdup_n_f32(0));
                                        v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
                                        v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
                                        v4f t95 = vcombine_f32(vrsqrts_f32(vget_low_f32(t89), vget_low_f32(t94)), vdup_n_f32(0));
                                        v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));
                                        f32 t97 = t87 * vgetq_lane_f32(t96, 0);
                                        v4f m23;
                                        f32 m19;
                                        u64 m28;
                                        if (!(t97 > 1.1920928955078125e-07f)) {
                                            m23 = m4;
                                            m19 = 0.0f;
                                            m28 = (u64)(u64)self;
                                        } else {
                                            f32 t98 = m11 * m16;
                                            f32 t99 = __builtin_elementwise_fma(vgetq_lane_f32(m9, 0), vgetq_lane_f32(m14, 0), t98);
                                            f32 t100 = m18 * t97;
                                            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m4), 0);
                                            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m4), 1);
                                            f32 t101 = __builtin_elementwise_fma(m10, m13, t99);
                                            f32 t102 = t101 / t100;
                                            f32 t103 = -1.0f - t102;
                                            f32 t104 = (t103 >= 0.0f) ? -1.0f : t102;
                                            f32 t105 = t104 + -1.0f;
                                            f32 t106 = (t105 >= 0.0f) ? 1.0f : t104;
                                            f32 r0 = Fn_acosf(t106);
                                            u64 xj0_0 = JUNK_X(0);
                                            u64 v11 = At<u64>(frame, 0x0);
                                            u64 v12 = At<u64>(frame, 0x8);
                                            m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12)));
                                            m19 = r0;
                                            m28 = xj0_0;
                                        }
                                        m46 = m23;
                                        m41 = m19;
                                        m51 = m28;
                                        m69 = m46;
                                        m64 = m41;
                                        m74 = m51;
                                    }
                                    f32 t107 = vgetq_lane_f32(m69, 0) * m64;
                                    f32 t108 = __builtin_fabsf(t107);
                                    f32 m88;
                                    u64 m96;
                                    if (!(t108 < v8)) {
                                        f32 r1 = Fn_tanf(t107);
                                        u64 xj1_0 = JUNK_X(0);
                                        f32 t109 = m2 / r1;
                                        m88 = t109;
                                        m96 = xj1_0;
                                    } else {
                                        f32 v13 = G_71013BEBD0;
                                        m88 = v13;
                                        m96 = m74;
                                    }
                                    m110 = m88;
                                    m121 = m96;
                                }
                                m135 = m110;
                                m146 = m121;
                            }
                            m160 = m135;
                            m171 = m146;
                        }
                        m185 = m160;
                        m196 = m171;
                    }
                    m210 = m185;
                    m221 = m196;
                }
                m235 = m210;
                m244 = m221;
            }
            m258 = m235;
            m267 = m244;
        }
        m281 = m258;
        m290 = m267;
    }
    return m281;
}
