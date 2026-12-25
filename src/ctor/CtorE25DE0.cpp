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
extern u32 G_7101874858 __asm__("g_7101874858");
extern u32 G_710187485C __asm__("g_710187485C");
extern u32 G_7101874860 __asm__("g_7101874860");
extern u32 G_7101874864 __asm__("g_7101874864");
extern f32 G_7101874868 __asm__("g_7101874868");
extern f32 G_710187486C __asm__("g_710187486C");
extern u64 G_7101874870 __asm__("g_7101874870");

struct ObjE25DE0 {
    u8 mData[1];
};

Floats4f InitE25DE0(ObjE25DE0* self);

// 0x7100E25DE0
Floats4f InitE25DE0(ObjE25DE0* self) {
    G_7101874858 = 0x3F910B02;
    G_710187485C = 0x43B1721D;
    G_7101874860 = 0x3F61EB51;
    G_7101874864 = 0xBF61333D;
    f64 v0 = G_71013BF3C8;
    v4f t0 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t1 = vcombine_f32(vrecps_f32(vget_low_f32(t0), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t2 = vcombine_f32(vmul_f32(vget_low_f32(t0), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vrecps_f32(vget_low_f32(t2), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t2), vget_low_f32(t3)), vdup_n_f32(0));
    G_7101874868 = vgetq_lane_f32(t4, 0);
    f64 v1 = G_71013BF4D0;
    v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vget_low_f32(vsubq_f32(t9, t4)), vdup_n_f32(0));
    G_710187486C = vgetq_lane_f32(t10, 0);
    G_7101874870 = 0xFFFFFFFFFFFFFFFF;
    return {vgetq_lane_f32(t10, 0), vgetq_lane_f32(t9, 0), vgetq_lane_f32(t7, 0), vgetq_lane_f32(t6, 0)};
}
