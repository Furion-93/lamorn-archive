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

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
Floats3f Fn_71000E3204(void*, u64, u64) __asm__("Fn_71000E3204");
u64 Fn_71000E3314(void*, u64, void*) __asm__("Fn_71000E3314");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct ObjE2FE0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
};

u64 Fn_71000E2FE0(ObjE2FE0* self, u64 a1, u64 a2) __asm__("Fn_71000E2FE0");

// 0x71000E2FE0
u64 Fn_71000E2FE0(ObjE2FE0* self, u64 a1, u64 a2) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x10];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x110);
    Floats3f r0 = Fn_71000E3204((u8*)self + 0x48, a2, (u64)v1);
    u64 xj0_0 = JUNK_X(0);
    u32 t0 = __builtin_bit_cast(u32, r0.f0);
    u32 t1 = (u32)(0x7F800000u & ~ t0);
    u32 t2 = __builtin_bit_cast(u32, r0.f1);
    u32 t3 = (u32)(0x7F800000u & ~ t2);
    u32 t4 = __builtin_bit_cast(u32, r0.f2);
    u32 t5 = (u32)(0x7F800000u & ~ t4);
    u64 m22;
    if (((t1 != 0x0u) ? t3 != 0x0u : 0) ? t5 == 0x0u : 1) {
        m22 = xj0_0;
    } else {
        f32 t6 = r0.f1 * r0.f1;
        f32 t7 = __builtin_elementwise_fma(r0.f0, r0.f0, t6);
        f32 v2 = G_71013BE960;
        f32 t8 = __builtin_elementwise_fma(r0.f2, r0.f2, t7);
        u64 m16;
        if (!(t8 >= v2)) {
            m16 = xj0_0;
        } else {
            v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r0.f1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(r0.f0, vdupq_n_f32(0), 0), 1);
            f64 t10 = __builtin_bit_cast(f64, (u64)t4);
            v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
            u64 v3 = self->mUnk08;
            u32 v4 = At<u32>((void*)v3, 0xF0);
            v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t9), 1));
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t11)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
            f32 m0;
            if (v4 == 0) {
                m0 = 0.0f;
            } else {
                u64 v5 = At<u64>((void*)v3, 0xF8);
                f32 v6 = At<f32>((void*)v5, 0x0);
                m0 = v6;
            }
            f32 t24 = vgetq_lane_f32(t23, 2);
            u64 v7 = self->mUnk20;
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t23), 1);
            f32 t25 = vgetq_lane_f32(t23, 1);
            u64 v8 = At<u64>((void*)v7, 0xC0);
            Floats3f r1 = ((Floats3f (*)(void*, f32, f32, f32, f32, f32))v8)((u8*)self + 0x20, vgetq_lane_f32(t23, 0), vgetq_lane_f32(t19, 0), vgetq_lane_f32(t12, 0), vgetq_lane_f32(t20, 0), t7);
            f32 t26 = m0 + r1.f0;
            u64 v9 = self->mUnk08;
            f32 r2 = Fn_EvaluateCurveRaw((u8*)v9 + 0xE0, 0x0, t26, r1.f1, r1.f2);
            u32 v10 = (u32)(s8)At<u8>((void*)v9, 0x10A);
            f32 m7;
            if (v10 == 0x1u) {
                f32 v11 = At<f32>((void*)v9, 0x100);
                f32 t27 = v11 - r2;
                f32 v12 = At<f32>((void*)v9, 0x104);
                f32 t28 = (t27 >= 0.0f) ? v11 : r2;
                f32 t29 = t28 - v12;
                f32 t30 = (t29 >= 0.0f) ? v12 : t28;
                m7 = t30;
            } else {
                f32 m2;
                if (v10 == 0x2u) {
                    f32 v13 = At<f32>((void*)v9, 0x104);
                    f32 v14 = At<f32>((void*)v9, 0x100);
                    f32 t31 = v13 - v14;
                    f32 t32 = r2 - v14;
                    f32 t33 = v13 + 1.1920928955078125e-07f;
                    f32 t34 = r2 - v13;
                    f32 t35 = v14 + -1.1920928955078125e-07f;
                    f32 t36 = t32 / t31;
                    u32 t37 = (u32)(t36 != t36 ? 0 : t36 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t36 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t36);
                    f32 t38 = t34 / t31;
                    u32 t39 = (u32)(((s32)(t37 - 0x0u) < 0) ? -t37 : t37);
                    u32 t40 = (u32)(t39 + 0x1u);
                    f32 t41 = (f32)(s32)t40;
                    f32 t42 = __builtin_elementwise_fma(t31, t41, r2);
                    u32 t43 = (u32)(t38 != t38 ? 0 : t38 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t38 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t38);
                    u32 t44 = (u32)(t43 + 0x1u);
                    f32 t45 = (f32)(s32)t44;
                    f32 t46 = (!(r2 < t35)) ? r2 : t42;
                    f32 t47 = __builtin_elementwise_fma(-(t31), t45, r2);
                    f32 t48 = (!(r2 > t33)) ? t46 : t47;
                    f32 t49 = (!(t31 > 0.0f)) ? v14 : t48;
                    m2 = t49;
                } else {
                    m2 = r2;
                }
                m7 = m2;
            }
            f32 v15 = G_71013BEF24;
            f32 t50 = m7 * v15;
            f32 t51 = t50 * 0.5f;
            f32 r3 = Fn_cosf(t51);
            f32 r4 = Fn_sinf(t51);
            u64 v16 = At<u64>(loc0, 0x0);
            u64 v17 = At<u64>(loc0, 0x8);
            f32 t52 = t25 * r4;
            f32 t53 = __builtin_bit_cast(f32, (u32)v16) * r4;
            f32 t54 = t24 * r4;
            At<f32>(loc10, 0x0) = r3;
            At<f32>(loc10, 0x4) = t53;
            At<f32>(loc10, 0x8) = t52;
            At<f32>(loc10, 0xC) = t54;
            u64 r5 = Fn_71000E3314((u8*)self + 0x7C, a2, (loc10 + 0x0));
            m16 = r5;
        }
        m22 = m16;
    }
    return m22;
}
