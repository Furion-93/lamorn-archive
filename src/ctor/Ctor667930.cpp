// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj667930 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats4f Get667930(Obj667930* self, u8* a1, u8* a2, u8* a3, u64 a4);

// 0x7100667930
Floats4f Get667930(Obj667930* self, u8* a1, u8* a2, u8* a3, u64 a4) {
    f32 v0 = self->mUnk08;
    u32 t0 = (u32)(((u32)a4 > 0x1u) ? (u32)a4 : 0x0u + 1);
    f32 v1 = self->mUnk00;
    f32 v2 = self->mUnk04;
    f32 t1 = (f32)(u32)t0;
    f32 v3 = At<f32>(a1, 0x0);
    f32 v4 = At<f32>(a1, 0x4);
    f32 v5 = At<f32>(a1, 0x8);
    f32 v6 = At<f32>(a2, 0x0);
    f32 v7 = At<f32>(a2, 0x4);
    v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v8 = At<f32>(a2, 0x8);
    f32 v9 = At<f32>(a3, 0x0);
    f32 v10 = At<f32>(a3, 0x4);
    f32 v11 = At<f32>(a3, 0x8);
    f64 v12 = At<f64>(G_71013BF2E0, 0);
    f32 t3 = 1.0f / t1;
    f32 m3;
    f32 l0 = 0.0f;
    f32 l1 = v0;
    f32 l2 = v2;
    f32 l3 = v1;
    u64 l4 = 0x1;
    for (;;) {
        f32 t4 = (f32)(u32)(u32)l4;
        f32 t5 = t3 * t4;
        f32 t6 = 0.0f - t5;
        f32 t7 = (t6 >= 0.0f) ? 0.0f : t5;
        f32 t8 = t7 + -1.0f;
        f32 t9 = (t8 >= 0.0f) ? 1.0f : t7;
        f32 t10 = 1.0f - t9;
        f32 t11 = t9 * t9;
        f32 t12 = t9 * 3.0f;
        f32 t13 = t10 * t10;
        f32 t14 = t9 * t11;
        f32 t15 = t10 * t13;
        f32 t16 = t12 * t13;
        f32 t17 = v1 * t15;
        f32 t18 = v2 * t15;
        f32 t19 = v3 * t16;
        f32 t20 = v4 * t16;
        f32 t21 = v0 * t15;
        f32 t22 = v5 * t16;
        f32 t23 = t17 + t19;
        f32 t24 = t18 + t20;
        [[gnu::nodebug]] f32 t25 = t11 * 3.0f;
        f32 t26 = t21 + t22;
        f32 t27 = t10 * t25;
        f32 t28 = v6 * t27;
        f32 t29 = v7 * t27;
        f32 t30 = v8 * t27;
        f32 t31 = t28 + t23;
        f32 t32 = t29 + t24;
        f32 t33 = t30 + t26;
        f32 t34 = t14 * v9;
        f32 t35 = t14 * v10;
        f32 t36 = t14 * v11;
        f32 t37 = t34 + t31;
        f32 t38 = t35 + t32;
        f32 t39 = t33 + t36;
        f32 t40 = t37 - l3;
        f32 t41 = t38 - l2;
        f32 t42 = t39 - l1;
        f32 t43 = t40 * t40;
        f32 t44 = __builtin_elementwise_fma(t41, t41, t43);
        f32 t45 = __builtin_elementwise_fma(t42, t42, t44);
        f32 m1;
        if (!(t45 > 0.0f)) {
            m1 = 0.0f;
        } else {
            v4f t46 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t2, 0);
            v4f t47 = vcombine_f32(vget_low_f32(vmaxq_f32(t46, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t48 = vcombine_f32(vrsqrte_f32(vget_low_f32(t47)), vdup_n_f32(0));
            v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
            v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t49)), vdup_n_f32(0));
            v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
            v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
            v4f t53 = vcombine_f32(vrsqrts_f32(vget_low_f32(t47), vget_low_f32(t52)), vdup_n_f32(0));
            v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
            f32 t55 = t45 * vgetq_lane_f32(t54, 0);
            m1 = t55;
        }
        f32 t56 = l0 + m1;
        u32 t57 = (u32)((u32)l4 + 0x1u);
        if (t57 <= t0) {
            f32 nl0 = t56;
            f32 nl1 = t39;
            f32 nl2 = t38;
            f32 nl3 = t37;
            u64 nl4 = (u64)t57;
            l0 = nl0;
            l1 = nl1;
            l2 = nl2;
            l3 = nl3;
            l4 = nl4;
            continue;
        } else {
            m3 = t56;
            break;
        }
    }
    return {m3, v1, v2, v0};
}
