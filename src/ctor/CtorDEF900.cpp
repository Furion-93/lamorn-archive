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

extern const f64 G_71013BF3C8 __asm__("g_71013BF3C8");
extern const f64 G_71013BF4D0 __asm__("g_71013BF4D0");
extern u8 G_7101791F48[] __asm__("g_7101791F48");
extern u8 G_7101791F58[] __asm__("g_7101791F58");
extern u8 G_7101791F68[] __asm__("g_7101791F68");
extern u8 G_7101874474[] __asm__("g_7101874474");

struct ObjDEF900 {
    u8 mData[1];
};

Floats4f InitDEF900(ObjDEF900* self);

// 0x7100DEF900
Floats4f InitDEF900(ObjDEF900* self) {
    f64 v0 = G_71013BF3C8;
    f64 v1 = G_71013BF4D0;
    At<u32>(G_7101874474, 0) = 0x3F910B02;
    At<u32>(G_7101874474, 0x4) = 0x43B1721D;
    At<u32>(G_7101874474, 0x8) = 0x3F61EB51;
    v4f t0 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t1 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    At<u32>(G_7101874474, 0xC) = 0xBF61333D;
    At<u64>(G_7101874474, 0x18) = 0x1;
    At<u32>(G_7101874474, 0x20) = 0x1;
    At<u64>(G_7101874474, 0x24) = 0x200000000;
    At<u32>(G_7101874474, 0x2C) = 0x2;
    v4f t2 = vcombine_f32(vrecps_f32(vget_low_f32(t0), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    At<u8>(G_7101874474, 0x44) = 0x1;
    At<u64>(G_7101874474, 0x4C) = 0x200000000;
    At<void*>(G_7101874474, 0x54) = G_7101791F58;
    At<u64>(G_7101874474, 0x34) = 0x100000000;
    At<void*>(G_7101874474, 0x3C) = G_7101791F48;
    At<u64>(G_7101874474, 0x64) = 0x1;
    At<void*>(G_7101874474, 0x6C) = G_7101791F48;
    At<u64>(G_7101874474, 0x94) = 0x2;
    At<void*>(G_7101874474, 0x9C) = G_7101791F58;
    At<u8>(G_7101874474, 0x5C) = 0x0;
    At<u8>(G_7101874474, 0x74) = 0x0;
    At<u8>(G_7101874474, 0x8C) = 0x0;
    v4f t3 = vcombine_f32(vmul_f32(vget_low_f32(t0), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t1), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    At<u8>(G_7101874474, 0xA4) = 0x1;
    v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    At<u64>(G_7101874474, 0xAC) = 0x100000002;
    At<void*>(G_7101874474, 0xB4) = G_7101791F68;
    At<u8>(G_7101874474, 0xBC) = 0x1;
    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t5)), vdup_n_f32(0));
    At<f32>(G_7101874474, 0x10) = vgetq_lane_f32(t8, 0);
    At<u64>(G_7101874474, 0x7C) = 0x200000001;
    At<void*>(G_7101874474, 0x84) = G_7101791F68;
    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vget_low_f32(vsubq_f32(t9, t8)), vdup_n_f32(0));
    At<f32>(G_7101874474, 0x14) = vgetq_lane_f32(t10, 0);
    return {vgetq_lane_f32(t8, 0), vgetq_lane_f32(t10, 0), vgetq_lane_f32(t3, 0), vgetq_lane_f32(t6, 0)};
}
