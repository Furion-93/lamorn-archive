// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats4f QuatFromEuler(void*) __asm__("_Z13QuatFromEulerRK11EulerAngles");
f64 acos(f64) __asm__("acos");

struct Obj1A71BC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats3f Fn_71001A71BC(Obj1A71BC* self) __asm__("Fn_71001A71BC");

// 0x71001A71BC
Floats3f Fn_71001A71BC(Obj1A71BC* self) {
    f32 v0 = self->mUnk04;
    f32 v1 = self->mUnk08;
    f32 v2 = G_71013BEEAC;
    f32 t0 = __builtin_fabsf(v1);
    u32 t3 = (u32)((!(t0 < v2)) ? 1 : 0);
    f32 t4 = (!(t0 < v2)) ? (v1 * 0.0f) : 0.0f;
    f32 t5 = (!(t0 < v2)) ? v1 : 0.0f;
    f32 m0;
    u32 m3;
    f32 m2;
    f32 m1;
    if (__builtin_fabsf(v0) < v2) {
        m0 = t4;
        m3 = t3;
        m2 = t5;
        m1 = t4;
    } else {
        f32 t6 = v0 * 0.0f;
        u32 t7 = (u32)((!(t0 < v2)) ? 2 : 0 + 1);
        m0 = t6;
        m3 = t7;
        m2 = t6;
        m1 = v0;
    }
    f32 v3 = self->mUnk00;
    f32 t8 = __builtin_fabsf(v3);
    f32 t9 = v3 * 0.0f;
    f32 t10 = (t8 < v2) ? m0 : v3;
    u32 t11 = (u32)((!(t8 < v2)) ? m3 + 1 : m3);
    f32 t12 = (t8 < v2) ? m2 : t9;
    f32 t13 = (t8 < v2) ? m1 : t9;
    f32 m10;
    f32 m11;
    f32 m13;
    u64 m20;
    if (t11 >= 2) {
        Floats4f r0 = QuatFromEuler(self);
        f64 t14 = (f64)r0.f0;
        f64 t16 = ((-1.0 - t14) >= 0.0) ? -1.0 : t14;
        f64 r1 = acos(((t16 + -1.0) >= 0.0) ? 1.0 : t16);
        u64 xj1_0 = JUNK_X(0);
        f32 t20 = __builtin_elementwise_fma(r0.f2, r0.f2, r0.f1 * r0.f1);
        f32 t21 = __builtin_elementwise_fma(r0.f3, r0.f3, t20);
        f32 m5;
        if (!(t21 > 0.0f)) {
            m5 = 0.0f;
        } else {
            v4f t22 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v4 = G_71013BF2E0;
            v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t22, 0);
            v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t24)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t24, t26)), vdup_n_f32(0));
            v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t27)), vdup_n_f32(0));
            v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t28)), vdup_n_f32(0));
            v4f t30 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t24, t29)), vdup_n_f32(0));
            m5 = t21 * vgetq_lane_f32(vcombine_f32(vget_low_f32(vmulq_f32(t28, t30)), vdup_n_f32(0)), 0);
        }
        f32 m7;
        f32 m8;
        f32 m9;
        if (__builtin_fabsf(m5) < v2) {
            m7 = 0.0f;
            m8 = 0.0f;
            m9 = 0.0f;
        } else {
            f32 t35 = (f32)(r1 + r1);
            f32 t36 = t35 / m5;
            m7 = r0.f1 * t36;
            m8 = r0.f2 * t36;
            m9 = r0.f3 * t36;
        }
        m10 = m7;
        m11 = m8;
        m13 = m9;
        m20 = xj1_0;
    } else {
        m10 = t10;
        m11 = t12;
        m13 = t13;
        m20 = (u64)self;
    }
    return {m10, m11, m13};
}
