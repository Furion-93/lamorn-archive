// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A6B95[] __asm__("g_71013A6B95");  // "e2da5ae3-3bb0-4209-b3f1-f737a7ddf4bc"
extern u8 G_71013A7D3E[] __asm__("g_71013A7D3E");  // "f35d41eb-dd16-48f1-bcdf-f9964e2a7cbf"
extern u8 G_71013ACECB[] __asm__("g_71013ACECB");  // "d778dac2-c1ae-4977-9318-404859068047"
extern u8 G_71013BF3C8[] __asm__("g_71013BF3C8") __attribute__((aligned(8)));
extern u8 G_71013BF4D0[] __asm__("g_71013BF4D0") __attribute__((aligned(8)));
extern u8 G_71018520C4[] __asm__("g_71018520C4") __attribute__((aligned(4)));
extern u8 G_71018520C8[] __asm__("g_71018520C8") __attribute__((aligned(8)));
extern u8 G_71018520CC[] __asm__("g_71018520CC") __attribute__((aligned(4)));
extern u8 G_71018520D0[] __asm__("g_71018520D0") __attribute__((aligned(8)));
extern u8 G_71018520D4[] __asm__("g_71018520D4") __attribute__((aligned(4)));
extern u64 G_71018520E0 __asm__("g_71018520E0");
extern u64 G_71018520E8 __asm__("g_71018520E8");
extern u64 G_71018520F0 __asm__("g_71018520F0");
extern u64 G_71018520F8 __asm__("g_71018520F8");
extern u64 G_7101852100 __asm__("g_7101852100");
extern u64 G_7101852108 __asm__("g_7101852108");
Pair2 Fn_ParseGuid(void*, u64) __asm__("_Z9ParseGuidPKcm");

struct ObjDE4740 {
    u8 mData[1];
};

void InitDE4740(ObjDE4740* self);

// 0x7100DE4740
void InitDE4740(ObjDE4740* self) {
    At<u32>(G_71018520C4, 0) = 0x3F910B02;
    At<u32>(G_71018520C8, 0) = 0x43B1721D;
    At<u32>(G_71018520CC, 0) = 0x3F61EB51;
    At<u32>(G_71018520D0, 0) = 0xBF61333D;
    f64 v0 = At<f64>(G_71013BF3C8, 0);
    v4f t0 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t1 = vcombine_f32(vrecps_f32(vget_low_f32(t0), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t2 = vcombine_f32(vmul_f32(vget_low_f32(t0), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vrecps_f32(vget_low_f32(t2), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t2), vget_low_f32(t3)), vdup_n_f32(0));
    At<f32>(G_71018520D4, 0) = vgetq_lane_f32(t4, 0);
    f64 v1 = At<f64>(G_71013BF4D0, 0);
    v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vget_low_f32(vsubq_f32(t9, t4)), vdup_n_f32(0));
    At<f32>(G_71018520D4, 0x4) = vgetq_lane_f32(t10, 0);
    Pair2 p0 = Fn_ParseGuid(G_71013ACECB, 0x24);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    G_71018520E0 = r0;
    G_71018520E8 = y0;
    Pair2 p1 = Fn_ParseGuid(G_71013A6B95, 0x24);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    G_71018520F0 = r1;
    G_71018520F8 = y1;
    Pair2 p2 = Fn_ParseGuid(G_71013A7D3E, 0x24);
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    G_7101852100 = r2;
    G_7101852108 = y2;
}
