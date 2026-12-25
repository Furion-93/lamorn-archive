// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjFFEE5C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xB0];
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
};

void* InitFFEE5C(ObjFFEE5C* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100FFEE5C
void* InitFFEE5C(ObjFFEE5C* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    void* m5;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    if (!(f0 > 0.0f)) {
        m5 = self;
        m0 = f0;
        m1 = f1;
        m2 = f2;
        m3 = f3;
    } else {
        u64 v0 = self->mUnk20;
        f32 v1 = At<f32>(self, 0xE4);
        u64 v3 = At<u64>((void*)v0, 0x38);
        f32 v4 = At<f32>((void*)v3, 0x3C);
        f32 v5 = At<f32>((void*)v3, 0x40);
        f32 v2 = At<f32>(self, 0xE8);
        f32 t0 = v5 - v2;
        f32 v6 = At<f32>(self, 0xEC);
        f32 t1 = v4 - v1;
        f32 v7 = At<f32>((void*)v3, 0x44);
        f32 t2 = v7 - v6;
        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(f0, vdupq_n_f32(0), 0), 0), t3, 0);
        v4f t5 = vcombine_f32(vrecpe_f32(vget_low_f32(t4)), vdup_n_f32(0));
        f32 t6 = t1 * vgetq_lane_f32(t5, 0);
        f32 t7 = t0 * vgetq_lane_f32(t5, 0);
        f32 t8 = t2 * vgetq_lane_f32(t5, 0);
        self->mUnkD8 = t6;
        self->mUnkDC = t7;
        self->mUnkE0 = t8;
        u64 v8 = At<u64>((void*)v0, 0x38);
        u32 v9 = At<u32>((void*)v8, 0x44);
        u64 v10 = At<u64>((void*)v8, 0x3C);
        At<u64>(self, 0xE4) = v10;
        At<u32>(self, 0xEC) = v9;
        m5 = self;
        m0 = t8;
        m1 = t6;
        m2 = t7;
        m3 = t2;
    }
    return m5;
}
