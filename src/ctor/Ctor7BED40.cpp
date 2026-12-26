// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kIdentityRow1[] __asm__("g_71013BE320") __attribute__((aligned(8)));
extern u8 kUpXYCF[] __asm__("g_71013BF300") __attribute__((aligned(8)));
f32 cosf(f32) __asm__("cosf");
f32 sinf(f32) __asm__("sinf");

struct Obj7BED40 {
    f32 mUnk00;  // 0x00
};

Floats4f Fn_71007BED40(Obj7BED40* self) __asm__("Fn_71007BED40");

// 0x71007BED40
Floats4f Fn_71007BED40(Obj7BED40* self) {
    alignas(16) u8 frame[0x30];
    f64 v0 = At<f64>(kUpXYCF, 0);
    v4f t0 = vcombine_f32(vpadd_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t1 = vcombine_f32(vrsqrte_f32(vget_low_f32(t0)), vdup_n_f32(0));
    v4f t2 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vrsqrts_f32(vget_low_f32(t0), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrsqrts_f32(vget_low_f32(t0), vget_low_f32(t5)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t6)), vdup_n_f32(0));
    u64 v1 = At<u64>(kIdentityRow1, 0);
    u64 v2 = At<u64>(kIdentityRow1, 0x8);
    v4f t8 = vmulxq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), t7, 0);
    At<u64>(frame, 0) = vgetq_lane_u64(vreinterpretq_u64_f32(t8), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t8), 1);
    f32 t9 = self->mUnk00 * 0.5f;
    f32 r0 = cosf(t9);
    f32 r1 = sinf(t9);
    u64 v4 = At<u64>(frame, 0);
    u64 v5 = At<u64>(frame, 0x8);
    f32 t10 = r1 * __builtin_bit_cast(f32, (u32)v4);
    f32 t11 = r1 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 1);
    f32 t12 = r1 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 2);
    f32 t14 = __builtin_elementwise_fma(t10, 0.0f, t11 * 0.0f);
    f32 t16 = __builtin_elementwise_fma(r0, 0.0f, t12 * 0.0f);
    f32 t17 = t12 + t14;
    f32 t18 = __builtin_elementwise_fma(r0, 0.0f, t11);
    f32 t19 = t10 * 0.0f;
    f32 t20 = t16 - t10;
    f32 t21 = __builtin_elementwise_fma(t12, -0.0f, t18);
    f32 t22 = r0 + t19;
    f32 t24 = __builtin_elementwise_fma(t20, r0, t11 * t17);
    f32 t25 = __builtin_elementwise_fma(t11, -0.0f, t22);
    f32 t28 = __builtin_elementwise_fma(-t20, t12, __builtin_elementwise_fma(t21, r0, t10 * t17));
    f32 t30 = __builtin_elementwise_fma(t11, t25, t28);
    f32 t31 = __builtin_elementwise_fma(t12, t21, __builtin_elementwise_fma(-t25, t10, t24));
    f32 t34 = __builtin_elementwise_fma(-t21, t11, __builtin_elementwise_fma(t25, r0, t12 * t17));
    return {t30, t31, __builtin_elementwise_fma(t10, t20, t34), t11};
}
