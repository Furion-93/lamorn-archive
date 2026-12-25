// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_InitTable11A9910() __asm__("_Z16InitTable11A9910v");

struct Obj11A98A8 {
    u8 mPad0[0x4];
    u32 mUnk04;  // 0x04
    u8 mPad8[0x4];
    f32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mPad14[0x14];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0xAC];
    u32 mUnkD8;  // 0xD8
};

Floats3f Fn_71011A98A8(Obj11A98A8* self, f64 f0) __asm__("Fn_71011A98A8");

// 0x71011A98A8
Floats3f Fn_71011A98A8(Obj11A98A8* self, f64 f0) {
    alignas(16) u8 frame[0x30];
    At<f64>(frame, 0x0) = f0;
    Fn_InitTable11A9910();
    u64 v0 = At<u64>(frame, 0x0);
    u64 v1 = At<u64>(frame, 0x8);
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    self->mUnk10 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnkD8 = 0x0;
    v4f t1 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 0), t0, 0);
    self->mUnk04 = (u32)v0;
    v4f t2 = vcombine_f32(vrecpe_f32(vget_low_f32(t1)), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vrecps_f32(vget_low_f32(t2), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t2), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
    self->mUnk0C = vgetq_lane_f32(t6, 0);
    return {vgetq_lane_f32(t6, 0), vgetq_lane_f32(t4, 0), vgetq_lane_f32(t3, 0)};
}
