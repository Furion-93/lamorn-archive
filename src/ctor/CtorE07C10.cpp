// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 G_71013BF3C8[] __asm__("g_71013BF3C8") __attribute__((aligned(8)));
extern u8 G_71013BF4D0[] __asm__("g_71013BF4D0") __attribute__((aligned(8)));
extern u8 G_710187468C[] __asm__("g_710187468C") __attribute__((aligned(4)));
extern u8 G_7101874690[] __asm__("g_7101874690") __attribute__((aligned(8)));
extern u8 G_7101874698[] __asm__("g_7101874698") __attribute__((aligned(8)));
extern u8 G_710187469C[] __asm__("g_710187469C") __attribute__((aligned(4)));
extern u8 G_71018746A0[] __asm__("g_71018746A0") __attribute__((aligned(8)));
extern ENGINE_API u8 G_71018746A8[] __asm__("g_71018746A8") __attribute__((aligned(8)));
extern u64 G_71018746B0 __asm__("g_71018746B0");

struct ObjE07C10;

Floats4f InitE07C10(ObjE07C10* self);

// 0x7100E07C10
Floats4f InitE07C10(ObjE07C10* self) {
    f64 v0 = At<f64>(G_71013BF3C8, 0);
    f64 v1 = At<f64>(G_71013BF4D0, 0);
    At<u32>(G_710187468C, 0) = 0x3F910B02;
    At<u32>(G_7101874690, 0) = 0x43B1721D;
    v4f t0 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t1 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    At<u32>(G_7101874690, 0x4) = 0x3F61EB51;
    At<u32>(G_7101874698, 0) = 0xBF61333D;
    v4f t2 = vcombine_f32(vrecps_f32(vget_low_f32(t0), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vmul_f32(vget_low_f32(t0), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t1), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t5)), vdup_n_f32(0));
    At<f32>(G_710187469C, 0) = vgetq_lane_f32(t8, 0);
    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vget_low_f32(vsubq_f32(t9, t8)), vdup_n_f32(0));
    At<f32>(G_71018746A0, 0) = vgetq_lane_f32(t10, 0);
    At<u64>(G_71018746A8, 0) = FloatPair(-0.5f, -0.5f);
    G_71018746B0 = FloatPair(0.0f, 0.5f);
    At<u64>(G_71018746A8, 0x10) = FloatBits(0.5f);
    return {vgetq_lane_f32(t10, 0), vgetq_lane_f32(t9, 0), vgetq_lane_f32(t3, 0), vgetq_lane_f32(t6, 0)};
}
