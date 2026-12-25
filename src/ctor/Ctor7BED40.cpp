// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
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

extern u8 G_71013BE320[] __asm__("g_71013BE320") __attribute__((aligned(8)));
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj7BED40 {
    f32 mUnk00;  // 0x00
};

Floats4f Fn_71007BED40(Obj7BED40* self) __asm__("Fn_71007BED40");

// 0x71007BED40
Floats4f Fn_71007BED40(Obj7BED40* self) {
    alignas(16) u8 frame[0x30];
    f64 v0 = At<f64>(G_71013BF300, 0);
    v4f t0 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t1 = vcombine_f32(vrsqrte_f32(vget_low_f32(t0)), vdup_n_f32(0));
    v4f t2 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vrsqrts_f32(vget_low_f32(t0), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrsqrts_f32(vget_low_f32(t0), vget_low_f32(t5)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t6)), vdup_n_f32(0));
    u64 v1 = At<u64>(G_71013BE320, 0);
    u64 v2 = At<u64>(G_71013BE320, 0x8);
    v4f t8 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), t7, 0);
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t8), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t8), 1);
    f32 v3 = self->mUnk00;
    f32 t9 = v3 * 0.5f;
    f32 r0 = Fn_cosf(t9);
    f32 r1 = Fn_sinf(t9);
    u64 v4 = At<u64>(frame, 0x0);
    u64 v5 = At<u64>(frame, 0x8);
    f32 t10 = r1 * __builtin_bit_cast(f32, (u32)v4);
    f32 t11 = r1 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 1);
    f32 t12 = r1 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 2);
    f32 t13 = t11 * 0.0f;
    f32 t14 = __builtin_elementwise_fma(t10, 0.0f, t13);
    f32 t15 = t12 * 0.0f;
    f32 t16 = __builtin_elementwise_fma(r0, 0.0f, t15);
    f32 t17 = t12 + t14;
    f32 t18 = __builtin_elementwise_fma(r0, 0.0f, t11);
    f32 t19 = t10 * 0.0f;
    f32 t20 = t16 - t10;
    f32 t21 = __builtin_elementwise_fma(t12, -0.0f, t18);
    f32 t22 = r0 + t19;
    f32 t23 = t11 * t17;
    f32 t24 = __builtin_elementwise_fma(t20, r0, t23);
    f32 t25 = __builtin_elementwise_fma(t11, -0.0f, t22);
    f32 t26 = t10 * t17;
    f32 t27 = __builtin_elementwise_fma(t21, r0, t26);
    f32 t28 = __builtin_elementwise_fma(-(t20), t12, t27);
    f32 t29 = __builtin_elementwise_fma(-(t25), t10, t24);
    f32 t30 = __builtin_elementwise_fma(t11, t25, t28);
    f32 t31 = __builtin_elementwise_fma(t12, t21, t29);
    f32 t32 = t12 * t17;
    f32 t33 = __builtin_elementwise_fma(t25, r0, t32);
    f32 t34 = __builtin_elementwise_fma(-(t21), t11, t33);
    f32 t35 = __builtin_elementwise_fma(t10, t20, t34);
    return {t30, t31, t35, t11};
}
