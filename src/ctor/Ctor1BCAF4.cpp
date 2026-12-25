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

Result Fn_71001BCC00(u64, void*, u64, f32) __asm__("Fn_71001BCC00");

struct Obj1BCAF4 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

struct Ret1BCAF4 {
    u8 mPad0[0x14];
    f32 mUnk14;  // 0x14
};

Ret1BCAF4 Init1BCAF4(Obj1BCAF4* self, u64 a1, u8* a2, f32 f0);

// 0x71001BCAF4
Ret1BCAF4 Init1BCAF4(Obj1BCAF4* self, u64 a1, u8* a2, f32 f0) {
    Ret1BCAF4 ret;
    u64 v0 = At<u64>(a2, 0x158);
    f32 m3;
    f32 m2;
    f64 m0;
    v4f m1;
    if (v0 == 0) {
        m3 = 0.0f;  // cold
        m2 = 0.0f;  // cold
        m0 = 0.0;  // cold
        m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
    } else {
        new (&ret) Result(Fn_71001BCC00(a1, a2, v0, f0));
        f64 v1 = At<f64>(&ret, 0xC);
        f32 v2 = ret.mUnk14;
        u64 v3 = At<u64>(&ret, 0x0);
        u64 v4 = At<u64>(&ret, 0x8);
        f32 t0 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)), 1);
        m3 = t0;
        m2 = v2;
        m0 = v1;
        m1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4)));
    }
    f32 v5 = self->mUnk08;
    f32 v6 = self->mUnk0C;
    f32 t1 = v5 + m3;
    f32 t2 = m2 + 0.0f;
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_f64(vsetq_lane_f64(m0, vdupq_n_f64(0), 0)), 1);
    v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(m0, vdupq_n_f64(0), 0)), t3)), vdup_n_f32(0));
    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t7 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t4), 0), vreinterpretq_u64_f32(t3), 1));
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t5), 0);
    v4f t8 = vminq_f32(m1, t7);
    v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(t6, t4)), vdup_n_f32(0));
    u64 t10 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(t8), 0));
    At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t8), 0);
    At<f32>(&ret, 0x8) = vgetq_lane_f32(t8, 2);
    v4f t11 = vextq_f32(t8, t8, 2);
    v4f t12 = vsetq_lane_f32(0.0f, t9, 1);
    v4f t13 = vsetq_lane_f32(0.0f, t11, 1);
    u64 t14 = (u64)(t10 >> 32);
    f32 t15 = __builtin_bit_cast(f32, (u32)t10);
    f32 t16 = __builtin_bit_cast(f32, (u32)t14);
    f32 t17 = t15 + 0.0f;
    f32 t18 = t16 - v6;
    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 1);
    v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, t19)), vdup_n_f32(0));
    v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t13), 0), vreinterpretq_u64_f32(t19), 1));
    u64 v7 = At<u64>(&ret, 0x0);
    u64 v8 = At<u64>(&ret, 0x8);
    v4f t22 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t12), 0), vreinterpretq_u64_f32(t5), 1));
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0);
    v4f t23 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), t21);
    At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t23), 0);
    v4f t24 = vmaxq_f32(t22, t21);
    At<f32>(&ret, 0x8) = vgetq_lane_f32(t23, 2);
    ret.mUnk14 = vgetq_lane_f32(t24, 2);
    return ret;
}
