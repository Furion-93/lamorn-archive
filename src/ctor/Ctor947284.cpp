// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_Translate94734C(void*, void*) __asm__("_Z15Translate94734CPK13Segment94734CPK7Vec3_13");

struct Obj947284 {
    u8 mPad0[0x2C];
    u32 mUnk2C;  // 0x2C
    f64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
};

struct Ret947284 {
    f64 mUnk00;  // 0x00
    f64 mUnk08;  // 0x08
    f64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
};

Ret947284 Init947284(Obj947284* self, u8* a1);

// 0x7100947284
Ret947284 Init947284(Obj947284* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    Ret947284 ret;
    u32 v0 = self->mUnk40;
    if (v0 == 0x1u) {
        f32 v1 = At<f32>(a1, 0xC);
        f32 v2 = At<f32>(a1, 0x1C);
        At<f32>(frame, 0x4) = v1;
        At<f32>(frame, 0x8) = v2;
        f32 v3 = At<f32>(a1, 0x2C);
        At<f32>(frame, 0xC) = v3;
        new (&ret) Result(Fn_Translate94734C((u8*)self + 0x24, (frame + 0x4)));
        return ret;
    } else {
        u64 v4 = At<u64>(a1, 0x0);
        u64 v5 = At<u64>(a1, 0x8);
        u64 v6 = At<u64>(a1, 0x10);
        u64 v7 = At<u64>(a1, 0x18);
        u64 v8 = At<u64>(a1, 0x20);
        u64 v9 = At<u64>(a1, 0x28);
        u32 v10 = self->mUnk2C;
        v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
        v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))));
        v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))));
        v4f t4 = vzip1q_f32(t2, t0);
        v4f t5 = vzip2q_f32(t2, t0);
        v4f t6 = vzip1q_f32(t3, t1);
        v4f t7 = vzip2q_f32(t3, t1);
        f64 v11 = At<f64>(self, 0x24);
        v4f t8 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)), 0);
        v4f t9 = vfmaq_laneq_f32(t8, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)), 1);
        f64 v12 = self->mUnk30;
        v4f t10 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)), 0);
        v4f t11 = vfmaq_laneq_f32(t10, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)), 1);
        f64 t12 = __builtin_bit_cast(f64, (u64)v10);
        u32 v13 = self->mUnk38;
        f64 t13 = __builtin_bit_cast(f64, (u64)v13);
        v4f t14 = vfmaq_laneq_f32(t9, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)), 0);
        v4f t15 = vfmaq_laneq_f32(t11, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0)), 0);
        v4f t16 = vaddq_f32(t7, t14);
        v4f t17 = vaddq_f32(t7, t15);
        v4f t18 = vuzp1q_f32(t16, t17);
        v4f t19 = vextq_f32(t17, t17, 1);
        ret.mUnk10 = vgetq_lane_f64(vreinterpretq_f64_f32(t19), 0);
        f32 v14 = self->mUnk3C;
        v4f t20 = vzip2q_f32(t16, t18);
        ret.mUnk18 = v14;
        ret.mUnk00 = vgetq_lane_f64(vreinterpretq_f64_f32(t16), 0);
        ret.mUnk08 = vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0);
        return ret;
    }
}
