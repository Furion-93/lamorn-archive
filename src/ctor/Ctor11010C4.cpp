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

struct Obj11010C4 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

Floats4f Fn_71011010C4(Obj11010C4* self, u8* a1) __asm__("Fn_71011010C4");

// 0x71011010C4
Floats4f Fn_71011010C4(Obj11010C4* self, u8* a1) {
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = self->mUnk08;
    f32 v3 = self->mUnk0C;
    f32 t0 = v1 - v3;
    f32 v4 = At<f32>(a1, 0x8);
    f32 t1 = v0 - v2;
    f32 v5 = self->mUnk10;
    u32 t2 = __builtin_bit_cast(u32, t1);
    f32 t3 = v4 - v5;
    u32 t4 = (u32)(0x7F800000u & ~ t2);
    u32 t5 = __builtin_bit_cast(u32, t0);
    u32 t6 = (u32)(0x7F800000u & ~ t5);
    u32 t7 = __builtin_bit_cast(u32, t3);
    u32 t8 = (u32)(0x7F800000u & ~ t7);
    f32 m7;
    f32 m8;
    f32 m9;
    f32 m10;
    if (((t4 != 0x0u) ? t6 != 0x0u : 0) ? t8 == 0x0u : 1) {
        m7 = v2;
        m8 = v3;
        m9 = v5;
        m10 = t1;
    } else {
        f32 t9 = t0 * t0;
        f32 t10 = __builtin_elementwise_fma(t1, t1, t9);
        f32 v6 = At<f32>(G_71013BE960, 0);
        f32 t11 = __builtin_elementwise_fma(t3, t3, t10);
        f32 m0;
        f32 m1;
        f32 m2;
        f32 m3;
        if (!(t11 >= v6)) {
            m0 = v2;
            m1 = v3;
            m2 = v5;
            m3 = t1;
        } else {
            v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
            v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t12)), vdup_n_f32(0));
            v4f t15 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t13), 0), vreinterpretq_u64_f32(t12), 1));
            v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t13)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vget_low_f32(vaddq_f32(t16, t14)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vpadd_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t19, t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t18, t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t19, t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t18, t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t22, t24)), vdup_n_f32(0));
            v4f t26 = vmulxq_laneq_f32(t15, t25, 0);
            f32 v7 = self->mUnk14;
            f32 t27 = v7 * vgetq_lane_f32(t26, 0);
            f32 t28 = v7 * vgetq_lane_f32(t26, 1);
            f32 t29 = v7 * vgetq_lane_f32(t26, 2);
            f32 t30 = v2 + t27;
            f32 t31 = v3 + t28;
            f32 t32 = v5 + t29;
            m0 = t30;
            m1 = t31;
            m2 = t32;
            m3 = t29;
        }
        m7 = m0;
        m8 = m1;
        m9 = m2;
        m10 = m3;
    }
    return {m7, m8, m9, m10};
}
