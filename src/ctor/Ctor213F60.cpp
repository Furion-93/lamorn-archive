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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj213F60 {
    u8 mPad0[0x20];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
    u8 mPad2B[0x5];
    u32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
};

f32 Fn_7100213F60(Obj213F60* self, u8* a1, u8* a2) __asm__("Fn_7100213F60");

// 0x7100213F60
f32 Fn_7100213F60(Obj213F60* self, u8* a1, u8* a2) {
    u32 v0 = self->mUnk30;
    f32 m60;
    u64 m68;
    if (v0 != 0x1u) {
        f32 m29;
        u64 m37;
        if (v0 != 0x2u) {
            m29 = 1.0f;
            m37 = (u64)(u64)self;
        } else {
            f32 v1 = At<f32>(a1, 0x0);
            f32 v2 = At<f32>(a1, 0x4);
            f32 v3 = At<f32>(a2, 0x0);
            f32 v4 = At<f32>(a2, 0x4);
            f32 t0 = v2 - v4;
            f32 v5 = At<f32>(a2, 0x8);
            f32 t1 = v1 - v3;
            f32 v6 = At<f32>(a1, 0x8);
            f32 t2 = v6 - v5;
            f32 t3 = t1 * t1;
            f32 t4 = __builtin_elementwise_fma(t0, t0, t3);
            f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
            f32 m0;
            if (!(t5 > 0.0f)) {
                m0 = 0.0f;
            } else {
                v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v7 = G_71013BF2E0;
                v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
                v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
                v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                f32 t16 = t5 * vgetq_lane_f32(t15, 0);
                m0 = t16;
            }
            f32 r0 = Fn_EvaluateCurveRaw(self, 0x0, m0);
            u64 xj0_0 = JUNK_X(0);
            u32 v8 = (u32)(s8)self->mUnk2A;
            f32 m23;
            if (v8 == 0x1u) {
                f32 v9 = self->mUnk20;
                f32 v10 = self->mUnk24;
                f32 t17 = v9 - r0;
                f32 t18 = (t17 >= 0.0f) ? v9 : r0;
                f32 t19 = t18 - v10;
                f32 t20 = (t19 >= 0.0f) ? v10 : t18;
                m23 = t20;
            } else {
                f32 m17;
                if (v8 != 0x2u) {
                    m17 = r0;
                } else {
                    f32 v11 = self->mUnk20;
                    f32 v12 = self->mUnk24;
                    f32 t21 = v12 - v11;
                    f32 m12;
                    if (!(t21 > 0.0f)) {
                        m12 = v11;
                    } else {
                        f32 t22 = v12 + 1.1920928955078125e-07f;
                        f32 m8;
                        if (r0 > t22) {
                            f32 t23 = r0 - v12;
                            f32 t24 = t23 / t21;
                            u32 t25 = (u32)(t24 != t24 ? 0 : t24 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t24 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t24);
                            u32 t26 = (u32)(t25 + 0x1u);
                            f32 t27 = (f32)(s32)t26;
                            f32 t28 = __builtin_elementwise_fma(-(t21), t27, r0);
                            m8 = t28;
                        } else {
                            f32 t29 = v11 + -1.1920928955078125e-07f;
                            f32 m5;
                            if (!(r0 < t29)) {
                                m5 = r0;
                            } else {
                                f32 t30 = r0 - v11;
                                f32 t31 = t30 / t21;
                                u32 t32 = (u32)(t31 != t31 ? 0 : t31 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t31 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t31);
                                u32 t33 = (u32)(((s32)(t32 - 0x0u) < 0) ? -t32 : t32);
                                u32 t34 = (u32)(t33 + 0x1u);
                                f32 t35 = (f32)(s32)t34;
                                f32 t36 = __builtin_elementwise_fma(t21, t35, r0);
                                m5 = t36;
                            }
                            m8 = m5;
                        }
                        m12 = m8;
                    }
                    m17 = m12;
                }
                m23 = m17;
            }
            m29 = m23;
            m37 = xj0_0;
        }
        m60 = m29;
        m68 = m37;
    } else {
        f32 v13 = self->mUnk34;
        f32 v14 = self->mUnk38;
        f32 v15 = G_71013BEEAC;
        f32 t37 = v13 - v14;
        f32 t38 = (t37 < 0.0f) ? 0.0f : t37;
        f32 t39 = __builtin_fabsf(t38 - v13);
        f32 m50;
        if (t39 < v15) {
            m50 = 1.0f;
        } else {
            f32 v16 = At<f32>(a1, 0x0);
            f32 v17 = At<f32>(a1, 0x4);
            f32 v18 = At<f32>(a2, 0x0);
            f32 v19 = At<f32>(a2, 0x4);
            f32 t40 = v17 - v19;
            f32 v20 = At<f32>(a2, 0x8);
            f32 t41 = v16 - v18;
            f32 v21 = At<f32>(a1, 0x8);
            f32 t42 = v21 - v20;
            f32 t43 = t41 * t41;
            f32 t44 = __builtin_elementwise_fma(t40, t40, t43);
            f32 t45 = __builtin_elementwise_fma(t42, t42, t44);
            f32 m46;
            if (!(t45 > 0.0f)) {
                m46 = 0.0f;
            } else {
                v4f t46 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v22 = G_71013BF2E0;
                v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 0), t46, 0);
                v4f t48 = vcombine_f32(vget_low_f32(vmaxq_f32(t47, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t49 = vcombine_f32(vrsqrte_f32(vget_low_f32(t48)), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t49)), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t48), vget_low_f32(t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
                f32 t56 = t45 * vgetq_lane_f32(t55, 0);
                m46 = t56;
            }
            f32 t57 = m46 - t38;
            f32 t58 = v13 - t38;
            f32 t59 = t57 / t58;
            f32 t60 = 0.0f - t59;
            f32 t61 = (t60 >= 0.0f) ? 0.0f : t59;
            f32 t62 = t61 + -1.0f;
            f32 t63 = (t62 >= 0.0f) ? 1.0f : t61;
            f32 t64 = __builtin_elementwise_fma(t63, -2.0f, 3.0f);
            [[gnu::nodebug]] f32 t65 = t63 * t64;
            f32 t66 = t63 * t65;
            f32 t67 = 1.0f - t66;
            m50 = t67;
        }
        m60 = m50;
        m68 = (u64)(u64)self;
    }
    return m60;
}
