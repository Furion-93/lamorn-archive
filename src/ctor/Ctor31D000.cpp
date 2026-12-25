// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj31D000 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x18];
    u64 mUnk38;  // 0x38
};

struct Ret31D000 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    f64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    u8 mPad24[0x4];
};

Ret31D000 Init31D000(Obj31D000* self);

// 0x710031D000
Ret31D000 Init31D000(Obj31D000* self) {
    Ret31D000 ret;
    u64 v0 = self->mUnk18;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 v1 = self->mUnk38;
    u32 v2 = At<u32>((void*)v0, 0xAC);
    u32 v3 = At<u32>((void*)v0, 0xB0);
    u32 v4 = At<u32>((void*)v0, 0xA8);
    u64 t1 = (u64)((u64)v3 & 0x7FFull);
    u64 t2 = (u64)((u64)v2 & 0x7FFull);
    u64 t3 = (u64)((u64)v4 & 0x7FFull);
    u64 t4 = (u64)(v1 + (t1 << 2));
    u64 t5 = (u64)(v1 + (t2 << 2));
    u64 t6 = (u64)&((f32*)(v1))[t3];
    ret.mUnk00 = t5;
    ret.mUnk08 = t4;
    ret.mUnk10 = t6;
    u64 t7 = (u64)(t4 + 0x8ull);
    f32 v5 = At<f32>((void*)t4, 0x0);
    v4f t8 = vsetq_lane_f32(v5, t0, 0);
    v4f t9 = vcombine_f32(vrecpe_f32(vget_low_f32(t8)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
    f32 v6 = At<f32>((void*)t7, 0x0);
    v4f t14 = vsetq_lane_f32(v6, t0, 0);
    f32 v7 = At<f32>((void*)t4, 0x4);
    v4f t15 = vsetq_lane_f32(v7, t0, 0);
    v4f t16 = vcombine_f32(vrecpe_f32(vget_low_f32(t15)), vdup_n_f32(0));
    v4f t17 = vcombine_f32(vrecps_f32(vget_low_f32(t16), vget_low_f32(t15)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t17)), vdup_n_f32(0));
    v4f t19 = vcombine_f32(vrecps_f32(vget_low_f32(t18), vget_low_f32(t15)), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t19)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vrecpe_f32(vget_low_f32(t14)), vdup_n_f32(0));
    v4f t22 = vcombine_f32(vrecps_f32(vget_low_f32(t21), vget_low_f32(t14)), vdup_n_f32(0));
    v4f t23 = vcombine_f32(vzip1_f32(vget_low_f32(t13), vget_low_f32(t20)), vdup_n_f32(0));
    ret.mUnk18 = vgetq_lane_f64(vreinterpretq_f64_f32(t23), 0);
    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t22)), vdup_n_f32(0));
    v4f t25 = vcombine_f32(vrecps_f32(vget_low_f32(t24), vget_low_f32(t14)), vdup_n_f32(0));
    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t25)), vdup_n_f32(0));
    ret.mUnk20 = vgetq_lane_f32(t26, 0);
    return ret;
}
