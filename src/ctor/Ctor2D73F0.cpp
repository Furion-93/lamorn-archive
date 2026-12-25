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

extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));

struct Obj2D73F0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats4f Get2D73F0(Obj2D73F0* self, u8* a1);

// 0x71002D73F0
Floats4f Get2D73F0(Obj2D73F0* self, u8* a1) {
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk04;
    f32 t0 = v1 - v3;
    f32 v4 = At<f32>(a1, 0x8);
    f32 v5 = self->mUnk08;
    f32 v6 = At<f32>(G_71013BEF18, 0);
    f32 t1 = v0 - v2;
    f32 t2 = v4 - v5;
    f32 t3 = t0 * t0;
    f32 t4 = __builtin_elementwise_fma(t1, t1, t3);
    f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
    v4f m0;
    if (!(t5 > v6)) {
        m0 = vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0);  // cold
    } else {
        v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
        v4f t8 = vcombine_f32(vrecpe_f32(vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));
        m0 = t12;
    }
    f32 t13 = t1 * vgetq_lane_f32(m0, 0);
    f32 t14 = t0 * vgetq_lane_f32(m0, 0);
    f32 t15 = t2 * vgetq_lane_f32(m0, 0);
    [[gnu::nodebug]] f32 t16 = v3 * t14;
    f32 t17 = __builtin_elementwise_fma(v2, t13, t16);
    f32 t18 = __builtin_elementwise_fma(v5, t15, t17);
    return {t13, t14, t15, t18};
}
