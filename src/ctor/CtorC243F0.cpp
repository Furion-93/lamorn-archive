// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");

struct ObjC243F0 {
    u8 mPad0[0x40];
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
};

Floats4f InitC243F0(ObjC243F0* self, u8* a1);

// 0x7100C243F0
Floats4f InitC243F0(ObjC243F0* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x8);
    At<u32>(frame, 0xC) = 0x0;
    At<u32>(frame, 0x1C) = 0x0;
    f32 v2 = At<f32>(a1, 0x18);
    At<u32>(frame, 0x2C) = 0x0;
    At<u64>(frame, 0x0) = v0;
    u64 v3 = At<u64>(a1, 0x10);
    f32 v4 = At<f32>(a1, 0x28);
    At<f32>(frame, 0x8) = v1;
    At<f32>(frame, 0x18) = v2;
    At<f32>(frame, 0x28) = v4;
    At<u64>(frame, 0x10) = v3;
    u64 v5 = At<u64>(a1, 0x20);
    At<u64>(frame, 0x20) = v5;
    Floats4f r0 = Fn_RotationToQuat((frame + 0x0));
    f32 v6 = self->mUnk40;
    f32 v7 = self->mUnk44;
    f32 t0 = r0.f1 * v7;
    f32 v8 = self->mUnk48;
    f32 v9 = self->mUnk4C;
    f32 t1 = __builtin_elementwise_fma(r0.f0, v6, t0);
    f32 t2 = __builtin_elementwise_fma(r0.f2, v8, t1);
    f32 t3 = __builtin_elementwise_fma(r0.f3, v9, t2);
    f32 m1;
    f32 m0;
    f32 m2;
    f32 m3;
    if (t3 >= 0.0f) {
        m1 = r0.f1;
        m0 = r0.f0;
        m2 = r0.f2;
        m3 = r0.f3;
    } else {
        f32 t4 = -(r0.f0);
        f32 t5 = -(r0.f1);
        f32 t6 = -(r0.f2);
        f32 t7 = -(r0.f3);
        m1 = t5;
        m0 = t4;
        m2 = t6;
        m3 = t7;
    }
    f32 t8 = v6 * m1;
    f32 t9 = __builtin_elementwise_fma(-(m0), v7, t8);
    f32 t10 = -(v8 * m2);
    f32 t11 = __builtin_elementwise_fma(-(m1), v7, t10);
    f32 t12 = v6 * m2;
    f32 t13 = __builtin_elementwise_fma(-(m0), v8, t12);
    f32 t14 = __builtin_elementwise_fma(-(m2), v9, t9);
    f32 t15 = __builtin_elementwise_fma(-(m3), v9, t11);
    f32 t16 = __builtin_elementwise_fma(-(m3), v7, t13);
    f32 t17 = __builtin_elementwise_fma(v8, m3, t14);
    f32 t18 = v6 * m3;
    f32 t19 = __builtin_elementwise_fma(-(m0), v9, t18);
    f32 t20 = __builtin_elementwise_fma(v9, m1, t16);
    f32 t21 = __builtin_elementwise_fma(m0, v6, -(t15));
    f32 t22 = __builtin_elementwise_fma(-(m1), v8, t19);
    v4f t23 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t24 = __builtin_elementwise_fma(v7, m2, t22);
    f32 t25 = t20 * t20;
    f32 t26 = __builtin_elementwise_fma(t17, t17, t25);
    f32 t27 = __builtin_elementwise_fma(t24, t24, t26);
    f32 t28 = __builtin_elementwise_fma(t21, t21, t27);
    v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t23, 0);
    f64 v10 = At<f64>(G_71013BF2E0, 0);
    v4f t30 = vcombine_f32(vget_low_f32(vmaxq_f32(t29, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t31 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t30)), vdup_n_f32(0));
    v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t31)), vdup_n_f32(0));
    v4f t33 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t30, t32)), vdup_n_f32(0));
    v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t31, t33)), vdup_n_f32(0));
    v4f t35 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t34)), vdup_n_f32(0));
    v4f t36 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t30, t35)), vdup_n_f32(0));
    v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t36)), vdup_n_f32(0));
    f32 t38 = t21 * vgetq_lane_f32(t37, 0);
    f32 t39 = t17 * vgetq_lane_f32(t37, 0);
    f32 t40 = t20 * vgetq_lane_f32(t37, 0);
    f32 t41 = t24 * vgetq_lane_f32(t37, 0);
    return {t38, t39, t40, t41};
}
