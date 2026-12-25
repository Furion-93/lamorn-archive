// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB16C[] __asm__("g_71013CB16C");

struct Obj2D1488 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    void* mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    f64 mUnk20;  // 0x20
    f32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    f64 mUnk48;  // 0x48
    f32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mUnk70;  // 0x70
};

Floats4f Init2D1488(Obj2D1488* self, u8* a1);

// 0x71002D1488
Floats4f Init2D1488(Obj2D1488* self, u8* a1) {
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    self->mUnk00 = (u64)(u64)a1;
    u64 v0 = At<u64>(a1, 0x18);
    u64 v1 = At<u64>(a1, 0x38);
    v4f t1 = vcombine_f32(vrecpe_f32(vget_low_f32(t0)), vdup_n_f32(0));
    v4f t2 = vcombine_f32(vrecps_f32(vget_low_f32(t1), vget_low_f32(t0)), vdup_n_f32(0));
    u32 v2 = At<u32>((void*)v0, 0xB8);
    u32 v3 = At<u32>((void*)v0, 0xBC);
    u64 t3 = (u64)((u64)v3 & 0x7FFull);
    u64 t4 = (u64)((u64)v2 & 0x7FFull);
    u64 t5 = (u64)&((f32*)(v1))[t3];
    u64 t6 = (u64)&((f32*)(v1))[t4];
    self->mUnk18 = t6;
    self->mUnk08 = t5;
    self->mUnk10 = G_71013CB16C;
    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t1), vget_low_f32(t2)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t0)), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vget_low_f32(vdupq_laneq_f32(t9, 0)), vdup_n_f32(0));
    self->mUnk28 = vgetq_lane_f32(t9, 0);
    self->mUnk20 = vgetq_lane_f64(vreinterpretq_f64_f32(t10), 0);
    u64 v4 = At<u64>(a1, 0x18);
    u64 v5 = At<u64>(a1, 0x38);
    u32 v6 = At<u32>((void*)v4, 0xAC);
    u32 v7 = At<u32>((void*)v4, 0xB0);
    u32 v8 = At<u32>((void*)v4, 0xA8);
    u64 t11 = (u64)((u64)v7 & 0x7FFull);
    u64 t12 = (u64)((u64)v6 & 0x7FFull);
    u64 t13 = (u64)((u64)v8 & 0x7FFull);
    u64 t14 = (u64)&((f32*)(v5))[t11];
    u64 t15 = (u64)&((f32*)(v5))[t12];
    u64 t16 = (u64)&((f32*)(v5))[t13];
    self->mUnk30 = t15;
    self->mUnk38 = t14;
    self->mUnk40 = t16;
    u64 t17 = (u64)(t14 + 0x8ull);
    f32 v9 = At<f32>((void*)t14, 0x0);
    v4f t18 = vsetq_lane_f32(v9, t0, 0);
    f32 v10 = At<f32>((void*)t17, 0x0);
    v4f t19 = vsetq_lane_f32(v10, t0, 0);
    v4f t20 = vcombine_f32(vrecpe_f32(vget_low_f32(t18)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vrecps_f32(vget_low_f32(t20), vget_low_f32(t18)), vdup_n_f32(0));
    f32 v11 = At<f32>((void*)t14, 0x4);
    v4f t22 = vsetq_lane_f32(v11, t0, 0);
    v4f t23 = vcombine_f32(vrecpe_f32(vget_low_f32(t19)), vdup_n_f32(0));
    self->mUnk70 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t21)), vdup_n_f32(0));
    v4f t25 = vcombine_f32(vrecpe_f32(vget_low_f32(t22)), vdup_n_f32(0));
    v4f t26 = vcombine_f32(vrecps_f32(vget_low_f32(t24), vget_low_f32(t18)), vdup_n_f32(0));
    v4f t27 = vcombine_f32(vrecps_f32(vget_low_f32(t25), vget_low_f32(t22)), vdup_n_f32(0));
    v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
    v4f t30 = vcombine_f32(vrecps_f32(vget_low_f32(t23), vget_low_f32(t19)), vdup_n_f32(0));
    v4f t31 = vcombine_f32(vrecps_f32(vget_low_f32(t29), vget_low_f32(t22)), vdup_n_f32(0));
    v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t30)), vdup_n_f32(0));
    v4f t33 = vcombine_f32(vrecps_f32(vget_low_f32(t32), vget_low_f32(t19)), vdup_n_f32(0));
    v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t33)), vdup_n_f32(0));
    self->mUnk50 = vgetq_lane_f32(t34, 0);
    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
    v4f t36 = vcombine_f32(vzip1_f32(vget_low_f32(t28), vget_low_f32(t35)), vdup_n_f32(0));
    self->mUnk48 = vgetq_lane_f64(vreinterpretq_f64_f32(t36), 0);
    return {vgetq_lane_f32(t36, 0), vgetq_lane_f32(t28, 0), vgetq_lane_f32(t31, 0), vgetq_lane_f32(t24, 0)};
}
