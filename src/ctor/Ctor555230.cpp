// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct Obj555230 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg1_555230 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg2_555230 {
    u8 mPad00[0x24];
    f32 mUnk24;  // 0x24
    u8 mPad28[0xA4];
    f32 mUnkCC;  // 0xCC
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    u8 mPadD8[0xC];
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
};

Floats4f Fn_7100555230(Obj555230* self, Arg1_555230* a1, Arg2_555230* a2, f32 f0, f32 f1) __asm__("Fn_7100555230");

// 0x7100555230
Floats4f Fn_7100555230(Obj555230* self, Arg1_555230* a1, Arg2_555230* a2, f32 f0, f32 f1) {
    f32 v0 = self->mUnk08;
    f32 v1 = self->mUnk00;
    f32 v2 = self->mUnk04;
    f32 v3 = G_71013BEEAC;
    f32 t0 = __builtin_fabsf(f0);
    u32 t1 = __builtin_bit_cast(u32, v2);
    u32 t2 = __builtin_bit_cast(u32, v1);
    u32 t3 = __builtin_bit_cast(u32, v0);
    u32 t4 = t1 & 0x7F800000u;
    u32 t5 = 0x7F800000u & ~ t2;
    u32 t6 = t3 & 0x7F800000u;
    f32 m24;
    f32 m25;
    f32 m26;
    f32 m27;
    if ((((!(t0 < v3)) ? t5 != 0 : 0) ? t4 != 0x7F800000u : 0) ? t6 == 0x7F800000u : 1) {
        m24 = v1;
        m25 = v2;
        m26 = v0;
        m27 = f1;
    } else {
        f32 t8 = __builtin_elementwise_fma(v1, v1, v2 * v2);
        f32 v4 = G_71013BE960;
        f32 t9 = __builtin_elementwise_fma(v0, v0, t8);
        f32 m14;
        f32 m15;
        f32 m16;
        f32 m17;
        if (!(t9 >= v4)) {
            m14 = v1;
            m15 = v2;
            m16 = v0;
            m17 = f1;
        } else {
            f64 v5 = At<f64>(self, 0);
            f32 t10 = v2 * f1;
            f32 t11 = v0 * f1;
            f64 t12 = __builtin_bit_cast(f64, (u64)t3);
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f32 t14 = f1 * __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v5));
            v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0))), 1));
            v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f32 v6 = a1->mUnk08;
            v4f t17 = vcombine_f32(vget_low_f32(vaddq_f32(t16, t13)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vpadd_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
            f32 v7 = a1->mUnk00;
            f32 v8 = a1->mUnk04;
            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vmulxq_laneq_f32(t15, t25, 0);
            f32 v9 = a2->mUnk24;
            f32 t27 = 1.0f / v9;
            f32 t28 = t27 * t14;
            f32 t29 = t10 * t27;
            f32 t30 = t11 * t27;
            f32 t31 = v7 + t28;
            f32 t32 = v8 + t29;
            f32 t33 = t30 + v6;
            f32 t35 = __builtin_elementwise_fma(t31, vgetq_lane_f32(t26, 0), t32 * vgetq_lane_f32(t26, 1));
            f32 t36 = __builtin_elementwise_fma(t33, vgetq_lane_f32(t26, 2), t35);
            f32 m3;
            f32 m4;
            f32 m8;
            f32 m10;
            if (t36 > f0) {
                f32 t37 = vgetq_lane_f32(t26, 1);  // cold
                f32 t38 = 1.0f / f1;  // cold
                f32 t39 = vgetq_lane_f32(t26, 2);  // cold
                f32 t41 = __builtin_elementwise_fma(vgetq_lane_f32(t26, 0), v7, t37 * v8);  // cold
                f32 t42 = vgetq_lane_f32(t26, 0) * f0;  // cold
                f32 t43 = __builtin_elementwise_fma(t39, v6, t41);  // cold
                f32 t44 = t37 * f0;  // cold
                f32 t45 = t39 * f0;  // cold
                f32 t46 = vgetq_lane_f32(t26, 0) * t43;  // cold
                f32 t47 = t37 * t43;  // cold
                f32 t48 = t39 * t43;  // cold
                f32 t49 = t42 - t46;  // cold
                f32 t50 = t44 - t47;  // cold
                f32 t51 = t45 - t48;  // cold
                f32 t52 = v9 * t49;  // cold
                f32 t53 = v9 * t50;  // cold
                f32 t54 = v9 * t51;  // cold
                f32 t55 = t38 * t52;  // cold
                f32 t56 = t38 * t53;  // cold
                f32 t57 = t38 * t54;  // cold
                f32 v10 = a2->mUnkE4;  // cold
                f32 v11 = a2->mUnkE8;  // cold
                f32 v12 = a2->mUnkCC;  // cold
                f32 t58 = v11 + a2->mUnkD0;  // cold
                f32 v14 = a2->mUnkD4;  // cold
                f32 t59 = v10 + v12;  // cold
                f32 v15 = a2->mUnkEC;  // cold
                f32 t60 = t37 * t58;  // cold
                f32 t61 = v15 + v14;  // cold
                f32 t62 = __builtin_elementwise_fma(vgetq_lane_f32(t26, 0), t59, t60);  // cold
                f32 t63 = __builtin_elementwise_fma(t39, t61, t62);  // cold
                f32 t64 = vgetq_lane_f32(t26, 0) * t63;  // cold
                f32 t65 = t37 * t63;  // cold
                f32 t66 = t39 * t63;  // cold
                f32 t67 = t55 - t64;  // cold
                f32 t68 = t56 - t65;  // cold
                f32 t69 = t57 - t66;  // cold
                f32 t71 = __builtin_elementwise_fma(vgetq_lane_f32(t26, 0), t67, t37 * t68);  // cold
                f32 t72 = __builtin_elementwise_fma(t39, t69, t71);  // cold
                f32 m0;  // cold
                f32 m1;  // cold
                f32 m2;  // cold
                if (!(t72 < 0.0f)) {  // cold
                    m0 = t67;  // cold
                    m1 = t68;  // cold
                    m2 = t69;  // cold
                } else {
                    m0 = 0.0f;  // cold
                    m1 = 0.0f;  // cold
                    m2 = 0.0f;  // cold
                }
                m3 = m0;  // cold
                m4 = m1;  // cold
                m8 = m2;  // cold
                m10 = t72;  // cold
            } else {
                m3 = v1;
                m4 = v2;
                m8 = v0;
                m10 = f1;
            }
            m14 = m3;
            m15 = m4;
            m16 = m8;
            m17 = m10;
        }
        m24 = m14;
        m25 = m15;
        m26 = m16;
        m27 = m17;
    }
    return {m24, m25, m26, m27};
}
