// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats4f Fn_RotationToQuat113A7C(void*) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C");
f64 Fn_acos(f64) __asm__("acos");

struct Obj11399C {
    u8 mData[1];
};

Floats3f Get11399C(Obj11399C* self);

// 0x710011399C
Floats3f Get11399C(Obj11399C* self) {
    Floats4f r0 = Fn_RotationToQuat113A7C(self);
    f64 t0 = (f64)r0.f0;
    f64 t1 = -1.0 - t0;
    f64 t2 = (t1 >= 0.0) ? -1.0 : t0;
    f64 t3 = t2 + -1.0;
    f64 t4 = (t3 >= 0.0) ? 1.0 : t2;
    f64 r1 = Fn_acos(t4);
    f32 t5 = r0.f1 * r0.f1;
    f32 t6 = __builtin_elementwise_fma(r0.f2, r0.f2, t5);
    f32 t7 = __builtin_elementwise_fma(r0.f3, r0.f3, t6);
    f32 m1;
    if (!(t7 > 0.0f)) {
        m1 = 0.0f;
    } else {
        v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v0 = At<f64>(G_71013BF2E0, 0);
        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t8, 0);
        v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
        f32 t18 = t7 * vgetq_lane_f32(t17, 0);
        m1 = t18;
    }
    f32 t19 = __builtin_fabsf(m1);
    f32 v1 = At<f32>(G_71013BEEAC, 0);
    f32 m2;
    f32 m3;
    f32 m4;
    if (t19 < v1) {
        m2 = 0.0f;
        m3 = 0.0f;
        m4 = 0.0f;
    } else {
        f64 t20 = r1 + r1;
        f32 t21 = (f32)t20;
        f32 t22 = t21 / m1;
        f32 t23 = r0.f1 * t22;
        f32 t24 = r0.f2 * t22;
        f32 t25 = r0.f3 * t22;
        m2 = t23;
        m3 = t24;
        m4 = t25;
    }
    return {m2, m3, m4};
}
