// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");

struct ObjE01C00 {
    u8 mPad0[0x24];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
};

u32 InitE01C00(ObjE01C00* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100E01C00
u32 InitE01C00(ObjE01C00* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(self, 0x0);
    f32 v3 = At<f32>(self, 0x4);
    f32 t0 = v0 - v2;
    f32 t1 = v1 - v3;
    f32 v4 = At<f32>(self, 0x8);
    f32 v5 = At<f32>(a1, 0x8);
    f32 v6 = At<f32>(a1, 0xC);
    f32 t2 = v5 - v4;
    f32 t3 = t1 * t1;
    f32 t4 = __builtin_elementwise_fma(t0, t0, t3);
    f32 t5 = v6 * v6;
    f32 t6 = __builtin_elementwise_fma(t2, t2, t4);
    if (t6 < t5) {
        At<u32>(a4, 0x0) = 0x0;
        u64 v7 = At<u64>(self, 0x0);
        u32 v8 = At<u32>(self, 0x8);
        At<u32>(a2, 0x8) = v8;
        At<u64>(a2, 0x0) = v7;
        return 0x1;
    } else {
        f32 v9 = self->mUnk24;
        f32 v10 = self->mUnk28;
        f32 t7 = t1 * v10;
        f32 t8 = __builtin_elementwise_fma(t0, v9, t7);
        f32 v11 = self->mUnk2C;
        f32 t9 = __builtin_elementwise_fma(t2, v11, t8);
        if (t9 < 0.0f) {
            return 0x0;
        } else {
            f32 t10 = t9 * t9;
            f32 t11 = t10 - t6;
            f32 t12 = t5 + t11;
            if (t12 > 0.0f) {
                v4f t13 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v12 = G_71013BF2E0;
                v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t13, 0);
                v4f t15 = vcombine_f32(vget_low_f32(vmaxq_f32(t14, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                f32 t23 = t12 * vgetq_lane_f32(t22, 0);
                f32 t24 = t9 - t23;
                f32 v13 = self->mUnk30;
                if (!(t24 < v13)) {
                    return 0x0;
                } else {
                    At<f32>(a4, 0x0) = t24;
                    f32 v14 = self->mUnk2C;
                    f32 v15 = self->mUnk24;
                    f32 v16 = self->mUnk28;
                    f32 t25 = t24 * v16;
                    f32 t26 = t24 * v15;
                    f32 t27 = t24 * v14;
                    f32 v17 = At<f32>(self, 0x0);
                    f32 v18 = At<f32>(self, 0x4);
                    f32 t28 = t25 + v18;
                    f32 t29 = t26 + v17;
                    f32 v19 = At<f32>(self, 0x8);
                    f32 t30 = t27 + v19;
                    At<f32>(a2, 0x0) = t29;
                    At<f32>(a2, 0x4) = t28;
                    At<f32>(a2, 0x8) = t30;
                    f32 v20 = At<f32>(a1, 0x0);
                    f32 t31 = t29 - v20;
                    u32 t32 = __builtin_bit_cast(u32, t31);
                    v4f m23;
                    f32 m20;
                    f32 m24;
                    v4f m21;
                    v4f m22;
                    if ((u32)(0x7F800000u & (u32)~t32) == 0) {
                        m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m20 = 0.0f;
                        m24 = 0.0f;
                        m21 = vsetq_lane_f32(t31, vdupq_n_f32(0), 0);
                        m22 = vsetq_lane_f32(t28, vdupq_n_f32(0), 0);
                    } else {
                        f32 v21 = At<f32>(a1, 0x4);
                        f32 t33 = t28 - v21;
                        u32 t34 = __builtin_bit_cast(u32, t33);
                        v4f m15;
                        f32 m12;
                        f32 m16;
                        v4f m13;
                        v4f m14;
                        if ((u32)(0x7F800000u & (u32)~t34) == 0) {
                            m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m12 = 0.0f;
                            m16 = 0.0f;
                            m13 = vsetq_lane_f32(t31, vdupq_n_f32(0), 0);
                            m14 = vsetq_lane_f32(t33, vdupq_n_f32(0), 0);
                        } else {
                            f32 v22 = At<f32>(a1, 0x8);
                            f32 t35 = t30 - v22;
                            u32 t36 = __builtin_bit_cast(u32, t35);
                            v4f m8;
                            f32 m5;
                            f32 m9;
                            v4f m6;
                            v4f m7;
                            if ((u32)(0x7F800000u & (u32)~t36) == 0) {
                                m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m5 = 0.0f;
                                m9 = 0.0f;
                                m6 = vsetq_lane_f32(t31, vdupq_n_f32(0), 0);
                                m7 = vsetq_lane_f32(t33, vdupq_n_f32(0), 0);
                            } else {
                                f32 t37 = t33 * t33;
                                f32 t38 = __builtin_elementwise_fma(t31, t31, t37);
                                f32 v23 = G_71013BE960;
                                f32 t39 = __builtin_elementwise_fma(t35, t35, t38);
                                v4f m3;
                                f32 m0;
                                f32 m4;
                                v4f m1;
                                v4f m2;
                                if (!(t39 >= v23)) {
                                    m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m0 = 0.0f;
                                    m4 = 0.0f;
                                    m1 = vsetq_lane_f32(t31, vdupq_n_f32(0), 0);
                                    m2 = vsetq_lane_f32(t33, vdupq_n_f32(0), 0);
                                } else {
                                    v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 1);
                                    f64 t41 = __builtin_bit_cast(f64, (u64)t36);
                                    v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                                    v4f t43 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t40), 1));
                                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t41, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t45 = vcombine_f32(vget_low_f32(vaddq_f32(t44, t42)), vdup_n_f32(0));
                                    v4f t46 = vcombine_f32(vpadd_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                                    v4f t47 = vcombine_f32(vrsqrte_f32(vget_low_f32(t46)), vdup_n_f32(0));
                                    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t47)), vdup_n_f32(0));
                                    v4f t49 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t48)), vdup_n_f32(0));
                                    v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
                                    v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
                                    v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t46), vget_low_f32(t51)), vdup_n_f32(0));
                                    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
                                    v4f t54 = vmulxq_laneq_f32(t43, t53, 0);
                                    f32 t55 = vgetq_lane_f32(t54, 2);
                                    f32 t56 = vgetq_lane_f32(t54, 1);
                                    m3 = t54;
                                    m0 = t56;
                                    m4 = t55;
                                    m1 = t50;
                                    m2 = t43;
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
                        m23 = m15;
                        m20 = m12;
                        m24 = m16;
                        m21 = m13;
                        m22 = m14;
                    }
                    At<f32>(a3, 0x0) = vgetq_lane_f32(m23, 0);
                    At<f32>(a3, 0x4) = m20;
                    At<f32>(a3, 0x8) = m24;
                    return 0x2;
                }
            } else {
                return 0x0;
            }
        }
    }
}
