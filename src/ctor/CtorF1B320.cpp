// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7100686CB0() __asm__("Fn_7100686CB0");
Floats3f Fn_ParamEntityPos2AD430(void*, void*) __asm__("_Z20ParamEntityPos2AD430PK8ParamSetP11EntityWorld");

struct ObjF1B320 {
    u8 mData[1];
};

Floats3f GetF1B320(ObjF1B320* self, u8* a1, u8* a2);

// 0x7100F1B320
Floats3f GetF1B320(ObjF1B320* self, u8* a1, u8* a2) {
    u32 v0 = (u32)At<u16>(a1, 0x8C);
    f32 m0;
    f32 m1;
    f32 m2;
    u64 m4;
    if (((v0 >> 7) & 1) != 0) {
        Floats3f r0 = Fn_ParamEntityPos2AD430(a1, self);
        m0 = r0.f0;
        m1 = r0.f1;
        m2 = r0.f2;
        m4 = 0x0;
    } else {
        f64 v1 = At<f64>(a2, 0x28);
        f64 v2 = At<f64>(a2, 0x30);
        f64 v3 = At<f64>(a2, 0x38);
        f64 v4 = At<f64>(a2, 0x120);
        f64 v5 = At<f64>(a2, 0x128);
        f64 t0 = v2 - v5;
        f64 v6 = At<f64>(a2, 0x50);
        f64 v7 = At<f64>(a2, 0x58);
        f64 t1 = v7 - v5;
        f64 v8 = At<f64>(a2, 0x60);
        f64 t2 = v1 - v4;
        f64 t3 = v6 - v4;
        f64 v9 = At<f64>(a2, 0x130);
        f32 t4 = (f32)t0;
        f32 t5 = (f32)t1;
        f64 t6 = v3 - v9;
        f64 t7 = v8 - v9;
        f32 t8 = (f32)t2;
        f32 t9 = (f32)t3;
        f32 t10 = t4 - t5;
        f32 t11 = (f32)t6;
        f32 t12 = (f32)t7;
        f32 t13 = t8 - t9;
        f32 t14 = t11 - t12;
        f32 r1 = Fn_7100686CB0();
        v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r1, vdupq_n_f32(0), 0), 0), t15, 0);
        v4f t17 = vcombine_f32(vrecpe_f32(vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vrecps_f32(vget_low_f32(t17), vget_low_f32(t16)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t18)), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t16)), vdup_n_f32(0));
        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t20)), vdup_n_f32(0));
        f32 t22 = t13 * vgetq_lane_f32(t21, 0);
        f32 t23 = t10 * vgetq_lane_f32(t21, 0);
        f32 t24 = t14 * vgetq_lane_f32(t21, 0);
        m0 = t22;
        m1 = t23;
        m2 = t24;
        m4 = 0x0;
    }
    return {m0, m1, m2};
}
