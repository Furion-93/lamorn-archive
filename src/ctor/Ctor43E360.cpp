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
extern const f32 G_71013BE960 __asm__("g_71013BE960");

struct Obj43E360 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    u8 mUnk90;  // 0x90
    u8 mPad91[0x17];
    u8 mUnkA8;  // 0xA8
};

Floats4f Fn_710043E360(Obj43E360* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) __asm__("Fn_710043E360");

// 0x710043E360
Floats4f Fn_710043E360(Obj43E360* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    u32 v0 = (u32)self->mUnkA8;
    f32 m32;
    f32 m33;
    f32 m34;
    v4f m35;
    if (v0 == 0) {
        m32 = f0;
        m33 = f1;
        m34 = f2;
        m35 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
        goto tail0;
    } else {
        u32 v1 = (u32)self->mUnk90;
        if (v1 == 0) {
            u64 v2 = At<u64>(a1, 0x20);
            u64 v3 = self->mUnk20;
            u64 v4 = At<u64>((void*)v2, 0x38);
            u64 v5 = At<u64>((void*)v3, 0x38);
            f32 v6 = At<f32>((void*)v4, 0x3C);
            f32 v7 = At<f32>((void*)v5, 0x3C);
            f32 t0 = v6 - v7;
            u32 t1 = __builtin_bit_cast(u32, t0);
            f32 m22;
            v4f m21;
            f32 m23;
            f32 m24;
            if ((u32)(0x7F800000u & (u32)~t1) == 0) {
                m22 = 0.0f;
                m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m23 = 0.0f;
                m24 = f6;
            } else {
                f32 v8 = At<f32>((void*)v4, 0x40);
                f32 v9 = At<f32>((void*)v5, 0x40);
                f32 t2 = v8 - v9;
                u32 t3 = __builtin_bit_cast(u32, t2);
                f32 m14;
                v4f m13;
                f32 m15;
                f32 m16;
                if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                    m14 = 0.0f;
                    m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m15 = 0.0f;
                    m16 = f6;
                } else {
                    f32 v10 = At<f32>((void*)v4, 0x44);
                    f32 v11 = At<f32>((void*)v5, 0x44);
                    f32 t4 = v10 - v11;
                    u32 t5 = __builtin_bit_cast(u32, t4);
                    f32 m8;
                    v4f m7;
                    f32 m9;
                    if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                        m8 = 0.0f;
                        m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m9 = 0.0f;
                    } else {
                        f32 t6 = t2 * t2;
                        f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
                        f32 v12 = G_71013BE960;
                        f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
                        f32 m3;
                        v4f m2;
                        f32 m4;
                        if (!(t8 >= v12)) {
                            m3 = 0.0f;
                            m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m4 = 0.0f;
                        } else {
                            v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
                            f64 t10 = __builtin_bit_cast(f64, (u64)t5);
                            v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                            v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t9), 1));
                            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t11)), vdup_n_f32(0));
                            v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                            v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
                            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                            v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                            v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                            v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
                            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                            v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
                            f32 t24 = vgetq_lane_f32(t23, 2);
                            f32 t25 = vgetq_lane_f32(t23, 1);
                            m3 = t25;
                            m2 = t23;
                            m4 = t24;
                        }
                        m8 = m3;
                        m7 = m2;
                        m9 = m4;
                    }
                    m14 = m8;
                    m13 = m7;
                    m15 = m9;
                    m16 = t4;
                }
                m22 = m14;
                m21 = m13;
                m23 = m15;
                m24 = m16;
            }
            f32 v13 = At<f32>(a2, 0x0);
            f32 v14 = At<f32>(a2, 0x4);
            u32 t26 = (u32)((u32)a3 & 0xFFu);
            f32 t27 = m22 * v14;
            f32 v15 = At<f32>(a2, 0x8);
            f32 t28 = __builtin_elementwise_fma(v13, vgetq_lane_f32(m21, 0), t27);
            f32 t29 = __builtin_elementwise_fma(v15, m23, t28);
            f32 t30 = t29 + 1.0f;
            f32 t31 = t30 * 0.5f;
            f32 m28;
            f32 m30;
            if (!((u32)((u32)a3 & 0xFFu) != 0)) {
                u64 v20 = self->mUnk30;
                f32 v21 = At<f32>((void*)v20, 0x138);
                m28 = v21;
                goto tail1;
            }
            {
                if (!(t26 != 0x1u)) {
                    u64 v18 = self->mUnk30;
                    f32 v19 = At<f32>((void*)v18, 0x13C);
                    m28 = v19;
                    goto tail1;
                }
                if (!(t26 != 0x2u)) {
                    u64 v16 = self->mUnk30;
                    f32 v17 = At<f32>((void*)v16, 0x134);
                    m28 = v17;
                    goto tail1;
                }
                m30 = 0.0f;
                goto tail2;
            }
            tail1:;
            {
                f32 t32 = t31 * m28;
                m30 = t32;
            }
            tail2:;
            u32 t33 = (u32)((u32)a3 & 0xFFu);
            f32 t34 = -(m30);
            self->mUnk88 = t33;
            u64 v22 = self->mUnk48;
            self->mUnk90 = 0x1;
            self->mUnk8C = t34;
            if (v22 == 0) {
                m32 = t34;
                m33 = t31;
                m34 = 0.5f;
                m35 = m21;
                goto tail0;
            } else {
                u32 v23 = (u32)self->mUnk1C;
                u32 t35 = (u32)(v23 & 0xF8u);
                u64 v24 = At<u64>((void*)v22, 0x0);
                u32 t36 = (u32)((t35 == 0xD8u) ? 1 : 0);
                u64 v25 = At<u64>((void*)v24, 0x10);
                return ((Floats4f (*)(u64, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v25)(v22, (u8*)self + 0x40, (u64)t36, v25, a4, a5, a6, a7, t34, t31, 0.5f, vgetq_lane_f32(m21, 0), m22, m23, m24, t27);
            }
        } else {
            m32 = f0;
            m33 = f1;
            m34 = f2;
            m35 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
            goto tail0;
        }
    }
    tail0:;
    {
        return Floats4f{m32, m33, m34, vgetq_lane_f32(m35, 0)};
    }
}
