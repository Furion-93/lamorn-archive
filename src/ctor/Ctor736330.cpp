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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj736330 {
    u8 mPad0[0x20];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
};

Floats3f Fn_7100736330(Obj736330* self, u8* a1, f32 f0) __asm__("Fn_7100736330");

// 0x7100736330
Floats3f Fn_7100736330(Obj736330* self, u8* a1, f32 f0) {
    f32 v0 = At<f32>(a1, 0x90);
    f32 v1 = At<f32>(a1, 0x94);
    f32 v2 = At<f32>(a1, 0x98);
    f32 t0 = v0 * v0;
    f32 t1 = __builtin_elementwise_fma(v1, v1, t0);
    f32 t2 = __builtin_elementwise_fma(v2, v2, t1);
    f32 m0;
    if (!(t2 > 0.0f)) {
        m0 = 0.0f;  // cold
    } else {
        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v3 = G_71013BF2E0;
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
        v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        f32 t13 = t2 * vgetq_lane_f32(t12, 0);
        m0 = t13;
    }
    f32 r0 = Fn_EvaluateCurveRaw(self, 0x0, m0);
    u64 xj0_0 = JUNK_X(0);
    u32 v4 = (u32)(s8)self->mUnk2A;
    f32 m22;
    if (v4 == 0x1u) {
        f32 v5 = self->mUnk20;  // cold
        f32 v6 = self->mUnk24;  // cold
        f32 t14 = v5 - r0;  // cold
        f32 t15 = (t14 >= 0.0f) ? v5 : r0;  // cold
        f32 t16 = t15 - v6;  // cold
        f32 t17 = (t16 >= 0.0f) ? v6 : t15;  // cold
        m22 = t17;  // cold
    } else {
        f32 m16;
        if (v4 == 0x2u) {
            f32 v7 = self->mUnk20;  // cold
            f32 v8 = self->mUnk24;  // cold
            f32 t18 = v8 - v7;  // cold
            f32 m11;  // cold
            if (!(t18 > 0.0f)) {  // cold
                m11 = v7;  // cold
            } else {
                f32 t19 = v8 + 1.1920928955078125e-07f;  // cold
                f32 m7;  // cold
                if (r0 > t19) {  // cold
                    f32 t20 = r0 - v8;  // cold
                    f32 t21 = t20 / t18;  // cold
                    u32 t22 = (u32)(t21 != t21 ? 0 : t21 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t21 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t21);  // cold
                    u32 t23 = (u32)(t22 + 0x1u);  // cold
                    f32 t24 = (f32)(s32)t23;  // cold
                    f32 t25 = __builtin_elementwise_fma(-(t18), t24, r0);  // cold
                    m7 = t25;  // cold
                } else {
                    f32 t26 = v7 + -1.1920928955078125e-07f;  // cold
                    f32 m4;  // cold
                    if (!(r0 < t26)) {  // cold
                        m4 = r0;  // cold
                    } else {
                        f32 t27 = r0 - v7;  // cold
                        f32 t28 = t27 / t18;  // cold
                        u32 t29 = (u32)(t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28);  // cold
                        u32 t30 = (u32)(((s32)(t29 - 0x0u) < 0) ? -t29 : t29);  // cold
                        u32 t31 = (u32)(t30 + 0x1u);  // cold
                        f32 t32 = (f32)(s32)t31;  // cold
                        f32 t33 = __builtin_elementwise_fma(t18, t32, r0);  // cold
                        m4 = t33;  // cold
                    }
                    m7 = m4;  // cold
                }
                m11 = m7;  // cold
            }
            m16 = m11;  // cold
        } else {
            m16 = r0;
        }
        m22 = m16;
    }
    f32 m28;
    f32 m29;
    f32 m30;
    u64 m33;
    if (!(m22 < 1.0f)) {
        f32 v9 = At<f32>(a1, 0x90);  // cold
        f32 v10 = At<f32>(a1, 0x94);  // cold
        f32 v11 = At<f32>(a1, 0x98);  // cold
        m28 = v9;  // cold
        m29 = v10;  // cold
        m30 = v11;  // cold
        m33 = xj0_0;  // cold
    } else {
        f32 t34 = f0 * 60.0f;
        f32 r1 = Fn_powf(m22, t34);
        u64 xj1_0 = JUNK_X(0);
        f32 v12 = At<f32>(a1, 0x90);
        f32 v13 = At<f32>(a1, 0x94);
        f32 v14 = At<f32>(a1, 0x98);
        f32 t35 = r1 * v13;
        f32 t36 = r1 * v12;
        f32 t37 = r1 * v14;
        m28 = t36;
        m29 = t35;
        m30 = t37;
        m33 = xj1_0;
    }
    return {m28, m29, m30};
}
