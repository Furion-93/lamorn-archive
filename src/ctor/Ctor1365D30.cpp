// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj1365D30 {
    u8 mData[1];
};

f32 Get1365D30(Obj1365D30* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6);

// 0x7101365D30
f32 Get1365D30(Obj1365D30* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    f32 t0 = f0 * f0;
    f32 t1 = __builtin_elementwise_fma(f1, f1, t0);
    v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t3 = __builtin_elementwise_fma(f2, f2, t1);
    f32 m0;
    if (!(t3 > 0.0f)) {
        m0 = 0.0f;
    } else {
        f64 v0 = G_71013BF2E0;
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t2, 0);
        v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        f32 t13 = t3 * vgetq_lane_f32(t12, 0);
        m0 = t13;
    }
    f32 t14 = f3 * f3;
    f32 t15 = __builtin_elementwise_fma(f4, f4, t14);
    f32 t16 = __builtin_elementwise_fma(f5, f5, t15);
    f32 m38;
    u64 m48;
    if (!(t16 > 0.0f)) {
        m38 = 0.0f;
        m48 = (u64)(u64)self;
    } else {
        f32 m19;
        u64 m29;
        if (!(m0 > 1.1920928955078125e-07f)) {
            m19 = 0.0f;
            m29 = (u64)(u64)self;
        } else {
            v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), t2, 0);
            f64 v1 = G_71013BF2E0;
            v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(t17, vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vrsqrte_f32(vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t18), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
            f32 t26 = t16 * vgetq_lane_f32(t25, 0);
            f32 m1;
            u64 m10;
            if (!(t26 > 1.1920928955078125e-07f)) {
                m1 = 0.0f;
                m10 = (u64)(u64)self;
            } else {
                f32 t27 = f1 * f4;
                f32 t28 = __builtin_elementwise_fma(f0, f3, t27);
                f32 t29 = m0 * t26;
                f32 t30 = __builtin_elementwise_fma(f2, f5, t28);
                f32 t31 = t30 / t29;
                f32 t32 = -1.0f - t31;
                f32 t33 = (t32 >= 0.0f) ? -1.0f : t31;
                f32 t34 = t33 + -1.0f;
                f32 t35 = (t34 >= 0.0f) ? 1.0f : t33;
                f32 r0 = Fn_acosf(t35);
                u64 xj0_0 = JUNK_X(0);
                m1 = r0;
                m10 = xj0_0;
            }
            m19 = m1;
            m29 = m10;
        }
        m38 = m19;
        m48 = m29;
    }
    f32 v2 = G_71013BE478;
    f32 t36 = f6 * v2;
    f32 t37 = (m38 > t36) ? t36 : m38;
    return t37;
}
