// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3d {
    f64 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF538[] __asm__("g_71013BF538") __attribute__((aligned(8)));
extern u8 G_710182C7D0[] __asm__("g_710182C7D0") __attribute__((aligned(8)));

struct ObjD4D2F0 {
    u8 mData[1];
};

Floats3d InitD4D2F0(ObjD4D2F0* self);

// 0x7100D4D2F0
Floats3d InitD4D2F0(ObjD4D2F0* self) {
    f64 v0 = At<f64>(G_71013BF538, 0);
    v4f t0 = vcombine_f32(vrsqrte_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    f64 t1 = (f64)vgetq_lane_f32(t0, 0);
    f64 t2 = -(t1 * t1);
    f64 t3 = __builtin_elementwise_fma(t2, 1.5, 1.5);
    f64 t4 = t3 * t1;
    f64 t5 = -(t4 * t4);
    [[gnu::nodebug]] f64 t6 = __builtin_elementwise_fma(t5, 1.5, 1.5);
    f64 t7 = t4 * t6;
    f64 t8 = -(t7 * t7);
    f64 t9 = __builtin_elementwise_fma(t8, 1.5, 1.5);
    f64 t10 = t7 * t9;
    f64 t11 = -(t10 * t10);
    [[gnu::nodebug]] f64 t12 = __builtin_elementwise_fma(t11, 1.5, 1.5);
    f64 t13 = t10 * t12;
    f64 t14 = t13 * 3.0;
    At<f64>(G_710182C7D0, 0) = t14;
    return {t14, 3.0, 1.5};
}
