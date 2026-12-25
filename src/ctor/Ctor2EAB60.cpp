// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEC44[] __asm__("g_71013BEC44") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj2EAB60 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 Init2EAB60(Obj2EAB60* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0);

// 0x71002EAB60
u32 Init2EAB60(Obj2EAB60* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, f32 f0) {
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 t0 = f0 * f0;
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk04;
    f32 v4 = At<f32>(a1, 0x0);
    f32 v5 = At<f32>(a1, 0x4);
    f32 t1 = v0 - v2;
    f32 t2 = v1 - v3;
    f32 v6 = At<f32>(a2, 0x8);
    f32 v7 = self->mUnk08;
    f32 v8 = At<f32>(a1, 0x8);
    f32 t3 = v6 - v7;
    f32 t4 = -(v8 * t1);
    f32 v9 = At<f32>(a3, 0x8);
    f32 t5 = -(v5 * t3);
    f32 t6 = __builtin_elementwise_fma(t2, v8, t5);
    f32 t7 = -(v4 * t2);
    f32 t8 = __builtin_elementwise_fma(t1, v5, t7);
    f32 t9 = __builtin_elementwise_fma(t3, v4, t4);
    f32 v10 = At<f32>(a3, 0x0);
    f32 v11 = At<f32>(a3, 0x4);
    f32 t10 = -(v5 * v9);
    f32 t11 = __builtin_elementwise_fma(v11, v8, t10);
    f32 t12 = -(v8 * v10);
    f32 t13 = __builtin_elementwise_fma(v9, v4, t12);
    f32 t14 = -(v4 * v11);
    f32 t15 = __builtin_elementwise_fma(v10, v5, t14);
    f32 t16 = t9 * t9;
    f32 t17 = __builtin_elementwise_fma(t6, t6, t16);
    f32 t18 = __builtin_elementwise_fma(t8, t8, t17);
    f32 t19 = t13 * t13;
    f32 t20 = __builtin_elementwise_fma(t11, t11, t19);
    f32 t21 = __builtin_elementwise_fma(t15, t15, t20);
    f32 t22 = t18 - t0;
    f32 v12 = At<f32>(G_71013BEEAC, 0);
    f32 t23 = __builtin_fabsf(t21);
    if (!(t23 < v12)) {
        f32 t24 = t9 * t13;
        f32 t25 = __builtin_elementwise_fma(t11, t6, t24);
        f32 t26 = __builtin_elementwise_fma(t15, t8, t25);
        f32 t27 = t26 + t26;
        if (t23 < 1.1920928955078125e-07f) {
            f32 t28 = __builtin_fabsf(t27);  // cold
            if (!(t28 < 1.1920928955078125e-07f)) {  // cold
                f32 t29 = -(t22);  // cold
                f32 t30 = t29 / t27;  // cold
                At<f32>(a4, 0x0) = t30;  // cold
                At<f32>(a5, 0x0) = t30;  // cold
                return 0x1;  // cold
            } else {
                return 0x0;  // cold
            }
        } else {
            f32 t31 = t21 * -4.0f;
            f32 t32 = t22 * t31;
            f32 t33 = __builtin_elementwise_fma(t27, t27, t32);
            if (!(t33 >= 0.0f)) {
                return 0x0;  // cold
            } else {
                f32 m0;
                if (!(t33 > 0.0f)) {
                    m0 = 0.0f;  // cold
                } else {
                    v4f t34 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v13 = At<f64>(G_71013BF2E0, 0);
                    v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), t34, 0);
                    v4f t36 = vcombine_f32(vget_low_f32(vmaxq_f32(t35, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t37 = vcombine_f32(vrsqrte_f32(vget_low_f32(t36)), vdup_n_f32(0));
                    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
                    v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
                    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
                    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
                    v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t36), vget_low_f32(t41)), vdup_n_f32(0));
                    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
                    f32 t44 = t33 * vgetq_lane_f32(t43, 0);
                    m0 = t44;
                }
                f32 t45 = 0.5f / t21;
                f32 t46 = -(t27);
                f32 t47 = m0 - t27;
                f32 t48 = t46 - m0;
                f32 t49 = t45 * t48;
                f32 t50 = t45 * t47;
                At<f32>(a4, 0x0) = t49;
                At<f32>(a5, 0x0) = t50;
                return 0x1;
            }
        }
    } else {
        if (!(t22 < 0.0f)) {
            return 0x0;  // cold
        } else {
            f32 v14 = At<f32>(G_71013BEC44, 0);
            At<u32>(a4, 0x0) = 0x0;
            At<f32>(a5, 0x0) = v14;
            return 0x1;
        }
    }
}
