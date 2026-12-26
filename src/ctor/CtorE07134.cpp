// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct ObjE07134 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u32 mUnk1C;  // 0x1C
};

struct Arg1_E07134 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

f32 Fn_7100E07134(ObjE07134* self, Arg1_E07134* a1, f32 f0) __asm__("Fn_7100E07134");

// 0x7100E07134
f32 Fn_7100E07134(ObjE07134* self, Arg1_E07134* a1, f32 f0) {
    u64 v0 = self->mUnk00;
    if (v0 == 0) {
        At<void*>(self, 0) = (u8*)self + 0x8;
        u64 v1 = a1->mUnk00;
        self->mUnk10 = a1->mUnk08;
        self->mUnk08 = v1;
        u64 v3 = a1->mUnk00;
        self->mUnk1C = a1->mUnk08;
        At<u64>(self, 0x14) = v3;
        return f0;
    }
    f64 v6 = At<f64>(v0, 0xC);
    f64 v8 = At<f64>(a1, 0);
    f64 t0 = __builtin_bit_cast(f64, (u64)At<u32>(v0, 0x14));
    f64 t1 = __builtin_bit_cast(f64, (u64)a1->mUnk08);
    v4f t2 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t3 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t0, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0))), 1));
    u64 v9 = At<u64>(v0, 0);
    u64 v10 = At<u64>(v0, 0x8);
    At<f64>(v0, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t2), 0);
    v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0))), 1));
    v4f t5 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), t4);
    At<f64>(v0, 0) = vgetq_lane_f64(vreinterpretq_f64_f32(t5), 0);
    v4f t6 = vmaxq_f32(t3, t4);
    At<f32>(v0, 0x8) = vgetq_lane_f32(t5, 2);
    At<f32>(v0, 0x14) = vgetq_lane_f32(t6, 2);
    return vgetq_lane_f32(t6, 0);
}
