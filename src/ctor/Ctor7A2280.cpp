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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9A8[] __asm__("g_71013BE9A8") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj7A2280 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

Floats4f Fn_71007A2280(Obj7A2280* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71007A2280");

// 0x71007A2280
Floats4f Fn_71007A2280(Obj7A2280* self, u8* a1, u8* a2, u64 a3) {
    u64 v0 = self->mUnk10;
    f32 v1 = At<f32>(a1, 0x0);
    f32 v2 = At<f32>(a1, 0x4);
    f32 v3 = At<f32>(a2, 0x0);
    f32 v4 = At<f32>(a2, 0x4);
    f32 v5 = At<f32>(a1, 0x8);
    f32 v6 = At<f32>((void*)v0, 0xC);
    f32 t0 = v6 * 0.0f;
    f32 t1 = v6 + v2;
    f32 t2 = t0 + v1;
    f32 t3 = t0 + v5;
    f32 t4 = v3 - t2;
    f32 t5 = v4 - t1;
    f32 v7 = At<f32>(a2, 0x8);
    u32 t6 = __builtin_bit_cast(u32, t4);
    f32 t7 = v7 - t3;
    v4f m12;
    f32 m11;
    f32 m13;
    if ((u32)(0x7F800000u & (u32)~t6) == 0) {
        m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m11 = 0.0f;
        m13 = 0.0f;
    } else {
        u32 t8 = __builtin_bit_cast(u32, t5);
        v4f m7;
        f32 m6;
        f32 m8;
        if ((u32)(0x7F800000u & (u32)~t8) == 0) {
            m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m6 = 0.0f;
            m8 = 0.0f;
        } else {
            u32 t9 = __builtin_bit_cast(u32, t7);
            v4f m4;
            f32 m3;
            f32 m5;
            if ((u32)(0x7F800000u & (u32)~t9) == 0) {
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m3 = 0.0f;
                m5 = 0.0f;
            } else {
                f32 t10 = t5 * t5;
                f32 t11 = __builtin_elementwise_fma(t4, t4, t10);
                f32 v8 = At<f32>(G_71013BE960, 0);
                f32 t12 = __builtin_elementwise_fma(t7, t7, t11);
                v4f m1;
                f32 m0;
                f32 m2;
                if (!(t12 >= v8)) {
                    m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m0 = 0.0f;
                    m2 = 0.0f;
                } else {
                    f64 t13 = __builtin_bit_cast(f64, (u64)t9);
                    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 1);
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t14), 1));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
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
                    f32 t28 = vgetq_lane_f32(t27, 2);
                    f32 t29 = vgetq_lane_f32(t27, 1);
                    m1 = t27;
                    m0 = t29;
                    m2 = t28;
                }
                m4 = m1;
                m3 = m0;
                m5 = m2;
            }
            m7 = m4;
            m6 = m3;
            m8 = m5;
        }
        m12 = m7;
        m11 = m6;
        m13 = m8;
    }
    f32 t30 = __builtin_elementwise_fma(vgetq_lane_f32(m12, 0), 0.0f, m11);
    f32 v9 = At<f32>(G_71013BE9A8, 0);
    f32 t31 = __builtin_elementwise_fma(m13, 0.0f, t30);
    f32 t32 = __builtin_fabsf(t31);
    v4f m36;
    f32 m35;
    f32 m37;
    if (!(t32 < v9)) {
        m36 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);  // cold
        m35 = 0.0f;  // cold
        m37 = 0.0f;  // cold
    } else {
        f32 t33 = m11 * 0.0f;
        f32 t34 = t33 - m13;
        u32 t35 = __builtin_bit_cast(u32, t34);
        v4f m30;
        f32 m29;
        f32 m31;
        if ((u32)(0x7F800000u & (u32)~t35) == 0) {
            m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 1
            m29 = 0.0f;  // warm 1
            m31 = 0.0f;  // warm 1
        } else {
            f32 t36 = m13 * 0.0f;
            f32 t37 = __builtin_elementwise_fma(-(vgetq_lane_f32(m12, 0)), 0.0f, t36);
            u32 t38 = __builtin_bit_cast(u32, t37);
            v4f m24;
            f32 m23;
            f32 m25;
            if ((u32)(0x7F800000u & (u32)~t38) == 0) {
                m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 2
                m23 = 0.0f;  // warm 2
                m25 = 0.0f;  // warm 2
            } else {
                f32 t39 = __builtin_elementwise_fma(-(m11), 0.0f, vgetq_lane_f32(m12, 0));
                u32 t40 = __builtin_bit_cast(u32, t39);
                v4f m20;
                f32 m19;
                f32 m21;
                if ((u32)(0x7F800000u & (u32)~t40) == 0) {
                    m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 3
                    m19 = 0.0f;  // warm 3
                    m21 = 0.0f;  // warm 3
                } else {
                    f32 t41 = t37 * t37;
                    f32 t42 = __builtin_elementwise_fma(t34, t34, t41);
                    f32 v10 = At<f32>(G_71013BE960, 0);
                    f32 t43 = __builtin_elementwise_fma(t39, t39, t42);
                    v4f m16;
                    f32 m15;
                    f32 m17;
                    if (!(t43 >= v10)) {
                        m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m15 = 0.0f;
                        m17 = 0.0f;
                    } else {
                        v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t34, vdupq_n_f32(0), 0), 1);
                        f64 t45 = __builtin_bit_cast(f64, (u64)t40);
                        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
                        v4f t47 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t44), 1));
                        v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t45, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t49 = vcombine_f32(vget_low_f32(vaddq_f32(t48, t46)), vdup_n_f32(0));
                        v4f t50 = vcombine_f32(vpadd_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                        v4f t51 = vcombine_f32(vrsqrte_f32(vget_low_f32(t50)), vdup_n_f32(0));
                        v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
                        v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                        v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
                        v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                        v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t50), vget_low_f32(t55)), vdup_n_f32(0));
                        v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                        v4f t58 = vmulxq_laneq_f32(t47, t57, 0);
                        f32 t59 = vgetq_lane_f32(t58, 2);
                        f32 t60 = vgetq_lane_f32(t58, 1);
                        m16 = t58;
                        m15 = t60;
                        m17 = t59;
                    }
                    m20 = m16;
                    m19 = m15;
                    m21 = m17;
                }
                m24 = m20;
                m23 = m19;
                m25 = m21;
            }
            m30 = m24;
            m29 = m23;
            m31 = m25;
        }
        m36 = m30;
        m35 = m29;
        m37 = m31;
    }
    f32 t61 = t4 * t4;
    f32 t62 = __builtin_elementwise_fma(t5, t5, t61);
    f32 t63 = __builtin_elementwise_fma(t7, t7, t62);
    f32 m39;
    if (!(t63 > 0.0f)) {
        m39 = 0.0f;  // warm 4
    } else {
        v4f t64 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v11 = At<f64>(G_71013BF2E0, 0);
        v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t63, vdupq_n_f32(0), 0), 0), t64, 0);
        v4f t66 = vcombine_f32(vget_low_f32(vmaxq_f32(t65, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t67 = vcombine_f32(vrsqrte_f32(vget_low_f32(t66)), vdup_n_f32(0));
        v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
        v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
        v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
        v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
        v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t71)), vdup_n_f32(0));
        v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
        f32 t74 = t63 * vgetq_lane_f32(t73, 0);
        m39 = t74;
    }
    f32 t75 = vgetq_lane_f32(m12, 0) * m39;
    f32 t76 = m11 * m39;
    u32 t77 = (u32)((u32)a3 & 0xFFu);
    f32 t78 = m13 * m39;
    f32 t79 = v1 + t75;
    f32 t80 = v2 + t76;
    f32 t81 = v5 + t78;
    f32 m51;
    f32 m52;
    f32 m53;
    f32 m54;
    if (t77 != 0x2u) {
        f32 m43;  // warm 5
        f32 m44;  // warm 5
        f32 m45;  // warm 5
        f32 m46;  // warm 5
        if (t77 != 0x3u) {  // warm 5
            m43 = t79;  // warm 5
            m44 = t80;  // warm 5
            m45 = t81;  // warm 5
            m46 = v6;  // warm 5
        } else {
            f32 t82 = v6 * vgetq_lane_f32(m36, 0);  // warm 6
            f32 t83 = v6 * m35;  // warm 6
            f32 t84 = v6 * m37;  // warm 6
            f32 t85 = t0 + t82;  // warm 6
            f32 t86 = v6 + t83;  // warm 6
            f32 t87 = t0 + t84;  // warm 6
            f32 t88 = t85 + t79;  // warm 6
            f32 t89 = t86 + t80;  // warm 6
            f32 t90 = t87 + t81;  // warm 6
            m43 = t88;  // warm 6
            m44 = t89;  // warm 6
            m45 = t90;  // warm 6
            m46 = t86;  // warm 6
        }
        m51 = m43;  // warm 7
        m52 = m44;  // warm 7
        m53 = m45;  // warm 7
        m54 = m46;  // warm 7
    } else {
        f32 t91 = v6 * vgetq_lane_f32(m36, 0);
        f32 t92 = v6 * m35;
        f32 t93 = v6 * m37;
        f32 t94 = t0 - t91;
        f32 t95 = v6 - t92;
        f32 t96 = t0 - t93;
        f32 t97 = t94 + t79;
        f32 t98 = t95 + t80;
        f32 t99 = t96 + t81;
        m51 = t97;
        m52 = t98;
        m53 = t99;
        m54 = t95;
    }
    return {m51, m52, m53, m54};
}
