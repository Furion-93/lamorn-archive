// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj1EC570 {
    f32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    f32 mUnk08;  // 0x08
};

struct Arg2_1EC570 {
    f32 mUnk00;  // 0x00
};

Floats4f Fn_71001EC570(Obj1EC570* self, u8* a1, Arg2_1EC570* a2, u8* a3) __asm__("Fn_71001EC570");

// 0x71001EC570
Floats4f Fn_71001EC570(Obj1EC570* self, u8* a1, Arg2_1EC570* a2, u8* a3) {
    f32 v0 = self->mUnk00;
    f32 v1 = At<f32>(kEpsilon, 0);
    v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    void* m7;
    f32 m2;
    void* m8;
    if (__builtin_fabsf(v0) < v1) {
        m7 = a1;
        m2 = 0.0f;
        m8 = a3;
    } else {
        f32 v2 = At<f32>(a1, 0);
        v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v0, vdupq_n_f32(0), 0), 0), t1, 0);
        v4f t3 = vcombine_f32(vrecpe_f32(vget_low_f32(t2)), vdup_n_f32(0));
        [[gnu::nodebug]] f32 t4 = v2 * vgetq_lane_f32(t3, 0);
        f32 t5 = At<f32>(a3, 0) * t4;
        At<f32>(a3, 0) = t5;
        f32 m0;
        if (__builtin_fabsf(t5) < v1) {
            m0 = 0.0f;
        } else {
            v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t1, 0);
            m0 = At<f32>(a1, 0) * vgetq_lane_f32(vcombine_f32(vrecpe_f32(vget_low_f32(t7)), vdup_n_f32(0)), 0);
        }
        m7 = a1;
        m2 = m0;
        m8 = a3;
    }
    f32 v5 = self->mUnk08;
    f32 m14;
    if (__builtin_fabsf(v5) < v1) {
        m14 = m2;
    } else {
        f32 v6 = At<f32>(m7, 0x8);
        v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v5, vdupq_n_f32(0), 0), 0), t1, 0);
        v4f t12 = vcombine_f32(vrecpe_f32(vget_low_f32(t11)), vdup_n_f32(0));
        [[gnu::nodebug]] f32 t13 = v6 * vgetq_lane_f32(t12, 0);
        f32 t14 = At<f32>(m8, 0x8) * t13;
        At<f32>(m8, 0x8) = t14;
        f32 m11;
        if (m2 == 0.0f) {
            f32 m9;  // cold
            if (__builtin_fabsf(t14) < v1) {  // cold
                m9 = m2;  // cold
            } else {
                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t1, 0);  // cold
                v4f t17 = vcombine_f32(vrecpe_f32(vget_low_f32(t16)), vdup_n_f32(0));  // cold
                m9 = At<f32>(m7, 0x8) * vgetq_lane_f32(t17, 0);  // cold
            }
            m11 = m9;  // cold
        } else {
            m11 = m2;
        }
        m14 = m11;
    }
    f32 t19 = __builtin_fabsf(m14);
    v4f m19;
    f32 m20;
    f32 m21;
    f32 m22;
    if (t19 < v1) {
        m19 = t1;
        m20 = v1;
        m21 = m14;
        m22 = t19;
    } else {
        f32 t20 = a2->mUnk00 * 0.5f;
        v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m14, vdupq_n_f32(0), 0), 0), t1, 0);
        f32 v10 = At<f32>(m7, 0x4);
        v4f t22 = vcombine_f32(vrecpe_f32(vget_low_f32(t21)), vdup_n_f32(0));
        f32 t24 = __builtin_elementwise_fma(v10, vgetq_lane_f32(t22, 0), m14 * t20);
        At<f32>(m8, 0x4) = t24;
        m19 = t22;
        m20 = v10;
        m21 = t24;
        m22 = t20;
    }
    return {vgetq_lane_f32(m19, 0), m20, m21, m22};
}
