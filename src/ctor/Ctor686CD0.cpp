// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

f32 Fn_7100686CB0() __asm__("Fn_7100686CB0");

struct Obj686CD0 {
    u8 mPad0[0x2B4];
    f32 mUnk2B4;  // 0x2B4
    f32 mUnk2B8;  // 0x2B8
    f32 mUnk2BC;  // 0x2BC
    u8 mUnk2C0;  // 0x2C0
    u8 mPad2C1[0x83];
    f32 mUnk344;  // 0x344
    f32 mUnk348;  // 0x348
    f32 mUnk34C;  // 0x34C
    u8 mUnk350;  // 0x350
};

Floats3f Fn_7100686CD0(Obj686CD0* self) __asm__("Fn_7100686CD0");

// 0x7100686CD0
Floats3f Fn_7100686CD0(Obj686CD0* self) {
    u32 v0 = (u32)self->mUnk350;
    u32 v1 = (u32)self->mUnk2C0;
    f32 m0;
    f32 m1;
    f32 m2;
    u64 m4;
    if ((v0 != 0x0u) ? v1 != 0x0u : 0) {
        f32 v2 = self->mUnk34C;  // cold
        f32 v3 = self->mUnk348;  // cold
        f32 v4 = self->mUnk344;  // cold
        f32 v5 = self->mUnk2B4;  // cold
        f32 t0 = v4 - v5;  // cold
        f32 v6 = self->mUnk2B8;  // cold
        f32 v7 = self->mUnk2BC;  // cold
        f32 t1 = v3 - v6;  // cold
        f32 t2 = v2 - v7;  // cold
        f32 r0 = Fn_7100686CB0();  // cold
        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // cold
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r0, vdupq_n_f32(0), 0), 0), t3, 0);  // cold
        v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t4)), vdup_n_f32(0));  // cold
        v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t4)), vdup_n_f32(0));  // cold
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));  // cold
        v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t4)), vdup_n_f32(0));  // cold
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));  // cold
        f32 t10 = t0 * vgetq_lane_f32(t9, 0);  // cold
        f32 t11 = t1 * vgetq_lane_f32(t9, 0);  // cold
        f32 t12 = t2 * vgetq_lane_f32(t9, 0);  // cold
        m0 = t10;  // cold
        m1 = t11;  // cold
        m2 = t12;  // cold
        m4 = 0x0;  // cold
    } else {
        m0 = 0.0f;
        m1 = 0.0f;
        m2 = 0.0f;
        m4 = (u64)(u64)self;
    }
    return {m0, m1, m2};
}
