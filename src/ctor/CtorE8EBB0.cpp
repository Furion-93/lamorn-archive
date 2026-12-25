// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");

struct ObjE8EBB0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

Floats2f Fn_7100E8EBB0(ObjE8EBB0* self) __asm__("Fn_7100E8EBB0");

// 0x7100E8EBB0
Floats2f Fn_7100E8EBB0(ObjE8EBB0* self) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    u32 t0 = __builtin_bit_cast(u32, v1);
    u32 t1 = __builtin_bit_cast(u32, v0);
    u32 t2 = (u32)(t0 & 0x7F800000u);
    u32 t3 = (u32)(0x7F800000u & ~ t1);
    if ((t3 != 0x0u) ? t2 == 0x7F800000u : 1) {
        return Floats2f{v0, v1};
    } else {
        f32 t4 = v1 * v1;
        f32 t5 = __builtin_elementwise_fma(v0, v0, t4);
        f32 v2 = G_71013BE960;
        if (t5 >= v2) {
            f32 t6 = v0 * v0;  // cold
            f32 t7 = __builtin_elementwise_fma(v1, v1, t6);  // cold
            f32 m0;  // cold
            if (!(t7 > 0.0f)) {  // cold
                m0 = 0.0f;
            } else {  // cold
                v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v3 = G_71013BF2E0;
                v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t8, 0);
                v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                f32 t18 = t7 * vgetq_lane_f32(t17, 0);
                m0 = t18;
            }
            f32 t19 = 1.0f / m0;  // cold
            f32 t20 = v0 * t19;  // cold
            f32 t21 = v1 * t19;  // cold
            f32 t22 = __builtin_fabsf(t20);  // cold
            f32 t23 = __builtin_fabsf(t21);  // cold
            if (!(t22 > t23)) {  // cold
                f32 t24 = v1 / t23;
                f32 t25 = -1.0f - t24;
                f32 t26 = v0 / t23;
                f32 t27 = -1.0f - t26;
                f32 t28 = (t25 >= 0.0f) ? -1.0f : t24;
                f32 t29 = t28 + -1.0f;
                f32 t30 = (t29 >= 0.0f) ? 1.0f : t28;
                f32 t31 = (t27 >= 0.0f) ? -1.0f : t26;
                f32 t32 = t31 + -1.0f;
                f32 t33 = (t32 >= 0.0f) ? 1.0f : t31;
                return Floats2f{t33, t30};
            } else {  // cold
                f32 t34 = v0 / t22;
                f32 t35 = -1.0f - t34;
                f32 t36 = v1 / t22;
                f32 t37 = -1.0f - t36;
                f32 t38 = (t35 >= 0.0f) ? -1.0f : t34;
                f32 t39 = t38 + -1.0f;
                f32 t40 = (t39 >= 0.0f) ? 1.0f : t38;
                f32 t41 = (t37 >= 0.0f) ? -1.0f : t36;
                f32 t42 = t41 + -1.0f;
                f32 t43 = (t42 >= 0.0f) ? 1.0f : t41;
                return Floats2f{t40, t43};
            }
        } else {
            return Floats2f{v0, v1};
        }
    }
}
