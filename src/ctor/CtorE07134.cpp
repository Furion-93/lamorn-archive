// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE07134 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u32 mUnk1C;  // 0x1C
};

f32 Fn_7100E07134(ObjE07134* self, u8* a1, f32 f0) __asm__("Fn_7100E07134");

// 0x7100E07134
f32 Fn_7100E07134(ObjE07134* self, u8* a1, f32 f0) {
    u64 v0 = At<u64>(self, 0x0);
    if (v0 == 0) {
        At<void*>(self, 0x0) = (u8*)self + 0x8;
        u64 v1 = At<u64>(a1, 0x0);
        u32 v2 = At<u32>(a1, 0x8);
        self->mUnk10 = v2;
        self->mUnk08 = v1;
        u64 v3 = At<u64>(a1, 0x0);
        u32 v4 = At<u32>(a1, 0x8);
        self->mUnk1C = v4;
        At<u64>(self, 0x14) = v3;
        return f0;
    } else {
        u32 v5 = At<u32>((void*)v0, 0x14);
        f64 v6 = At<f64>((void*)v0, 0xC);
        u32 v7 = At<u32>(a1, 0x8);
        f64 v8 = At<f64>(a1, 0x0);
        f64 t0 = __builtin_bit_cast(f64, (u64)v5);
        f64 t1 = __builtin_bit_cast(f64, (u64)v7);
        v4f t2 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t3 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t0, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0))), 1));
        u64 v9 = At<u64>((void*)v0, 0x0);
        u64 v10 = At<u64>((void*)v0, 0x8);
        At<f64>((void*)v0, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t2), 0);
        v4f t4 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0))), 1));
        v4f t5 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), t4);
        At<f64>((void*)v0, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t5), 0);
        v4f t6 = vmaxq_f32(t3, t4);
        At<f32>((void*)v0, 0x8) = vgetq_lane_f32(t5, 2);
        At<f32>((void*)v0, 0x14) = vgetq_lane_f32(t6, 2);
        return vgetq_lane_f32(t6, 0);
    }
}
