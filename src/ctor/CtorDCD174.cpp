// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;


struct ObjDCD174 {
    u8 mPad0[0xBC];
    f32 mUnkBC;  // 0xBC
};

f32 Fn_7100DCD174(ObjDCD174* self, u64 a1) __asm__("Fn_7100DCD174");

// 0x7100DCD174
f32 Fn_7100DCD174(ObjDCD174* self, u64 a1) {
    f32 v0 = self->mUnkBC;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t1 = (f32)(s32)(u32)a1;
    f32 t2 = (f32)__builtin_bit_cast(s32, v0);
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t0, 0);
    v4f t4 = vcombine_f32(vrecpe_f32(vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
    f32 t9 = t1 * vgetq_lane_f32(t8, 0);
    return t9;
}
