// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BECD4 __asm__("g_71013BECD4");
extern const f32 G_71013BEE54 __asm__("g_71013BEE54");

struct ObjD9D238 {
    u8 mPad0[0x4];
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
    f32 mUnk30;  // 0x30
};

struct RetD9D238 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    f32 mUnk2C;  // 0x2C
    f64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x8];
    f32 mUnk44;  // 0x44
};

RetD9D238 InitD9D238(ObjD9D238* self);

// 0x7100D9D238
RetD9D238 InitD9D238(ObjD9D238* self) {
    RetD9D238 ret;
    f32 v0 = self->mUnk28;
    f32 v1 = self->mUnk2C;
    f32 v2 = G_71013BECD4;
    f32 v3 = self->mUnk10;
    f32 v4 = self->mUnk14;
    f32 v5 = G_71013BEE54;
    f32 t0 = v2 - v0;
    f32 t1 = v2 - v3;
    f32 t2 = (t0 >= 0.0f) ? v2 : v0;
    f32 t3 = t2 + v2;
    f32 t4 = (t3 >= 0.0f) ? v5 : t2;
    f32 t5 = (t1 >= 0.0f) ? v2 : v3;
    u32 t6 = __builtin_bit_cast(u32, t4);
    f32 v6 = self->mUnk1C;
    f32 v7 = self->mUnk20;
    f32 t7 = t5 + v2;
    f32 t8 = v2 - v6;
    f32 t9 = (t7 >= 0.0f) ? v5 : t5;
    f32 t10 = (t8 >= 0.0f) ? v2 : v6;
    f32 t11 = t10 + v2;
    f32 t12 = (t11 >= 0.0f) ? v5 : t10;
    f32 m16;
    f32 m15;
    v4f m14;
    if ((u32)(0x7F800000u & (u32)~t6) == 0) {
        m16 = 0.0f;
        m15 = 0.0f;
        m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
        u32 t13 = __builtin_bit_cast(u32, t9);
        f32 m11;
        f32 m10;
        v4f m9;
        if ((u32)(0x7F800000u & (u32)~t13) == 0) {
            m11 = 0.0f;
            m10 = 0.0f;
            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        } else {
            u32 t14 = __builtin_bit_cast(u32, t12);
            f32 m7;
            f32 m6;
            v4f m5;
            if ((u32)(0x7F800000u & (u32)~t14) == 0) {
                m7 = 0.0f;
                m6 = 0.0f;
                m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                f32 t15 = t9 * t9;
                f32 t16 = __builtin_elementwise_fma(t4, t4, t15);
                f32 v8 = G_71013BE960;
                f32 t17 = __builtin_elementwise_fma(t12, t12, t16);
                f32 m3;
                f32 m2;
                v4f m1;
                if (!(t17 >= v8)) {
                    m3 = 0.0f;
                    m2 = 0.0f;
                    m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 1);
                    f64 t19 = __builtin_bit_cast(f64, (u64)t14);
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t18), 1));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vget_low_f32(vaddq_f32(t22, t20)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vpadd_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                    v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));
                    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                    v4f t32 = vmulxq_laneq_f32(t21, t31, 0);
                    v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t31)), vdup_n_f32(0));
                    f32 t34 = vgetq_lane_f32(t32, 2);
                    f32 t35 = 0.5f * vgetq_lane_f32(t33, 0);
                    m3 = t35;
                    m2 = t34;
                    m1 = t32;
                }
                m7 = m3;
                m6 = m2;
                m5 = m1;
            }
            m11 = m7;
            m10 = m6;
            m9 = m5;
        }
        m16 = m11;
        m15 = m10;
        m14 = m9;
    }
    f32 t36 = v2 - v1;
    f32 v9 = self->mUnk30;
    f32 v10 = self->mUnk18;
    f32 v11 = self->mUnk24;
    f32 t37 = (t36 >= 0.0f) ? v2 : v1;
    f32 t38 = t37 + v2;
    f32 t39 = (t38 >= 0.0f) ? v5 : t37;
    f32 t40 = v2 - v4;
    u32 t41 = __builtin_bit_cast(u32, t39);
    f32 t42 = (t40 >= 0.0f) ? v2 : v4;
    f32 t43 = t42 + v2;
    f32 t44 = (t43 >= 0.0f) ? v5 : t42;
    f32 t45 = v2 - v7;
    f32 t46 = (t45 >= 0.0f) ? v2 : v7;
    f32 t47 = t46 + v2;
    f32 t48 = (t47 >= 0.0f) ? v5 : t46;
    f32 m34;
    v4f m36;
    f32 m33;
    if ((u32)(0x7F800000u & (u32)~t41) == 0) {
        m34 = 0.0f;
        m36 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m33 = 0.0f;
    } else {
        u32 t49 = __builtin_bit_cast(u32, t44);
        f32 m28;
        v4f m30;
        f32 m27;
        if ((u32)(0x7F800000u & (u32)~t49) == 0) {
            m28 = 0.0f;
            m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m27 = 0.0f;
        } else {
            u32 t50 = __builtin_bit_cast(u32, t48);
            f32 m23;
            v4f m25;
            f32 m22;
            if ((u32)(0x7F800000u & (u32)~t50) == 0) {
                m23 = 0.0f;
                m25 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m22 = 0.0f;
            } else {
                f32 t51 = t44 * t44;
                f32 t52 = __builtin_elementwise_fma(t39, t39, t51);
                f32 t53 = __builtin_elementwise_fma(t48, t48, t52);
                f32 v12 = G_71013BE960;
                f32 m18;
                v4f m20;
                f32 m17;
                if (!(t53 >= v12)) {
                    m18 = 0.0f;
                    m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m17 = 0.0f;
                } else {
                    v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t44, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 1);
                    f64 t55 = __builtin_bit_cast(f64, (u64)t50);
                    v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                    v4f t57 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t54), 1));
                    v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t59 = vcombine_f32(vget_low_f32(vaddq_f32(t58, t56)), vdup_n_f32(0));
                    v4f t60 = vcombine_f32(vpadd_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
                    v4f t61 = vcombine_f32(vrsqrte_f32(vget_low_f32(t60)), vdup_n_f32(0));
                    v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t61)), vdup_n_f32(0));
                    v4f t63 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
                    v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t63)), vdup_n_f32(0));
                    v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t64)), vdup_n_f32(0));
                    v4f t66 = vcombine_f32(vrsqrts_f32(vget_low_f32(t60), vget_low_f32(t65)), vdup_n_f32(0));
                    v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t64), vget_low_f32(t66)), vdup_n_f32(0));
                    v4f t68 = vmulxq_laneq_f32(t57, t67, 0);
                    v4f t69 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t67)), vdup_n_f32(0));
                    f32 t70 = vgetq_lane_f32(t68, 2);
                    f32 t71 = 0.5f * vgetq_lane_f32(t69, 0);
                    m18 = t71;
                    m20 = t68;
                    m17 = t70;
                }
                m23 = m18;
                m25 = m20;
                m22 = m17;
            }
            m28 = m23;
            m30 = m25;
            m27 = m22;
        }
        m34 = m28;
        m36 = m30;
        m33 = m27;
    }
    f32 t72 = v2 - v9;
    f32 v13 = self->mUnk04;
    f32 t73 = (t72 >= 0.0f) ? v2 : v9;
    f32 t74 = t73 + v2;
    f32 t75 = v2 - v10;
    f32 t76 = (t74 >= 0.0f) ? v5 : t73;
    u32 t77 = __builtin_bit_cast(u32, t76);
    f32 t78 = (t75 >= 0.0f) ? v2 : v10;
    f32 t79 = t78 + v2;
    f32 t80 = v2 - v11;
    f32 t81 = (t79 >= 0.0f) ? v5 : t78;
    f32 t82 = (t80 >= 0.0f) ? v2 : v11;
    f32 t83 = t82 + v2;
    f32 t84 = (t83 >= 0.0f) ? v5 : t82;
    f32 m61;
    v4f m59;
    f32 m60;
    if ((u32)(0x7F800000u & (u32)~t77) == 0) {
        m61 = 0.0f;
        m59 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m60 = 0.0f;
    } else {
        u32 t85 = __builtin_bit_cast(u32, t81);
        f32 m53;
        v4f m51;
        f32 m52;
        if ((u32)(0x7F800000u & (u32)~t85) == 0) {
            m53 = 0.0f;
            m51 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m52 = 0.0f;
        } else {
            u32 t86 = __builtin_bit_cast(u32, t84);
            f32 m47;
            v4f m45;
            f32 m46;
            if ((u32)(0x7F800000u & (u32)~t86) == 0) {
                m47 = 0.0f;
                m45 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m46 = 0.0f;
            } else {
                f32 t87 = t81 * t81;
                f32 t88 = __builtin_elementwise_fma(t76, t76, t87);
                f32 v14 = G_71013BE960;
                f32 t89 = __builtin_elementwise_fma(t84, t84, t88);
                f32 m42;
                v4f m40;
                f32 m41;
                if (!(t89 >= v14)) {
                    m42 = 0.0f;
                    m40 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m41 = 0.0f;
                } else {
                    v4f t90 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t81, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 1);
                    f64 t91 = __builtin_bit_cast(f64, (u64)t86);
                    v4f t92 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
                    v4f t93 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t91, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t90), 1));
                    v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t91, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t91, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t95 = vcombine_f32(vget_low_f32(vaddq_f32(t94, t92)), vdup_n_f32(0));
                    v4f t96 = vcombine_f32(vpadd_f32(vget_low_f32(t95), vget_low_f32(t95)), vdup_n_f32(0));
                    v4f t97 = vcombine_f32(vrsqrte_f32(vget_low_f32(t96)), vdup_n_f32(0));
                    v4f t98 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t97)), vdup_n_f32(0));
                    v4f t99 = vcombine_f32(vrsqrts_f32(vget_low_f32(t96), vget_low_f32(t98)), vdup_n_f32(0));
                    v4f t100 = vcombine_f32(vmul_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
                    v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t100)), vdup_n_f32(0));
                    v4f t102 = vcombine_f32(vrsqrts_f32(vget_low_f32(t96), vget_low_f32(t101)), vdup_n_f32(0));
                    v4f t103 = vcombine_f32(vmul_f32(vget_low_f32(t100), vget_low_f32(t102)), vdup_n_f32(0));
                    v4f t104 = vmulxq_laneq_f32(t93, t103, 0);
                    v4f t105 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t103)), vdup_n_f32(0));
                    f32 t106 = vgetq_lane_f32(t104, 2);
                    f32 t107 = 0.5f * vgetq_lane_f32(t105, 0);
                    m42 = t107;
                    m40 = t104;
                    m41 = t106;
                }
                m47 = m42;
                m45 = m40;
                m46 = m41;
            }
            m53 = m47;
            m51 = m45;
            m52 = m46;
        }
        m61 = m53;
        m59 = m51;
        m60 = m52;
    }
    f32 t108 = __builtin_fabsf(v13);
    f32 v15 = self->mUnk08;
    v4f t109 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f m67;
    if (!(t108 > 1.1920928955078125e-07f)) {
        m67 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
        v4f t110 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v13, vdupq_n_f32(0), 0), 0), t109, 0);
        v4f t111 = vcombine_f32(vrecpe_f32(vget_low_f32(t110)), vdup_n_f32(0));
        v4f t112 = vcombine_f32(vrecps_f32(vget_low_f32(t111), vget_low_f32(t110)), vdup_n_f32(0));
        v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t111), vget_low_f32(t112)), vdup_n_f32(0));
        v4f t114 = vcombine_f32(vrecps_f32(vget_low_f32(t113), vget_low_f32(t110)), vdup_n_f32(0));
        v4f t115 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t114)), vdup_n_f32(0));
        m67 = t115;
    }
    f32 t116 = __builtin_fabsf(v15);
    f32 v16 = self->mUnk0C;
    v4f m70;
    if (!(t116 > 1.1920928955078125e-07f)) {
        m70 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
        v4f t117 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0), t109, 0);
        v4f t118 = vcombine_f32(vrecpe_f32(vget_low_f32(t117)), vdup_n_f32(0));
        v4f t119 = vcombine_f32(vrecps_f32(vget_low_f32(t118), vget_low_f32(t117)), vdup_n_f32(0));
        v4f t120 = vcombine_f32(vmul_f32(vget_low_f32(t118), vget_low_f32(t119)), vdup_n_f32(0));
        v4f t121 = vcombine_f32(vrecps_f32(vget_low_f32(t120), vget_low_f32(t117)), vdup_n_f32(0));
        v4f t122 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t121)), vdup_n_f32(0));
        m70 = t122;
    }
    f32 t123 = __builtin_fabsf(v16);
    v4f m72;
    if (!(t123 > 1.1920928955078125e-07f)) {
        m72 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
        v4f t124 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v16, vdupq_n_f32(0), 0), 0), t109, 0);
        v4f t125 = vcombine_f32(vrecpe_f32(vget_low_f32(t124)), vdup_n_f32(0));
        v4f t126 = vcombine_f32(vrecps_f32(vget_low_f32(t125), vget_low_f32(t124)), vdup_n_f32(0));
        v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t125), vget_low_f32(t126)), vdup_n_f32(0));
        v4f t128 = vcombine_f32(vrecps_f32(vget_low_f32(t127), vget_low_f32(t124)), vdup_n_f32(0));
        v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(t127), vget_low_f32(t128)), vdup_n_f32(0));
        m72 = t129;
    }
    f32 t130 = m16 * vgetq_lane_f32(m67, 0);
    ret.mUnk2C = m15;
    f32 t131 = m34 * vgetq_lane_f32(m70, 0);
    ret.mUnk30 = vgetq_lane_f64(vreinterpretq_f64_f32(m36), 0);
    f32 t132 = m61 * vgetq_lane_f32(m72, 0);
    At<f64>(&ret, 0x24) = vgetq_lane_f64(vreinterpretq_f64_f32(m14), 0);
    f32 t133 = 0.0f - t130;
    f32 t134 = 0.0f - t131;
    ret.mUnk00 = v13;
    ret.mUnk04 = v15;
    ret.mUnk38 = m33;
    At<f64>(&ret, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(m59), 0);
    ret.mUnk44 = m60;
    f32 t135 = (t133 >= 0.0f) ? 0.0f : t130;
    f32 t136 = t135 + -1.0f;
    f32 t137 = (t136 >= 0.0f) ? 1.0f : t135;
    f32 t138 = (t134 >= 0.0f) ? 0.0f : t131;
    f32 t139 = 1.0f - t137;
    f32 t140 = t137 + 1.0f;
    f32 t141 = t137 + t137;
    f32 t142 = t138 + -1.0f;
    f32 t143 = t139 / t140;
    f32 t144 = 0.0f - t132;
    f32 t145 = t141 + 1.0f;
    f32 t146 = (t142 >= 0.0f) ? 1.0f : t138;
    f32 t147 = (t144 >= 0.0f) ? 0.0f : t132;
    f32 t148 = 1.0f - t146;
    f32 t149 = t146 + 1.0f;
    f32 t150 = t146 + t146;
    f32 t151 = t147 + -1.0f;
    f32 t152 = t148 / t149;
    f32 t153 = t150 + 1.0f;
    f32 t154 = 0.0f - t143;
    ret.mUnk18 = t145;
    ret.mUnk1C = t153;
    f32 t155 = (t151 >= 0.0f) ? 1.0f : t147;
    f32 t156 = 1.0f - t155;
    f32 t157 = t155 + 1.0f;
    f32 t158 = t155 + t155;
    f32 t159 = (t154 >= 0.0f) ? 0.0f : t143;
    f32 t160 = t156 / t157;
    f32 t161 = t159 + -1.0f;
    f32 t162 = t158 + 1.0f;
    f32 t163 = 0.0f - t152;
    ret.mUnk20 = t162;
    f32 t164 = (t161 >= 0.0f) ? 1.0f : t159;
    f32 t165 = (t163 >= 0.0f) ? 0.0f : t152;
    ret.mUnk08 = v16;
    ret.mUnk0C = t164;
    f32 t166 = t165 + -1.0f;
    f32 t167 = 0.0f - t160;
    f32 t168 = (t166 >= 0.0f) ? 1.0f : t165;
    f32 t169 = (t167 >= 0.0f) ? 0.0f : t160;
    f32 t170 = t169 + -1.0f;
    f32 t171 = (t170 >= 0.0f) ? 1.0f : t169;
    ret.mUnk10 = t168;
    ret.mUnk14 = t171;
    return ret;
}
