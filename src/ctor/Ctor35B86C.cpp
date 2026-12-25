// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj35B86C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 Init35B86C(Obj35B86C* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x710035B86C
u32 Init35B86C(Obj35B86C* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 t0 = f0 * f0;
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 v4 = self->mUnk08;
    f32 t1 = v1 * v3;
    f32 t2 = __builtin_elementwise_fma(v0, v2, t1);
    f32 t3 = t2 - v4;
    f32 t4 = v0 * t3;
    f32 t5 = v1 * t3;
    f32 t6 = v2 - t4;
    f32 t7 = v3 - t5;
    f32 t8 = t6 - v2;
    f32 t9 = t7 - v3;
    [[gnu::nodebug]] f32 t10 = t9 * t9;
    f32 t11 = __builtin_elementwise_fma(t8, t8, t10);
    f32 v5 = At<f32>(G_71013BEEAC, 0);
    f32 t12 = __builtin_fabsf(t11 - t0);
    if (t12 < v5) {
        At<f32>(a2, 0x4) = t7;  // cold
        At<f32>(a2, 0x0) = t6;  // cold
        At<f32>(a3, 0x0) = t6;  // cold
        At<f32>(a3, 0x4) = t7;  // cold
        return 0x1;  // cold
    } else {
        if (!(t11 < t0)) {
            return 0x0;  // cold
        } else {
            f32 t13 = t0 - t11;
            f32 m0;
            if (!(t13 > 0.0f)) {
                m0 = 0.0f;  // cold
            } else {
                v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v6 = At<f64>(G_71013BF2E0, 0);
                v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t14, 0);
                v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                f32 t24 = t13 * vgetq_lane_f32(t23, 0);
                m0 = t24;
            }
            f32 t25 = -(v1 * m0);
            f32 t26 = v0 * m0;
            f32 t27 = t6 + t25;
            f32 t28 = t7 + t26;
            f32 t29 = t6 - t25;
            f32 t30 = t7 - t26;
            At<f32>(a2, 0x0) = t27;
            At<f32>(a2, 0x4) = t28;
            At<f32>(a3, 0x0) = t29;
            At<f32>(a3, 0x4) = t30;
            return 0x2;
        }
    }
}
