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

struct Obj4D18A0 {
    f32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    f32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    f32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

Floats4f Fn_71004D18A0(Obj4D18A0* self, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71004D18A0");

// 0x71004D18A0
Floats4f Fn_71004D18A0(Obj4D18A0* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    f32 v0 = self->mUnk08;
    f32 v1 = self->mUnk28;
    u32 t0 = __builtin_bit_cast(u32, v0);
    u32 t1 = (u32)(0x7F800000u & ~ t0);
    u32 t2 = __builtin_bit_cast(u32, v1);
    u32 t3 = (u32)(0x7F800000u & ~ t2);
    f32 m7;
    f32 m8;
    f32 m9;
    f32 m10;
    if ((t1 != 0x0u) ? t3 == 0x0u : 1) {
        m7 = f0;
        m8 = v0;
        m9 = v1;
        m10 = f3;
    } else {
        f32 v2 = At<f32>(G_71013BE960, 0);
        f32 t4 = __builtin_elementwise_fma(v0, v0, 0.0f);
        f32 t5 = __builtin_elementwise_fma(v1, v1, t4);
        f32 m0;
        f32 m1;
        f32 m2;
        if (!(t5 >= v2)) {
            m0 = v0;
            m1 = v1;
            m2 = t5;
        } else {
            self->mUnk04 = 0x0;
            self->mUnk24 = 0x0;
            v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
            v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0), vreinterpretq_u64_f32(t7), 1));
            v4f t11 = vcombine_f32(vget_low_f32(vaddq_f32(t8, t9)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vmulxq_laneq_f32(t10, t19, 0);
            f32 t21 = -0.0f * vgetq_lane_f32(t20, 1);
            f32 t22 = vgetq_lane_f32(t20, 2);
            self->mUnk18 = vgetq_lane_f32(t20, 1);
            self->mUnk08 = vgetq_lane_f32(t20, 0);
            f32 t23 = vgetq_lane_f32(t20, 1);
            f32 t24 = -0.0f * vgetq_lane_f32(t20, 0);
            self->mUnk28 = vgetq_lane_f32(t20, 2);
            self->mUnk14 = 0x3F800000;
            f32 t25 = vgetq_lane_f32(t20, 0) + t21;
            f32 t26 = -(t22);
            f32 t27 = __builtin_elementwise_fma(-(t22), 0.0f, -(t24));
            f32 t28 = -(t25);
            self->mUnk20 = t28;
            f32 t29 = __builtin_elementwise_fma(-(t23), 0.0f, -(t26));
            self->mUnk10 = t27;
            self->mUnk00 = t29;
            m0 = t29;
            m1 = t27;
            m2 = t23;
        }
        m7 = 0.0f;
        m8 = m0;
        m9 = m1;
        m10 = m2;
    }
    return {m7, m8, m9, m10};
}
