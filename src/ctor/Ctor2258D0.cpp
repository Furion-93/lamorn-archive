// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj2258D0 {
    u8 mData[1];
};

Floats4f Fn_71002258D0(Obj2258D0* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, u32 a3) __asm__("Fn_71002258D0");

// 0x71002258D0
Floats4f Fn_71002258D0(Obj2258D0* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, u32 a3) {
    alignas(16) u8 frame[0xA0];
    f32 v0 = At<f32>(self, 0x0);
    f32 v1 = At<f32>(self, 0x4);
    f32 t0 = v0 * v0;
    f32 t1 = __builtin_elementwise_fma(v1, v1, t0);
    f32 v2 = At<f32>(self, 0x8);
    f32 t2 = __builtin_elementwise_fma(v2, v2, t1);
    v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 1);
    f32 m1;
    v4f m0;
    v4f m2;
    if (!(t2 > 0.0f)) {
        m1 = 0.0f;
        m0 = t3;
        m2 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
    } else {
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
        f64 v3 = G_71013BF2E0;
        v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        f32 t13 = t2 * vgetq_lane_f32(t12, 0);
        m1 = t13;
        m0 = t12;
        m2 = t9;
    }
    f32 r0 = Fn_EvaluateCurveRaw(a1, 0x0, m1);
    u32 v4 = (u32)(s8)At<u8>(a1, 0x2A);
    f32 m26;
    if (v4 == 0x1u) {
        f32 v5 = At<f32>(a1, 0x20);
        f32 v6 = At<f32>(a1, 0x24);
        f32 t14 = v5 - r0;
        f32 t15 = (t14 >= 0.0f) ? v5 : r0;
        f32 t16 = t15 - v6;
        f32 t17 = (t16 >= 0.0f) ? v6 : t15;
        m26 = t17;
    } else {
        f32 m20;
        if (v4 == 0x2u) {
            f32 v7 = At<f32>(a1, 0x20);
            f32 v8 = At<f32>(a1, 0x24);
            f32 t18 = v8 - v7;
            f32 m14;
            if (!(t18 > 0.0f)) {
                m14 = v7;
            } else {
                f32 t19 = v8 + 1.1920928955078125e-07f;
                f32 m9;
                if (r0 > t19) {
                    f32 t20 = r0 - v8;
                    f32 t21 = t20 / t18;
                    u32 t22 = (u32)(t21 != t21 ? 0 : t21 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t21 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t21);
                    u32 t23 = (u32)(t22 + 0x1u);
                    f32 t24 = (f32)(s32)t23;
                    f32 t25 = __builtin_elementwise_fma(-(t18), t24, r0);
                    m9 = t25;
                } else {
                    f32 t26 = v7 + -1.1920928955078125e-07f;
                    f32 m5;
                    if (!(r0 < t26)) {
                        m5 = r0;
                    } else {
                        f32 t27 = r0 - v7;
                        f32 t28 = t27 / t18;
                        u32 t29 = (u32)(t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28);
                        u32 t30 = (u32)(((s32)(t29 - 0x0u) < 0) ? -t29 : t29);
                        u32 t31 = (u32)(t30 + 0x1u);
                        f32 t32 = (f32)(s32)t31;
                        f32 t33 = __builtin_elementwise_fma(t18, t32, r0);
                        m5 = t33;
                    }
                    m9 = m5;
                }
                m14 = m9;
            }
            m20 = m14;
        } else {
            m20 = r0;
        }
        m26 = m20;
    }
    f32 v9 = At<f32>(a1, 0xC0);
    f32 r1 = Fn_EvaluateCurveRaw((u8*)a1 + 0x30, 0x0, m1);
    u32 v10 = (u32)(s8)At<u8>(a1, 0x5A);
    f32 m44;
    if (v10 == 0x1u) {
        f32 v11 = At<f32>(a1, 0x50);
        f32 v12 = At<f32>(a1, 0x54);
        f32 t34 = v11 - r1;
        f32 t35 = (t34 >= 0.0f) ? v11 : r1;
        f32 t36 = t35 - v12;
        f32 t37 = (t36 >= 0.0f) ? v12 : t35;
        m44 = t37;
    } else {
        f32 m39;
        if (v10 == 0x2u) {
            f32 v13 = At<f32>(a1, 0x50);
            f32 v14 = At<f32>(a1, 0x54);
            f32 t38 = v14 - v13;
            f32 m35;
            if (!(t38 > 0.0f)) {
                m35 = v13;
            } else {
                f32 t39 = v14 + 1.1920928955078125e-07f;
                f32 m31;
                if (r1 > t39) {
                    f32 t40 = r1 - v14;
                    f32 t41 = t40 / t38;
                    u32 t42 = (u32)(t41 != t41 ? 0 : t41 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t41 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t41);
                    u32 t43 = (u32)(t42 + 0x1u);
                    f32 t44 = (f32)(s32)t43;
                    f32 t45 = __builtin_elementwise_fma(-(t38), t44, r1);
                    m31 = t45;
                } else {
                    f32 t46 = v13 + -1.1920928955078125e-07f;
                    f32 m28;
                    if (!(r1 < t46)) {
                        m28 = r1;
                    } else {
                        f32 t47 = r1 - v13;
                        f32 t48 = t47 / t38;
                        u32 t49 = (u32)(t48 != t48 ? 0 : t48 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t48 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t48);
                        u32 t50 = (u32)(((s32)(t49 - 0x0u) < 0) ? -t49 : t49);
                        u32 t51 = (u32)(t50 + 0x1u);
                        f32 t52 = (f32)(s32)t51;
                        f32 t53 = __builtin_elementwise_fma(t38, t52, r1);
                        m28 = t53;
                    }
                    m31 = m28;
                }
                m35 = m31;
            }
            m39 = m35;
        } else {
            m39 = r1;
        }
        m44 = m39;
    }
    f32 v15 = At<f32>(a1, 0xC4);
    u32 v16 = At<u32>(self, 0x0);
    f32 t54 = v15 * f2;
    v4f m65;
    f32 m63;
    f32 m64;
    if ((u32)(0x7F800000u & (u32)~v16) == 0) {
        m65 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m63 = 0.0f;
        m64 = 0.0f;
    } else {
        u32 v17 = At<u32>(self, 0x4);
        v4f m60;
        f32 m58;
        f32 m59;
        if ((u32)(0x7F800000u & (u32)~v17) == 0) {
            m60 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m58 = 0.0f;
            m59 = 0.0f;
        } else {
            u32 v18 = At<u32>(self, 0x8);
            v4f m56;
            f32 m54;
            f32 m55;
            if ((u32)(0x7F800000u & (u32)~v18) == 0) {
                m56 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m54 = 0.0f;
                m55 = 0.0f;
            } else {
                f32 t55 = __builtin_bit_cast(f32, v16);
                f32 t56 = __builtin_bit_cast(f32, v17);
                [[gnu::nodebug]] f32 t57 = t56 * t56;
                f32 t58 = __builtin_bit_cast(f32, v18);
                f32 t59 = __builtin_elementwise_fma(t55, t55, t57);
                f32 v19 = G_71013BE960;
                f32 t60 = __builtin_elementwise_fma(t58, t58, t59);
                v4f m51;
                f32 m49;
                f32 m50;
                if (!(t60 >= v19)) {
                    m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m49 = 0.0f;
                    m50 = 0.0f;
                } else {
                    f64 v20 = At<f64>(self, 0x0);
                    v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t62 = __builtin_bit_cast(f64, (u64)v18);
                    v4f t63 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t62, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v20, vdupq_n_f64(0), 0))), 1));
                    v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t62, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t62, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t65 = vcombine_f32(vget_low_f32(vaddq_f32(t64, t61)), vdup_n_f32(0));
                    v4f t66 = vcombine_f32(vpadd_f32(vget_low_f32(t65), vget_low_f32(t65)), vdup_n_f32(0));
                    v4f t67 = vcombine_f32(vrsqrte_f32(vget_low_f32(t66)), vdup_n_f32(0));
                    v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
                    v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
                    v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
                    v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
                    v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t71)), vdup_n_f32(0));
                    v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
                    v4f t74 = vmulxq_laneq_f32(t63, t73, 0);
                    f32 t75 = vgetq_lane_f32(t74, 2);
                    f32 t76 = vgetq_lane_f32(t74, 1);
                    m51 = t74;
                    m49 = t76;
                    m50 = t75;
                }
                m56 = m51;
                m54 = m49;
                m55 = m50;
            }
            m60 = m56;
            m58 = m54;
            m59 = m55;
        }
        m65 = m60;
        m63 = m58;
        m64 = m59;
    }
    f32 t77 = v9 * f1;
    f32 t78 = m44 * t54;
    f32 v21 = At<f32>(a1, 0xC0);
    f32 t79 = v21 * f1;
    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m65), 0);
    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m65), 1);
    f32 r2 = Fn_EvaluateCurveRaw(a1, 0x0, 1.0f);
    u32 v22 = (u32)(s8)At<u8>(a1, 0x2A);
    v4f m87;
    f32 m84;
    if (v22 == 0x1u) {
        f32 v23 = At<f32>(a1, 0x20);
        f32 v24 = At<f32>(a1, 0x24);
        f32 t80 = v23 - r2;
        f32 t81 = (t80 >= 0.0f) ? v23 : r2;
        f32 t82 = t81 - v24;
        f32 t83 = (t82 >= 0.0f) ? v24 : t81;
        u64 v25 = At<u64>(frame, 0x10);
        u64 v26 = At<u64>(frame, 0x18);
        m87 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v25), vcreate_u64(v26)));
        m84 = t83;
    } else {
        v4f m82;
        f32 m79;
        if (v22 == 0x2u) {
            f32 v27 = At<f32>(a1, 0x20);
            f32 v28 = At<f32>(a1, 0x24);
            f32 t84 = v28 - v27;
            v4f m77;
            f32 m75;
            if (!(t84 > 0.0f)) {
                u64 v29 = At<u64>(frame, 0x10);
                u64 v30 = At<u64>(frame, 0x18);
                m77 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v29), vcreate_u64(v30)));
                m75 = v27;
            } else {
                f32 t85 = v28 + 1.1920928955078125e-07f;
                v4f m73;
                f32 m71;
                if (r2 > t85) {
                    f32 t86 = r2 - v28;
                    f32 t87 = t86 / t84;
                    u32 t88 = (u32)(t87 != t87 ? 0 : t87 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t87 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t87);
                    u32 t89 = (u32)(t88 + 0x1u);
                    f32 t90 = (f32)(s32)t89;
                    f32 t91 = __builtin_elementwise_fma(-(t84), t90, r2);
                    u64 v31 = At<u64>(frame, 0x10);
                    u64 v32 = At<u64>(frame, 0x18);
                    m73 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v31), vcreate_u64(v32)));
                    m71 = t91;
                } else {
                    f32 t92 = v27 + -1.1920928955078125e-07f;
                    u64 v33 = At<u64>(frame, 0x10);
                    u64 v34 = At<u64>(frame, 0x18);
                    f32 m68;
                    if (!(r2 < t92)) {
                        m68 = r2;
                    } else {
                        f32 t93 = r2 - v27;
                        f32 t94 = t93 / t84;
                        u32 t95 = (u32)(t94 != t94 ? 0 : t94 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t94 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t94);
                        u32 t96 = (u32)(((s32)(t95 - 0x0u) < 0) ? -t95 : t95);
                        u32 t97 = (u32)(t96 + 0x1u);
                        f32 t98 = (f32)(s32)t97;
                        f32 t99 = __builtin_elementwise_fma(t84, t98, r2);
                        m68 = t99;
                    }
                    m73 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v33), vcreate_u64(v34)));
                    m71 = m68;
                }
                m77 = m73;
                m75 = m71;
            }
            m82 = m77;
            m79 = m75;
        } else {
            u64 v35 = At<u64>(frame, 0x10);
            u64 v36 = At<u64>(frame, 0x18);
            m82 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36)));
            m79 = r2;
        }
        m87 = m82;
        m84 = m79;
    }
    f32 t100 = t78 * vgetq_lane_f32(m87, 0);
    f32 t101 = m26 * t77;
    f32 t102 = t78 * m63;
    f32 t103 = t78 * m64;
    At<u8>(a2, 0x40) = 0x1;
    f32 t104 = t79 * m84;
    f32 t105 = t100 * f0;
    At<f32>(a2, 0x3C) = t104;
    f32 m143;
    f32 m144;
    v4f m145;
    f32 m146;
    if ((((u32)a3 >> 0) & 1) == 0) {
        f32 t106 = t102 * f0;
        f32 t107 = t103 * f0;
        f32 v37 = At<f32>(a2, 0x0);
        f32 v38 = At<f32>(a2, 0x4);
        f32 t108 = t105 + v37;
        f32 t109 = t106 + v38;
        At<f32>(a2, 0x0) = t108;
        At<f32>(a2, 0x4) = t109;
        f32 v39 = At<f32>(a2, 0x8);
        f32 t110 = t108 * t108;
        f32 t111 = t107 + v39;
        f32 t112 = __builtin_elementwise_fma(t111, t111, t110);
        At<f32>(a2, 0x8) = t111;
        f32 m89;
        if (!(t112 > 0.0f)) {
            m89 = 0.0f;
        } else {
            u64 v40 = At<u64>(frame, 0x0);
            u64 v41 = At<u64>(frame, 0x8);
            f64 v42 = G_71013BF2E0;
            v4f t113 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t112, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 0);
            v4f t114 = vcombine_f32(vget_low_f32(vmaxq_f32(t113, vreinterpretq_f32_f64(vsetq_lane_f64(v42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t115 = vcombine_f32(vrsqrte_f32(vget_low_f32(t114)), vdup_n_f32(0));
            v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t115)), vdup_n_f32(0));
            v4f t117 = vcombine_f32(vrsqrts_f32(vget_low_f32(t114), vget_low_f32(t116)), vdup_n_f32(0));
            v4f t118 = vcombine_f32(vmul_f32(vget_low_f32(t115), vget_low_f32(t117)), vdup_n_f32(0));
            v4f t119 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t118)), vdup_n_f32(0));
            v4f t120 = vcombine_f32(vrsqrts_f32(vget_low_f32(t114), vget_low_f32(t119)), vdup_n_f32(0));
            v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t120)), vdup_n_f32(0));
            f32 t122 = t112 * vgetq_lane_f32(t121, 0);
            m89 = t122;
        }
        f32 m106;
        v4f m107;
        f32 m108;
        if (!(m89 > t101)) {
            m106 = t104;
            m107 = vsetq_lane_f32(t101, vdupq_n_f32(0), 0);
            m108 = t108;
        } else {
            f32 v43 = At<f32>(a1, 0xC8);
            f32 t123 = m89 - t101;
            u32 t124 = __builtin_bit_cast(u32, t108);
            f32 t125 = __builtin_elementwise_fma(-(v43), t123, m89);
            f32 t126 = 0.0f - t125;
            f32 t127 = (t126 >= 0.0f) ? 0.0f : t125;
            f32 t128 = t127 - t104;
            f32 t129 = (t128 >= 0.0f) ? t104 : t127;
            f32 m103;
            v4f m100;
            if ((u32)(0x7F800000u & (u32)~t124) == 0) {
                m103 = 0.0f;
                m100 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                u32 t130 = __builtin_bit_cast(u32, t111);
                f32 m98;
                v4f m95;
                if ((u32)(0x7F800000u & (u32)~t130) == 0) {
                    m98 = 0.0f;
                    m95 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    f32 v44 = G_71013BE960;
                    f32 t131 = __builtin_elementwise_fma(t108, t108, 0.0f);
                    f32 t132 = __builtin_elementwise_fma(t111, t111, t131);
                    f32 m94;
                    v4f m91;
                    if (!(t132 >= v44)) {
                        m94 = 0.0f;
                        m91 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    } else {
                        v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        f64 t134 = __builtin_bit_cast(f64, (u64)t130);
                        v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
                        v4f t136 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t134, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t133), 1));
                        v4f t137 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t134, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t134, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t138 = vcombine_f32(vget_low_f32(vaddq_f32(t137, t135)), vdup_n_f32(0));
                        v4f t139 = vcombine_f32(vpadd_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
                        v4f t140 = vcombine_f32(vrsqrte_f32(vget_low_f32(t139)), vdup_n_f32(0));
                        v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t140)), vdup_n_f32(0));
                        v4f t142 = vcombine_f32(vrsqrts_f32(vget_low_f32(t139), vget_low_f32(t141)), vdup_n_f32(0));
                        v4f t143 = vcombine_f32(vmul_f32(vget_low_f32(t140), vget_low_f32(t142)), vdup_n_f32(0));
                        v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t143)), vdup_n_f32(0));
                        v4f t145 = vcombine_f32(vrsqrts_f32(vget_low_f32(t139), vget_low_f32(t144)), vdup_n_f32(0));
                        v4f t146 = vcombine_f32(vmul_f32(vget_low_f32(t143), vget_low_f32(t145)), vdup_n_f32(0));
                        v4f t147 = vmulxq_laneq_f32(t136, t146, 0);
                        f32 t148 = vgetq_lane_f32(t147, 2);
                        m94 = t148;
                        m91 = t147;
                    }
                    m98 = m94;
                    m95 = m91;
                }
                m103 = m98;
                m100 = m95;
            }
            f32 t149 = t129 * m103;
            f32 t150 = t129 * vgetq_lane_f32(m100, 0);
            At<f32>(a2, 0x4) = v38;
            At<f32>(a2, 0x8) = t149;
            At<f32>(a2, 0x0) = t150;
            m106 = t150;
            m107 = m100;
            m108 = t149;
        }
        m143 = m106;
        m144 = v38;
        m145 = m107;
        m146 = m108;
    } else {
        f32 t151 = t103 * f0;
        f32 v45 = At<f32>(a2, 0x0);
        f32 v46 = At<f32>(a2, 0x4);
        f32 t152 = t102 * f0;
        f32 t153 = t105 + v45;
        f32 v47 = At<f32>(a2, 0x8);
        f32 t154 = t152 + v46;
        f32 t155 = t151 + v47;
        f32 t156 = t153 * t153;
        f32 t157 = __builtin_elementwise_fma(t154, t154, t156);
        At<f32>(a2, 0x0) = t153;
        At<f32>(a2, 0x4) = t154;
        f32 t158 = __builtin_elementwise_fma(t155, t155, t157);
        At<f32>(a2, 0x8) = t155;
        f32 m113;
        if (!(t158 > 0.0f)) {
            m113 = 0.0f;
        } else {
            u64 v48 = At<u64>(frame, 0x0);
            u64 v49 = At<u64>(frame, 0x8);
            f64 v50 = G_71013BF2E0;
            v4f t159 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t158, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v48), vcreate_u64(v49))), 0);
            v4f t160 = vcombine_f32(vget_low_f32(vmaxq_f32(t159, vreinterpretq_f32_f64(vsetq_lane_f64(v50, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t161 = vcombine_f32(vrsqrte_f32(vget_low_f32(t160)), vdup_n_f32(0));
            v4f t162 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t161)), vdup_n_f32(0));
            v4f t163 = vcombine_f32(vrsqrts_f32(vget_low_f32(t160), vget_low_f32(t162)), vdup_n_f32(0));
            v4f t164 = vcombine_f32(vmul_f32(vget_low_f32(t161), vget_low_f32(t163)), vdup_n_f32(0));
            v4f t165 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t164)), vdup_n_f32(0));
            v4f t166 = vcombine_f32(vrsqrts_f32(vget_low_f32(t160), vget_low_f32(t165)), vdup_n_f32(0));
            v4f t167 = vcombine_f32(vmul_f32(vget_low_f32(t164), vget_low_f32(t166)), vdup_n_f32(0));
            f32 t168 = t158 * vgetq_lane_f32(t167, 0);
            m113 = t168;
        }
        f32 m135;
        f32 m136;
        f32 m137;
        f32 m138;
        if (!(m113 > t101)) {
            m135 = t104;
            m136 = t153;
            m137 = t101;
            m138 = t154;
        } else {
            f32 v51 = At<f32>(a1, 0xC8);
            f32 t169 = m113 - t101;
            u32 t170 = __builtin_bit_cast(u32, t153);
            f32 t171 = __builtin_elementwise_fma(-(v51), t169, m113);
            f32 t172 = 0.0f - t171;
            f32 t173 = (t172 >= 0.0f) ? 0.0f : t171;
            f32 t174 = t173 - t104;
            f32 t175 = (t174 >= 0.0f) ? t104 : t173;
            v4f m129;
            f32 m130;
            f32 m131;
            if ((u32)(0x7F800000u & (u32)~t170) == 0) {
                m129 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m130 = 0.0f;
                m131 = 0.0f;
            } else {
                u32 t176 = __builtin_bit_cast(u32, t154);
                u32 t177 = (u32)(t176 & 0x7F800000u);
                v4f m123;
                f32 m124;
                f32 m125;
                if (t177 == 0x7F800000u) {
                    m123 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m124 = 0.0f;
                    m125 = 0.0f;
                } else {
                    u32 t178 = __builtin_bit_cast(u32, t155);
                    u32 t179 = (u32)(t178 & 0x7F800000u);
                    v4f m119;
                    f32 m120;
                    f32 m121;
                    if (t179 == 0x7F800000u) {
                        m119 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m120 = 0.0f;
                        m121 = 0.0f;
                    } else {
                        f32 t180 = t154 * t154;
                        f32 t181 = __builtin_elementwise_fma(t153, t153, t180);
                        f32 v52 = G_71013BE960;
                        f32 t182 = __builtin_elementwise_fma(t155, t155, t181);
                        v4f m115;
                        f32 m116;
                        f32 m117;
                        if (!(t182 >= v52)) {
                            m115 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m116 = 0.0f;
                            m117 = 0.0f;
                        } else {
                            f64 v53 = At<f64>(a2, 0x0);
                            v4f t183 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            f64 t184 = __builtin_bit_cast(f64, (u64)t178);
                            v4f t185 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t184, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0))), 1));
                            v4f t186 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t184, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t184, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t187 = vcombine_f32(vget_low_f32(vaddq_f32(t186, t183)), vdup_n_f32(0));
                            v4f t188 = vcombine_f32(vpadd_f32(vget_low_f32(t187), vget_low_f32(t187)), vdup_n_f32(0));
                            v4f t189 = vcombine_f32(vrsqrte_f32(vget_low_f32(t188)), vdup_n_f32(0));
                            v4f t190 = vcombine_f32(vmul_f32(vget_low_f32(t189), vget_low_f32(t189)), vdup_n_f32(0));
                            v4f t191 = vcombine_f32(vrsqrts_f32(vget_low_f32(t188), vget_low_f32(t190)), vdup_n_f32(0));
                            v4f t192 = vcombine_f32(vmul_f32(vget_low_f32(t189), vget_low_f32(t191)), vdup_n_f32(0));
                            v4f t193 = vcombine_f32(vmul_f32(vget_low_f32(t192), vget_low_f32(t192)), vdup_n_f32(0));
                            v4f t194 = vcombine_f32(vrsqrts_f32(vget_low_f32(t188), vget_low_f32(t193)), vdup_n_f32(0));
                            v4f t195 = vcombine_f32(vmul_f32(vget_low_f32(t192), vget_low_f32(t194)), vdup_n_f32(0));
                            v4f t196 = vmulxq_laneq_f32(t185, t195, 0);
                            f32 t197 = vgetq_lane_f32(t196, 2);
                            f32 t198 = vgetq_lane_f32(t196, 1);
                            m115 = t196;
                            m116 = t198;
                            m117 = t197;
                        }
                        m119 = m115;
                        m120 = m116;
                        m121 = m117;
                    }
                    m123 = m119;
                    m124 = m120;
                    m125 = m121;
                }
                m129 = m123;
                m130 = m124;
                m131 = m125;
            }
            f32 t199 = t175 * vgetq_lane_f32(m129, 0);
            f32 t200 = t175 * m130;
            At<f32>(a2, 0x0) = t199;
            At<f32>(a2, 0x4) = t200;
            f32 t201 = t175 * m131;
            At<f32>(a2, 0x8) = t201;
            m135 = t201;
            m136 = t199;
            m137 = t200;
            m138 = m131;
        }
        m143 = m135;
        m144 = m136;
        m145 = vsetq_lane_f32(m137, vdupq_n_f32(0), 0);
        m146 = m138;
    }
    return {m143, m144, vgetq_lane_f32(m145, 0), m146};
}
