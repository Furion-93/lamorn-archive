// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats2f Fn_Normalize2(void*) __asm__("_Z10Normalize2PK4Vec2");

struct Obj13258DC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x90];
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
};

Floats3f Init13258DC(Obj13258DC* self);

// 0x71013258DC
Floats3f Init13258DC(Obj13258DC* self) {
    alignas(8) u8 loc18[0x8];
    f32 v0 = self->mUnkA8;
    f32 v1 = self->mUnkAC;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t1 = v1 * v1;
    f32 t2 = __builtin_elementwise_fma(v0, v0, t1);
    f32 t3 = -(v0);
    At<f32>(loc18, 0x0) = v1;
    At<f32>(loc18, 0x4) = t3;
    f32 m2;
    if (!(t2 > 0.0f)) {
        m2 = 0.0f;  // cold
    } else {
        f64 v2 = At<f64>(G_71013BF2E0, 0);
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vget_low_f32(vmulq_f32(t6, t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t5, t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vget_low_f32(vmulq_f32(t6, t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t5, t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t11)), vdup_n_f32(0));
        f32 t13 = t2 * vgetq_lane_f32(t12, 0);
        m2 = t13;
    }
    u64 v3 = self->mUnk10;
    f32 v4 = At<f32>((void*)v3, 0x1E8);
    f32 m20;
    f32 m21;
    if (m2 > v4) {
        Floats2f r0 = Fn_Normalize2((loc18 + 0x0));  // warm 1
        f32 v5 = At<f32>((void*)v3, 0x1F4);  // warm 1
        f32 t14 = r0.f0 * v5;  // warm 1
        f32 t15 = v5 * r0.f1;  // warm 1
        m20 = t14;  // warm 1
        m21 = t15;  // warm 1
    } else {
        f32 t16 = __builtin_fabsf(m2);
        f32 v6 = At<f32>(G_71013BEEAC, 0);
        f32 m13;
        f32 n13;
        if (t16 < v6) {
            m13 = 0.0f;  // warm 1
            n13 = 0.0f;  // warm 1
        } else {
            f32 m6;
            f32 n6;
            if (!(v4 > 0.0f)) {
                m6 = 0.0f;
                n6 = 0.0f;
            } else {
                f32 t17 = m2 / v4;
                f32 v7 = At<f32>((void*)v3, 0x1F4);
                f32 t18 = t17 * v7;
                f32 m3;
                if (!(t2 > 0.0f)) {
                    m3 = 0.0f;  // warm 1
                } else {
                    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t0, 0);
                    f64 v8 = At<f64>(G_71013BF2E0, 0);
                    v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t20, t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t20, t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t26)), vdup_n_f32(0));
                    f32 t28 = t2 * vgetq_lane_f32(t27, 0);
                    m3 = t28;
                }
                f32 t29 = 1.0f / m3;
                f32 t30 = v1 * t29;
                f32 t31 = t29 * t3;
                f32 t32 = t18 * t30;
                f32 t33 = t18 * t31;
                m6 = t32;
                n6 = t33;
            }
            m13 = m6;
            n13 = n6;
        }
        m20 = m13;
        m21 = n13;
    }
    return Floats3f{m20, m21, 0.0f};
}
