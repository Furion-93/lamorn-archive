// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDF1F64 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

bool InitDF1F64(ObjDF1F64* self, u64 a1, u64 a2, u8* a3) __asm__("_Z10InitDF1F64P9ObjDF1F64mmPh");

// 0x7100DF1F64
bool InitDF1F64(ObjDF1F64* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x4];
    u64 v0 = self->mUnk18;
    At<u32>(locC, 0x0) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x28);
    u64 r0 = ((u64 (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (locC + 0x0));
    if (!((((u32)r0 >> 0) & 1) == 0)) {
        v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 v3 = At<f32>(locC, 0x0);
        v4f t1 = vsetq_lane_f32(v3, t0, 0);
        v4f t2 = vcombine_f32(vrecpe_f32(vget_low_f32(t1)), vdup_n_f32(0));
        v4f t3 = vcombine_f32(vrecps_f32(vget_low_f32(t2), vget_low_f32(t1)), vdup_n_f32(0));
        v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t2), vget_low_f32(t3)), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t1)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
        At<f32>(a3, 0x0) = vgetq_lane_f32(t6, 0);
    }
    u32 t7 = (u32)((u32)r0 & 0x1u);
    return t7;
}
