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

extern u8 G_71013BF3C8[] __asm__("g_71013BF3C8") __attribute__((aligned(8)));
extern u8 G_71013BF4D0[] __asm__("g_71013BF4D0") __attribute__((aligned(8)));
extern u8 G_71018A4618[] __asm__("g_71018A4618") __attribute__((aligned(8)));
extern u8 G_71018A461C[] __asm__("g_71018A461C") __attribute__((aligned(4)));
extern u8 G_71018A4620[] __asm__("g_71018A4620") __attribute__((aligned(8)));
extern u8 G_71018A4624[] __asm__("g_71018A4624") __attribute__((aligned(4)));
extern u8 G_71018A4628[] __asm__("g_71018A4628") __attribute__((aligned(8)));
extern u8 G_71018A4630[] __asm__("g_71018A4630") __attribute__((aligned(8)));

struct ObjF00710 {
    u8 mData[1];
};

Floats4f InitF00710(ObjF00710* self);

// 0x7100F00710
Floats4f InitF00710(ObjF00710* self) {
    f64 v0 = At<f64>(G_71013BF3C8, 0);
    f64 v1 = At<f64>(G_71013BF4D0, 0);
    At<u32>(G_71018A4618, 0) = 0x3F910B02;
    At<u32>(G_71018A461C, 0) = 0x43B1721D;
    At<u32>(G_71018A4620, 0) = 0x3F61EB51;
    v4f t0 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t1 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    At<u32>(G_71018A4624, 0) = 0xBF61333D;
    v4f t2 = vcombine_f32(vrecps_f32(vget_low_f32(t0), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vmul_f32(vget_low_f32(t0), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t1), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t5)), vdup_n_f32(0));
    At<f32>(G_71018A4628, 0) = vgetq_lane_f32(t8, 0);
    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vget_low_f32(vsubq_f32(t9, t8)), vdup_n_f32(0));
    At<f32>(G_71018A4628, 0x4) = vgetq_lane_f32(t10, 0);
    At<u64>(G_71018A4630, 0) = 0x3F8000003F800000;
    At<u32>(G_71018A4630, 0x8) = 0x3F000000;
    return {vgetq_lane_f32(t10, 0), vgetq_lane_f32(t9, 0), vgetq_lane_f32(t3, 0), vgetq_lane_f32(t6, 0)};
}
