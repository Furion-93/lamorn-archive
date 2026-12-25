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

struct Obj1204E2C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

Floats4f Get1204E2C(Obj1204E2C* self);

// 0x7101204E2C
Floats4f Get1204E2C(Obj1204E2C* self) {
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    u64 v2 = self->mUnk00;
    f32 v3 = At<f32>((void*)v2, 0x0);
    f32 v4 = At<f32>((void*)v2, 0x4);
    f32 v5 = At<f32>((void*)v0, 0x0);
    f32 v6 = At<f32>((void*)v0, 0x4);
    f32 t0 = v4 - v6;
    f32 v7 = At<f32>((void*)v0, 0x8);
    f32 t1 = v3 - v5;
    f32 v8 = At<f32>((void*)v2, 0x8);
    f32 t2 = v8 - v7;
    f32 t3 = t1 * t1;
    f32 t4 = __builtin_elementwise_fma(t0, t0, t3);
    f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
    if (!(t5 > 0.0f)) {
        f32 v9 = At<f32>((void*)v1, 0x144);  // cold
        u64 v10 = self->mUnk18;  // cold
        f32 v11 = At<f32>((void*)v10, 0x0);  // cold
        f32 t6 = __builtin_elementwise_fma(v9, v11, 0.0f);  // cold
        f32 t7 = t6 + -10.0f;  // cold
        f32 t8 = (t7 >= 0.0f) ? 10.0f : t6;  // cold
        return Floats4f{t8, t6, t7, v11};  // cold
    } else {
        v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v12 = At<f64>(G_71013BF2E0, 0);
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t9, 0);
        v4f t11 = vcombine_f32(vget_low_f32(vmaxq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
        f32 t19 = t5 * vgetq_lane_f32(t18, 0);
        f32 v13 = At<f32>((void*)v1, 0x144);
        u64 v14 = self->mUnk18;
        f32 v15 = At<f32>((void*)v14, 0x0);
        if (!(t19 > 10.0f)) {
            f32 t20 = __builtin_elementwise_fma(v13, v15, t19);  // cold
            f32 t21 = t20 + -10.0f;  // cold
            f32 t22 = (t21 >= 0.0f) ? 10.0f : t20;  // cold
            return Floats4f{t22, t20, t21, v15};  // cold
        } else {
            f32 t23 = __builtin_elementwise_fma(-(v13), v15, t19);
            f32 t24 = t23 + -10.0f;
            f32 t25 = (t24 >= 0.0f) ? t23 : 10.0f;
            return Floats4f{t25, t23, t24, v15};
        }
    }
}
