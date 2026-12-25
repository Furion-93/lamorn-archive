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


struct ObjF02060 {
    u32 mUnk00;  // 0x00
};

Floats4f Fn_7100F02060(ObjF02060* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_7100F02060");

// 0x7100F02060
Floats4f Fn_7100F02060(ObjF02060* self, u8* a1, u8* a2, u8* a3) {
    f32 v0 = At<f32>(a2, 0x0);
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t1 = (u64)((u64)(u64)self + (v1 << 4));
    u32 v2 = At<u32>(a3, 0x0);
    v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v0, vdupq_n_f32(0), 0), 0), t0, 0);
    v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
    f32 v3 = At<f32>(a1, 0x0);
    At<f32>((void*)t1, 0x8) = v0;
    At<u32>((void*)t1, 0x10) = v2;
    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t2)), vdup_n_f32(0));
    At<f32>((void*)t1, 0x4) = v3;
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
    At<f32>((void*)t1, 0xC) = vgetq_lane_f32(t7, 0);
    u32 v4 = self->mUnk00;
    u32 t8 = (u32)(v4 + 0x1u);
    self->mUnk00 = t8;
    return {vgetq_lane_f32(t7, 0), vgetq_lane_f32(t6, 0), vgetq_lane_f32(t5, 0), v3};
}
