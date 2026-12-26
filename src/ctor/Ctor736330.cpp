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

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 powf(f32, f32) __asm__("powf");

struct Obj736330 {
    u8 mPad00[0x20];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
};

struct Arg1_736330 {
    u8 mPad00[0x90];
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
};

Floats3f Fn_7100736330(Obj736330* self, Arg1_736330* a1, f32 f0) __asm__("Fn_7100736330");

// 0x7100736330
Floats3f Fn_7100736330(Obj736330* self, Arg1_736330* a1, f32 f0) {
    f32 v0 = a1->mUnk90;
    f32 v1 = a1->mUnk94;
    f32 v2 = a1->mUnk98;
    f32 t2 = __builtin_elementwise_fma(v2, v2, __builtin_elementwise_fma(v1, v1, v0 * v0));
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
        m0 = t2 * vgetq_lane_f32(vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0)), 0);
    }
    f32 r0 = EvaluateCurveRaw(self, 0, m0);
    u64 xj0_0 = JUNK_X(0);
    u32 v4 = (u32)(s8)self->mUnk2A;
    f32 m22;
    if (v4 == 1) {
        f32 v5 = self->mUnk20;  // cold
        f32 v6 = self->mUnk24;  // cold
        f32 t15 = ((v5 - r0) >= 0.0f) ? v5 : r0;  // cold
        m22 = ((t15 - v6) >= 0.0f) ? v6 : t15;  // cold
    } else {
        f32 m16;
        if (v4 == 2) {
            f32 v7 = self->mUnk20;  // cold
            f32 v8 = self->mUnk24;  // cold
            f32 t18 = v8 - v7;  // cold
            f32 m11;  // cold
            if (!(t18 > 0.0f)) {  // cold
                m11 = v7;  // cold
            } else {
                f32 m7;  // cold
                if (r0 > (v8 + 1.1920928955078125e-07f)) {  // cold
                    f32 t21 = (r0 - v8) / t18;  // cold
                    u32 t22 = t21 != t21 ? 0 : t21 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t21 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t21;  // cold
                    f32 t24 = (f32)(s32)(t22 + 1);  // cold
                    m7 = __builtin_elementwise_fma(-t18, t24, r0);  // cold
                } else {
                    f32 m4;  // cold
                    if (!(r0 < (v7 + -1.1920928955078125e-07f))) {  // cold
                        m4 = r0;  // cold
                    } else {
                        f32 t28 = (r0 - v7) / t18;  // cold
                        u32 t29 = t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28;  // cold
                        u32 t30 = (u32)(((s32)(t29 - 0) < 0) ? -t29 : t29);  // cold
                        f32 t32 = (f32)(s32)(t30 + 1);  // cold
                        m4 = __builtin_elementwise_fma(t18, t32, r0);  // cold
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
    if (!(m22 < 1.0f)) {
        f32 v9 = a1->mUnk90;  // cold
        f32 v10 = a1->mUnk94;  // cold
        f32 v11 = a1->mUnk98;  // cold
        m28 = v9;  // cold
        m29 = v10;  // cold
        m30 = v11;  // cold
    } else {
        f32 r1 = powf(m22, f0 * 60.0f);
        u64 xj1_0 = JUNK_X(0);
        f32 v12 = a1->mUnk90;
        f32 v13 = a1->mUnk94;
        f32 v14 = a1->mUnk98;
        m28 = r1 * v12;
        m29 = r1 * v13;
        m30 = r1 * v14;
    }
    return {m28, m29, m30};
}
