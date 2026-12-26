// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj29F624 {
    u8 mPad00[0x1C8];
    u32 mUnk1C8;  // 0x1C8
    u8 mPad1CC[0x2D4];
    u64 mUnk4A0;  // 0x4A0
};

struct Arg1_29F624 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

u32 Fn_710029F624(Obj29F624* self, Arg1_29F624* a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710029F624");

// 0x710029F624
u32 Fn_710029F624(Obj29F624* self, Arg1_29F624* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = self->mUnk1C8;
    if (((v0 >> 31) & 1) != 0) {
        if ((u32)(v0 + 2) == 0) {  // cold
            return 1;  // cold
        }
        a1->mUnk08 = 0;  // cold
        a1->mUnk00 = 0;  // cold
        return 0;  // cold
    }
    u64 v1 = self->mUnk4A0;
    u8* t0 = (u8*)((u64)(v1 + ((u64)v0 << 4)));
    u8* v2 = At<u8*>(t0, 0x8);
    f32 v3 = At<f32>(v2, 0x48);
    if (!(v3 > 0.0f)) {
        u8* v4 = At<u8*>(v2, 0x8);  // cold
        u64 v5 = At<u64>(v4, 0x10);  // cold
        u32 v6 = At<u32>(v4, 0x18);  // cold
        a1->mUnk08 = v6;  // cold
        a1->mUnk00 = v5;  // cold
    } else {
        u32 v7 = At<u32>(v2, 0);
        f32 t2 = ((0.0f - f0) >= 0.0f) ? 0.0f : f0;
        f32 t3 = t2 + -1.0f;
        f32 t4 = (t3 >= 0.0f) ? 1.0f : t2;
        f32 m16;
        f32 m18;
        if ((s32)v7 < (s32)2) {
            m16 = 1.0f;
            m18 = 0.0f;
        } else {
            u8* v8 = At<u8*>(v2, 0x8);
            v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v9 = At<f64>(kRsqrtMin, 0);
            u64 t6 = (u64)v7 - 1;
            f32 v10 = At<f32>(v8, 0x10);
            f32 v11 = At<f32>(v8, 0x14);
            f32 v12 = At<f32>(v8, 0x18);
            f32 m3;
            f32 m5;
            f32 l0 = 0.0f;
            v4f l1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));
            f32 l2 = v12;
            f32 l3 = v11;
            f32 l4 = v10;
            u64 l5 = (u64)v8 + 0x5C;
            u64 l6 = t6;
            for (;;) {
                f32 v13 = At<f32>(l5, -8);
                f32 v14 = At<f32>(l5, -4);
                f32 v15 = At<f32>(l5, 0);
                f32 t7 = v14 - l3;
                f32 t8 = v13 - l4;
                f32 t9 = v15 - l2;
                f32 t10 = t8 * t8;
                f32 t11 = __builtin_elementwise_fma(t7, t7, t10);
                f32 t12 = __builtin_elementwise_fma(t9, t9, t11);
                f32 m0;
                if (!(t12 > 0.0f)) {
                    m0 = 0.0f;
                } else {
                    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t5, 0);
                    v4f t14 = vcombine_f32(vget_low_f32(vmaxq_f32(t13, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t14, t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t20)), vdup_n_f32(0));
                    f32 t22 = t12 * vgetq_lane_f32(t21, 0);
                    m0 = t22;
                }
                f32 t23 = l0 + m0;
                f32 t24 = v3 * t23;
                if ((!(t4 >= vgetq_lane_f32(l1, 0))) || (!(t4 <= t24))) {
                    u64 t25 = l6 - 1;
                    if (l6 != 1) {
                        l0 = t23;
                        l1 = vsetq_lane_f32(t24, vdupq_n_f32(0), 0);
                        l2 = v15;
                        l3 = v14;
                        l4 = v13;
                        l5 = (u64)l5 + 0x44;
                        l6 = t25;
                        continue;
                    }
                    m3 = 1.0f;
                    m5 = t23;
                    break;
                }
                f32 t26 = t4 - vgetq_lane_f32(l1, 0);
                f32 t27 = t24 - vgetq_lane_f32(l1, 0);
                f32 t28 = t26 / t27;
                f32 t29 = 1.0f - t28;
                f32 t30 = v13 * t28;
                f32 t31 = v14 * t28;
                f32 t32 = v15 * t28;
                f32 t33 = __builtin_elementwise_fma(l4, t29, t30);
                f32 t34 = __builtin_elementwise_fma(l3, t29, t31);
                f32 t35 = __builtin_elementwise_fma(l2, t29, t32);
                At<f32>(a1, 0) = t33;
                At<f32>(a1, 0x4) = t34;
                At<f32>(a1, 0x8) = t35;
                m3 = t35;
                m5 = t33;
                break;
            }
            m16 = m3;
            m18 = m5;
        }
    }
    return 1;
}
