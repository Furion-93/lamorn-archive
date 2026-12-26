// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct Obj8E42D4 {
    u32 mUnk00;  // 0x00
};

struct Arg1_8E42D4 {
    f32 mUnk00;  // 0x00
};

struct Arg2_8E42D4 {
    f32 mUnk00;  // 0x00
};

struct Arg3_8E42D4 {
    u32 mUnk00;  // 0x00
};

Floats4f Fn_71008E42D4(Obj8E42D4* self, Arg1_8E42D4* a1, Arg2_8E42D4* a2, Arg3_8E42D4* a3) __asm__("Fn_71008E42D4");

// 0x71008E42D4
Floats4f Fn_71008E42D4(Obj8E42D4* self, Arg1_8E42D4* a1, Arg2_8E42D4* a2, Arg3_8E42D4* a3) {
    f32 v0 = a2->mUnk00;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t1 = (u64)self + (v1 << 4);
    u32 v2 = a3->mUnk00;
    v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v0, vdupq_n_f32(0), 0), 0), t0, 0);
    v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecps_f32(vget_low_f32(t3), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vmul_f32(vget_low_f32(t3), vget_low_f32(t4)), vdup_n_f32(0));
    f32 v3 = a1->mUnk00;
    At<f32>(t1, 0x8) = v0;
    At<u32>(t1, 0x10) = v2;
    v4f t6 = vcombine_f32(vrecps_f32(vget_low_f32(t5), vget_low_f32(t2)), vdup_n_f32(0));
    At<f32>(t1, 0x4) = v3;
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t6)), vdup_n_f32(0));
    At<f32>(t1, 0xC) = vgetq_lane_f32(t7, 0);
    u32 v4 = self->mUnk00;
    self->mUnk00 = v4 + 1;
    return {vgetq_lane_f32(t7, 0), vgetq_lane_f32(t6, 0), vgetq_lane_f32(t5, 0), v3};
}
