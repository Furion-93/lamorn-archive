// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 kMinLengthSq[] __asm__("g_71013BE960");

struct Obj99058 {
    u8 mPad00[0x24];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
};

struct Ret99058 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    u8 mPadC[0xC];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
};

struct Arg1_99058 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

Ret99058 Fn_7100099058(Obj99058* self, Arg1_99058* a1) __asm__("Fn_7100099058");

// 0x7100099058
Ret99058 Fn_7100099058(Obj99058* self, Arg1_99058* a1) {
    Ret99058 ret;
    u32 v0 = self->mUnk44;
    f32 m24;
    f32 m23;
    v4f m26;
    if (v0 != 0) {
        u64 v1 = a1->mUnk00;
        u64 v2 = a1->mUnk08;
        u64 v3 = a1->mUnk10;
        u64 v4 = a1->mUnk18;
        f32 v5 = self->mUnk38;
        f32 v6 = self->mUnk30;
        f32 v7 = self->mUnk34;
        f32 t0 = v7 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), 1);
        f32 t1 = __builtin_elementwise_fma(v6, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), 0), t0);
        u64 v8 = a1->mUnk20;
        u64 v9 = a1->mUnk28;
        f64 v10 = At<f64>(self, 0x24);
        u32 v11 = self->mUnk2C;
        f32 t2 = __builtin_elementwise_fma(v5, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), 2), t1);
        u32 t3 = __builtin_bit_cast(u32, t2);
        v4f m19;
        f32 m17;
        f32 m20;
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            m19 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));
            m17 = 0.0f;
            m20 = 0.0f;
        } else {
            f32 t4 = v7 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), 1);
            f32 t5 = __builtin_elementwise_fma(v6, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), 0), t4);
            f32 t6 = __builtin_elementwise_fma(v5, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), 2), t5);
            u32 t7 = __builtin_bit_cast(u32, t6);
            v4f m12;
            f32 m10;
            f32 m13;
            if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));
                m10 = 0.0f;
                m13 = 0.0f;
            } else {
                f32 t8 = v7 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 1);
                f32 t9 = __builtin_elementwise_fma(v6, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0), t8);
                f32 t10 = __builtin_elementwise_fma(v5, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 2), t9);
                u32 t11 = __builtin_bit_cast(u32, t10);
                v4f m6;
                f32 m4;
                f32 m7;
                if ((u32)(0x7F800000u & (u32)~t11) == 0) {
                    m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));
                    m4 = 0.0f;
                    m7 = 0.0f;
                } else {
                    f32 t13 = __builtin_elementwise_fma(t2, t2, t6 * t6);
                    f32 v12 = At<f32>(kMinLengthSq, 0);
                    f32 t14 = __builtin_elementwise_fma(t10, t10, t13);
                    v4f m2;
                    f32 m0;
                    f32 m3;
                    if (!(t14 >= v12)) {
                        m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));
                        m0 = 0.0f;
                        m3 = 0.0f;
                    } else {
                        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);
                        f64 t16 = __builtin_bit_cast(f64, (u64)t11);
                        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                        v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t15), 1));
                        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vget_low_f32(vaddq_f32(t19, t17)), vdup_n_f32(0));
                        v4f t21 = vcombine_f32(vpadd_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                        v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
                        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                        v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                        v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                        v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
                        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                        v4f t29 = vmulxq_laneq_f32(t18, t28, 0);
                        f32 t30 = vgetq_lane_f32(t29, 2);
                        f32 t31 = vgetq_lane_f32(t29, 1);
                        m2 = t29;
                        m0 = t31;
                        m3 = t30;
                    }
                    m6 = m2;
                    m4 = m0;
                    m7 = m3;
                }
                m12 = m6;
                m10 = m4;
                m13 = m7;
            }
            m19 = m12;
            m17 = m10;
            m20 = m13;
        }
        At<f32>(&ret, 0xC) = vgetq_lane_f32(m19, 0);
        At<f32>(&ret, 0x10) = m17;
        At<f32>(&ret, 0x14) = m20;
        v4f t32 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))));
        v4f t33 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))));
        v4f t34 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
        v4f t35 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
        v4f t36 = vzip2q_f32(t33, t35);
        v4f t37 = vzip1q_f32(t33, t35);
        v4f t38 = vzip2q_f32(t32, t34);
        v4f t39 = vmulq_laneq_f32(t37, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)), 0);
        v4f t40 = vfmaq_laneq_f32(t39, t36, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)), 1);
        v4f t41 = vzip1q_f32(t32, t34);
        f64 t42 = __builtin_bit_cast(f64, (u64)v11);
        v4f t43 = vfmaq_laneq_f32(t40, t41, vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)), 0);
        v4f t44 = vaddq_f32(t38, t43);
        At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t44), 0);
        f32 v13 = self->mUnk3C;
        f32 v14 = self->mUnk40;
        ret.mUnk08 = vgetq_lane_f32(t44, 2);
        m24 = v13;
        m23 = v14;
        m26 = t36;
    } else {
        f32 v15 = At<f32>(a1, 0xC);
        f32 v16 = self->mUnk24;
        f32 v17 = self->mUnk28;
        f32 t45 = v15 + v16;
        f32 v18 = At<f32>(a1, 0x1C);
        f32 v19 = At<f32>(a1, 0x2C);
        f32 v20 = At<f32>(self, 0x2C);
        u64 v21 = At<u64>(self, 0x30);
        f32 t46 = v18 + v17;
        At<u64>(&ret, 0xC) = v21;
        f32 t47 = v19 + v20;
        u32 v22 = At<u32>(self, 0x38);
        f32 v23 = self->mUnk3C;
        f32 v24 = self->mUnk40;
        At<f32>(&ret, 0x0) = t45;
        At<f32>(&ret, 0x4) = t46;
        At<u32>(&ret, 0x14) = v22;
        ret.mUnk08 = t47;
        m24 = v23;
        m23 = v24;
        m26 = vsetq_lane_f32(t45, vdupq_n_f32(0), 0);
    }
    ret.mUnk18 = (m24 + m24) * 0.5f;
    ret.mUnk1C = m23;
    return ret;
}
