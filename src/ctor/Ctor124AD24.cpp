// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_710124AECC(void*, u64, f32) __asm__("Fn_710124AECC");

struct Obj124AD24 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    f32 mUnk90;  // 0x90
    u8 mUnk94;  // 0x94
    u8 mUnk95;  // 0x95
};

u64 Init124AD24(Obj124AD24* self, u64 a1, f32 f0);

// 0x710124AD24
u64 Init124AD24(Obj124AD24* self, u64 a1, f32 f0) {
    if (self->mUnk94 == 0) {
        if (self->mUnk95 == 0) {
            return (u64)self;
        }
        f32 v2 = self->mUnk90;
        f32 t0 = __builtin_fabsf(v2);
        if (t0 < At<f32>(kEpsilon, 0)) {
            return (u64)self;
        }
        f32 v5 = At<f32>(self->mUnk30, 0x8);
        f32 m1;
        if (!(v5 > 0.0f)) {
            m1 = 0.0f;
        } else {
            v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 t3 = (v2 > 0.0f) ? 0.0f : -1.0f;
            v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v5, vdupq_n_f32(0), 0), 0), t1, 0);
            f32 t6 = (t3 * vgetq_lane_f32(vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0)), 0)) * f0;
            m1 = (t0 > __builtin_fabsf(t6)) ? (v2 - t6) : 0.0f;
        }
        return Fn_710124AECC(self, a1, m1);
    }
    self->mUnk94 = 0;
    return (u64)self;
}
