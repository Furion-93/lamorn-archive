// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017F8498[] __asm__("g_71017F8498");
void Fn_71007422A0(void*, u64) __asm__("Fn_71007422A0");

struct Obj1149F0C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x18];
    u32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
};

Floats2f Fn_7101149F0C(Obj1149F0C* self, u64 a1) __asm__("Fn_7101149F0C");

// 0x7101149F0C
Floats2f Fn_7101149F0C(Obj1149F0C* self, u64 a1) {
    Fn_71007422A0(self, a1);
    At<u64>(self, 0x1C) = 0x0;
    self->mUnk00 = G_71017F8498;
    self->mUnk18 = 0xFFFFFFFF;
    u64 v0 = self->mUnk08;
    At<u64>(self, 0x24) = 0x0;
    At<u64>(self, 0x2C) = 0x0;
    self->mUnk34 = 0x0;
    f32 v1 = At<f32>((void*)v0, 0x88);
    v4f m0;
    v4f m1;
    if (!(v1 > 1.1920928955078125e-07f)) {
        m0 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);  // cold
        m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x3400000034000000ull), vcreate_u64(0x0ull)));  // cold
    } else {
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t1 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v1, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t2 = vcombine_f32(vrecpe_f32(vget_low_f32(t1)), vdup_n_f32(0));
        v4f t3 = vcombine_f32(vrecps_f32(vget_low_f32(t2), vget_low_f32(t1)), vdup_n_f32(0));
        v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t2), vget_low_f32(t3)), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t1)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
        m0 = t6;
        m1 = t5;
    }
    self->mUnk38 = vgetq_lane_f32(m0, 0);
    return {vgetq_lane_f32(m0, 0), vgetq_lane_f32(m1, 0)};
}
