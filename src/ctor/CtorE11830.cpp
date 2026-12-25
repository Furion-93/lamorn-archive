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
extern u8 G_71018746DC[] __asm__("g_71018746DC") __attribute__((aligned(4)));
extern u8 G_71018746E0[] __asm__("g_71018746E0") __attribute__((aligned(8)));
extern u8 G_71018746E4[] __asm__("g_71018746E4") __attribute__((aligned(4)));
extern u8 G_71018746EC[] __asm__("g_71018746EC") __attribute__((aligned(4)));
extern u8 G_71018746F0[] __asm__("g_71018746F0") __attribute__((aligned(8)));
extern u8 G_71018746F4[] __asm__("g_71018746F4");
extern u8 G_71018746FC[] __asm__("g_71018746FC");

struct ObjE11830 {
    u8 mData[1];
};

Floats4f InitE11830(ObjE11830* self);

// 0x7100E11830
Floats4f InitE11830(ObjE11830* self) {
    f64 v0 = At<f64>(G_71013BF3C8, 0);
    f64 v1 = At<f64>(G_71013BF4D0, 0);
    At<u32>(G_71018746DC, 0) = 0x3F910B02;
    At<u32>(G_71018746E0, 0) = 0x43B1721D;
    At<u32>(G_71018746E4, 0) = 0x3F61EB51;
    v4f t0 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t1 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    At<u32>(G_71018746E4, 0x4) = 0xBF61333D;
    v4f t2 = vcombine_f32(vrecps_f32(vget_low_f32(t0), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vmul_f32(vget_low_f32(t0), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t1), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t5)), vdup_n_f32(0));
    At<f32>(G_71018746EC, 0) = vgetq_lane_f32(t8, 0);
    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vget_low_f32(vsubq_f32(t9, t8)), vdup_n_f32(0));
    At<f32>(G_71018746F0, 0) = vgetq_lane_f32(t10, 0);
    At<u64>(G_71018746F4, 0) = 0x3F8000003F800000;
    At<u64>(G_71018746FC, 0) = 0x3F80000000000000;
    return {vgetq_lane_f32(t10, 0), vgetq_lane_f32(t9, 0), vgetq_lane_f32(t3, 0), vgetq_lane_f32(t6, 0)};
}
