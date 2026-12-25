// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj12988D8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    f32 mUnk88;  // 0x88
};

void* Init12988D8(Obj12988D8* self, u64 a1, u8* a2, f32 f0, f32 f1);

// 0x71012988D8
void* Init12988D8(Obj12988D8* self, u64 a1, u8* a2, f32 f0, f32 f1) {
    u64 v0 = At<u64>(a2, 0x1A0);
    void* m7;
    f32 m5;
    f32 m6;
    if (v0 == 0) {
        m7 = self;
        m5 = f0;
        m6 = f1;
    } else {
        u32 v1 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v1 & 0xF8u);
        f32 v2 = self->mUnk88;
        f32 t1 = (t0 == 0xD8u) ? v2 : 0.0f;
        At<f32>((void*)v0, 0x2108) = t1;
        f32 m2;
        f32 m3;
        if (t0 != 0xD8u) {
            m2 = 0.0f;
            m3 = t1;
        } else {
            u64 v3 = self->mUnk30;
            f32 v4 = At<f32>((void*)v3, 0x8);
            f32 m0;
            f32 m1;
            if (!(v4 > 0.0f)) {
                m0 = 0.0f;
                m1 = v4;
            } else {
                v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v4, vdupq_n_f32(0), 0), 0), t2, 0);
                f32 v5 = At<f32>((void*)v3, 0xC);
                v4f t4 = vcombine_f32(vrecpe_f32(vget_low_f32(t3)), vdup_n_f32(0));
                f32 t5 = v5 * vgetq_lane_f32(t4, 0);
                m0 = t5;
                m1 = v5;
            }
            m2 = m0;
            m3 = m1;
        }
        At<f32>((void*)v0, 0x210C) = m2;
        m7 = self;
        m5 = m2;
        m6 = m3;
    }
    return m7;
}
