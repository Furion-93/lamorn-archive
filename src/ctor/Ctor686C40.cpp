// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

f32 Fn_7100686CB0() __asm__("Fn_7100686CB0");

struct Obj686C40 {
    u8 mPad0[0x2E0];
    f32 mUnk2E0;  // 0x2E0
    u8 mPad2E4[0xC];
    f32 mUnk2F0;  // 0x2F0
    u8 mPad2F4[0xC];
    f32 mUnk300;  // 0x300
    u8 mPad304[0x6C];
    f32 mUnk370;  // 0x370
    u8 mPad374[0xC];
    f32 mUnk380;  // 0x380
    u8 mPad384[0xC];
    f32 mUnk390;  // 0x390
};

Floats3f Fn_7100686C40(Obj686C40* self) __asm__("Fn_7100686C40");

// 0x7100686C40
Floats3f Fn_7100686C40(Obj686C40* self) {
    f32 v0 = self->mUnk370;
    f32 v1 = self->mUnk380;
    f32 v2 = self->mUnk390;
    f32 v3 = self->mUnk2E0;
    f32 v4 = self->mUnk2F0;
    f32 v5 = self->mUnk300;
    f32 t0 = v0 - v3;
    f32 t1 = v1 - v4;
    f32 t2 = v2 - v5;
    f32 r0 = Fn_7100686CB0();
    v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r0, vdupq_n_f32(0), 0), 0), t3, 0);
    v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t4)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
    f32 t10 = t0 * vgetq_lane_f32(t9, 0);
    f32 t11 = t1 * vgetq_lane_f32(t9, 0);
    f32 t12 = t2 * vgetq_lane_f32(t9, 0);
    return {t10, t11, t12};
}
