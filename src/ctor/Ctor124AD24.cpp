// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_710124AECC(void*, u64, f32) __asm__("Fn_710124AECC");

struct Obj124AD24 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    f32 mUnk90;  // 0x90
    u8 mUnk94;  // 0x94
    u8 mUnk95;  // 0x95
};

u64 Init124AD24(Obj124AD24* self, u64 a1, f32 f0);

// 0x710124AD24
u64 Init124AD24(Obj124AD24* self, u64 a1, f32 f0) {
    u32 v0 = (u32)self->mUnk94;
    if (v0 == 0) {
        u32 v1 = (u32)self->mUnk95;
        if (v1 == 0) {
            return (u64)(u64)self;
        } else {
            f32 v2 = self->mUnk90;
            f32 t0 = __builtin_fabsf(v2);
            f32 v3 = At<f32>(G_71013BEEAC, 0);
            if (t0 < v3) {
                return (u64)(u64)self;
            } else {
                u64 v4 = self->mUnk30;
                f32 v5 = At<f32>((void*)v4, 0x8);
                f32 m1;
                if (!(v5 > 0.0f)) {
                    m1 = 0.0f;
                } else {
                    v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 t3 = (v2 > 0.0f) ? 0.0f : -1.0f;
                    v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v5, vdupq_n_f32(0), 0), 0), t1, 0);
                    v4f t4 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
                    f32 t5 = t3 * vgetq_lane_f32(t4, 0);
                    f32 t6 = t5 * f0;
                    f32 t7 = __builtin_fabsf(t6);
                    f32 t8 = v2 - t6;
                    f32 t9 = (t0 > t7) ? t8 : 0.0f;
                    m1 = t9;
                }
                return Fn_710124AECC(self, a1, m1);
            }
        }
    } else {
        self->mUnk94 = 0x0;
        return (u64)(u64)self;
    }
}
