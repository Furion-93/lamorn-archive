// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960");

struct ObjB6DC90 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x18];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
};

u32 InitB6DC90(ObjB6DC90* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5);

// 0x7100B6DC90
u32 InitB6DC90(ObjB6DC90* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5) {
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 t0 = v1 - v3;
    f32 v4 = At<f32>(a1, 0x8);
    f32 v5 = At<f32>(a3, 0x8);
    f32 v6 = self->mUnk2C;
    f32 t1 = v0 - v2;
    f32 v7 = At<f32>(a2, 0x8);
    f32 t2 = v5 - v4;
    f32 t3 = v7 - v4;
    f32 v8 = At<f32>(a3, 0x0);
    f32 v9 = At<f32>(a3, 0x4);
    f32 v10 = self->mUnk24;
    f32 v11 = self->mUnk28;
    f32 t4 = -(t2 * v10);
    f32 t5 = v9 - v3;
    f32 t6 = v8 - v2;
    f32 t7 = -(t5 * v6);
    f32 t8 = __builtin_elementwise_fma(v11, t2, t7);
    f32 t9 = __builtin_elementwise_fma(v6, t6, t4);
    f32 t10 = -(t6 * v11);
    f32 t11 = __builtin_elementwise_fma(v10, t5, t10);
    f32 t12 = t0 * t9;
    f32 t13 = __builtin_elementwise_fma(t1, t8, t12);
    f32 t14 = __builtin_elementwise_fma(t3, t11, t13);
    if (t14 < 1.1920928955078125e-06f) {
        return 0x0;
    } else {
        f32 v12 = self->mUnk00;
        f32 v13 = self->mUnk04;
        f32 t15 = v13 - v3;
        f32 t16 = v12 - v2;
        f32 v14 = self->mUnk08;
        f32 t17 = v14 - v4;
        f32 t18 = t9 * t15;
        f32 t19 = __builtin_elementwise_fma(t16, t8, t18);
        f32 t20 = __builtin_elementwise_fma(t17, t11, t19);
        if ((!(t20 < 0.0f)) ? !(t20 > t14) : 0) {
            f32 t21 = -(t0 * t17);
            f32 t22 = __builtin_elementwise_fma(t15, t3, t21);
            f32 t23 = -(t3 * t16);
            f32 t24 = __builtin_elementwise_fma(t17, t1, t23);
            f32 t25 = -(t1 * t15);
            f32 t26 = __builtin_elementwise_fma(t16, t0, t25);
            f32 t27 = v11 * t24;
            f32 t28 = __builtin_elementwise_fma(t22, v10, t27);
            f32 t29 = __builtin_elementwise_fma(t26, v6, t28);
            f32 t30 = t20 + t29;
            if ((!(t29 < 0.0f)) ? t30 > t14 : 1) {
                return 0x0;
            } else {
                f32 t31 = t5 * t24;
                f32 v15 = self->mUnk30;
                f32 t32 = __builtin_elementwise_fma(t22, t6, t31);
                f32 t33 = 1.0f / t14;
                f32 t34 = __builtin_elementwise_fma(t26, t2, t32);
                f32 t35 = t33 * t34;
                if ((!(t35 < 0.0f)) ? t35 > v15 : 1) {
                    return 0x0;
                } else {
                    At<f32>(a5, 0x0) = t35;
                    f32 v16 = At<f32>(a2, 0x4);
                    f32 v17 = At<f32>(a2, 0x8);
                    f32 v18 = At<f32>(a1, 0x4);
                    f32 v19 = At<f32>(a1, 0x8);
                    f32 t36 = v17 - v19;
                    f32 t37 = v16 - v18;
                    f32 v20 = At<f32>(a3, 0x4);
                    f32 v21 = At<f32>(a3, 0x8);
                    f32 t38 = v21 - v19;
                    f32 t39 = v20 - v18;
                    f32 t40 = -(t39 * t36);
                    f32 t41 = __builtin_elementwise_fma(t37, t38, t40);
                    u32 t42 = __builtin_bit_cast(u32, t41);
                    v4f m24;
                    f32 m20;
                    f32 m25;
                    v4f m21;
                    v4f m23;
                    if ((u32)(0x7F800000u & (u32)~t42) == 0) {
                        m24 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m20 = 0.0f;
                        m25 = 0.0f;
                        m21 = vsetq_lane_f32(t41, vdupq_n_f32(0), 0);
                        m23 = vsetq_lane_f32(t36, vdupq_n_f32(0), 0);
                    } else {
                        f32 v22 = At<f32>(a2, 0x0);
                        f32 v23 = At<f32>(a1, 0x0);
                        f32 t43 = v22 - v23;
                        f32 v24 = At<f32>(a3, 0x0);
                        f32 t44 = v24 - v23;
                        f32 t45 = -(t38 * t43);
                        f32 t46 = __builtin_elementwise_fma(t36, t44, t45);
                        u32 t47 = __builtin_bit_cast(u32, t46);
                        v4f m15;
                        f32 m12;
                        f32 m16;
                        v4f m13;
                        v4f m14;
                        if ((u32)(0x7F800000u & (u32)~t47) == 0) {
                            m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m12 = 0.0f;
                            m16 = 0.0f;
                            m13 = vsetq_lane_f32(t41, vdupq_n_f32(0), 0);
                            m14 = vsetq_lane_f32(t46, vdupq_n_f32(0), 0);
                        } else {
                            f32 t48 = -(t44 * t37);
                            f32 t49 = __builtin_elementwise_fma(t43, t39, t48);
                            u32 t50 = __builtin_bit_cast(u32, t49);
                            v4f m8;
                            f32 m5;
                            f32 m9;
                            v4f m6;
                            v4f m7;
                            if ((u32)(0x7F800000u & (u32)~t50) == 0) {
                                m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m5 = 0.0f;
                                m9 = 0.0f;
                                m6 = vsetq_lane_f32(t41, vdupq_n_f32(0), 0);
                                m7 = vsetq_lane_f32(t46, vdupq_n_f32(0), 0);
                            } else {
                                f32 t51 = t46 * t46;
                                f32 t52 = __builtin_elementwise_fma(t41, t41, t51);
                                f32 v25 = At<f32>(G_71013BE960, 0);
                                f32 t53 = __builtin_elementwise_fma(t49, t49, t52);
                                v4f m3;
                                f32 m0;
                                f32 m4;
                                v4f m1;
                                v4f m2;
                                if (!(t53 >= v25)) {
                                    m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m0 = 0.0f;
                                    m4 = 0.0f;
                                    m1 = vsetq_lane_f32(t41, vdupq_n_f32(0), 0);
                                    m2 = vsetq_lane_f32(t46, vdupq_n_f32(0), 0);
                                } else {
                                    v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 1);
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
                                    f32 t69 = vgetq_lane_f32(t68, 2);
                                    f32 t70 = vgetq_lane_f32(t68, 1);
                                    m3 = t68;
                                    m0 = t70;
                                    m4 = t69;
                                    m1 = t64;
                                    m2 = t57;
                                }
                                m8 = m3;
                                m5 = m0;
                                m9 = m4;
                                m6 = m1;
                                m7 = m2;
                            }
                            m15 = m8;
                            m12 = m5;
                            m16 = m9;
                            m13 = m6;
                            m14 = m7;
                        }
                        m24 = m15;
                        m20 = m12;
                        m25 = m16;
                        m21 = m13;
                        m23 = m14;
                    }
                    At<f32>(a4, 0x0) = vgetq_lane_f32(m24, 0);
                    At<f32>(a4, 0x4) = m20;
                    At<f32>(a4, 0x8) = m25;
                    return 0x2;
                }
            }
        } else {
            return 0x0;
        }
    }
}
