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

Floats2f Fn_DbToGain658CD0(f32, f32) __asm__("_Z14DbToGain658CD0f");

struct Obj658C58 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x74];
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
};

Floats2f Fn_7100658C58(Obj658C58* self, f32 f0, f32 f1) __asm__("Fn_7100658C58");

// 0x7100658C58
Floats2f Fn_7100658C58(Obj658C58* self, f32 f0, f32 f1) {
    u64 v0 = self->mUnk30;
    f32 v1 = At<f32>((void*)v0, 0x40);
    f32 t0 = (f32)__builtin_bit_cast(s32, v1);
    Floats2f r0 = Fn_DbToGain658CD0(t0, f1);
    u64 v2 = self->mUnk30;
    self->mUnkAC = r0.f0;
    f32 v3 = At<f32>((void*)v2, 0x44);
    f32 r1 = ((f32 (*)(f32, f32))Fn_DbToGain658CD0)(v3, r0.f1);
    f32 v4 = self->mUnkAC;
    self->mUnkB0 = r1;
    v4f m0;
    v4f m1;
    if (!(r1 > v4)) {
        m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m1 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);  // cold
    } else {
        f32 t1 = r1 - v4;
        v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t2, 0);
        v4f t4 = vcombine_f32(vrecpe_f32(vget_low_f32(t3)), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t3)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t3)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
        m0 = t8;
        m1 = t7;
    }
    self->mUnkB4 = vgetq_lane_f32(m0, 0);
    return {vgetq_lane_f32(m0, 0), vgetq_lane_f32(m1, 0)};
}
