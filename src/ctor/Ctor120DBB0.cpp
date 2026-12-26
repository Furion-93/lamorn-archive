// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct Obj120DBB0 {
    u8 mPad00[0x234];
    u32 mUnk234;  // 0x234
};

Floats4f Get120DBB0(Obj120DBB0* self);

// 0x710120DBB0
Floats4f Get120DBB0(Obj120DBB0* self) {
    u64 v0 = (u64)(s32)self->mUnk234;
    f32 m4;
    f32 m5;
    if ((u32)v0 == 0) {
        m4 = 0.0f;
        m5 = 0.0f;
    } else {
        u8* t0 = (u8*)((u64)((u64)((u8*)self + 0x238) + (v0 << 3)));
        f32 m0;
        f32 m1;
        f32 l0 = 0.0f;
        f32 l1 = 0.0f;
        u64 l2 = (u64)self + 0x238;
        for (;;) {
            f32 v1 = At<f32>(l2, 0);
            f32 t1 = l1 + At<f32>(l2, 0x4);
            f32 t2 = l0 + v1;
            if ((u8*)((u8*)l2 + 0x8) != t0) {
                l0 = t2;
                l1 = t1;
                l2 = (u64)l2 + 0x8;
                continue;
            }
            m0 = t2;
            m1 = t1;
            break;
        }
        m4 = m0;
        m5 = m1;
    }
    v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vrecpe_f32(vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
    f32 t9 = m4 * vgetq_lane_f32(t8, 0);
    return {t9, m5 * vgetq_lane_f32(t8, 0), vgetq_lane_f32(t8, 0), vgetq_lane_f32(t6, 0)};
}
