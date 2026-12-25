// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj81178C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

Floats2f Get81178C(Obj81178C* self, u8* a1, f32 f0, f32 f1, f32 f2);

// 0x710081178C
Floats2f Get81178C(Obj81178C* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(G_71013BE4D4, 0);
    u64 v2 = self->mUnk10;
    f32 t0 = v0 * v1;
    f32 r0 = Fn_EvaluateCurveRaw((u8*)v2 + 0x78, 0x0, t0, v1, f2);
    u32 v3 = (u32)(s8)At<u8>((void*)v2, 0xA2);
    f32 m22;
    if (v3 == 0x1u) {
        f32 v4 = At<f32>((void*)v2, 0x98);
        f32 v5 = At<f32>((void*)v2, 0x9C);
        f32 t1 = v4 - r0;
        f32 t2 = (t1 >= 0.0f) ? v4 : r0;
        f32 t3 = t2 - v5;
        f32 t4 = (t3 >= 0.0f) ? v5 : t2;
        m22 = t4;
    } else {
        f32 m16;
        if (v3 == 0x2u) {
            f32 v6 = At<f32>((void*)v2, 0x98);
            f32 v7 = At<f32>((void*)v2, 0x9C);
            f32 t5 = v7 - v6;
            f32 m10;
            if (!(t5 > 0.0f)) {
                m10 = v6;
            } else {
                f32 t6 = v7 + 1.1920928955078125e-07f;
                f32 m5;
                if (r0 > t6) {
                    f32 t7 = r0 - v7;
                    f32 t8 = t7 / t5;
                    u32 t9 = (u32)(t8 != t8 ? 0 : t8 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t8 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t8);
                    u32 t10 = (u32)(t9 + 0x1u);
                    f32 t11 = (f32)(s32)t10;
                    f32 t12 = __builtin_elementwise_fma(-(t5), t11, r0);
                    m5 = t12;
                } else {
                    f32 t13 = v6 + -1.1920928955078125e-07f;
                    f32 m1;
                    if (!(r0 < t13)) {
                        m1 = r0;
                    } else {
                        f32 t14 = r0 - v6;
                        f32 t15 = t14 / t5;
                        u32 t16 = (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15);
                        u32 t17 = (u32)(((s32)(t16 - 0x0u) < 0) ? -t16 : t16);
                        u32 t18 = (u32)(t17 + 0x1u);
                        f32 t19 = (f32)(s32)t18;
                        f32 t20 = __builtin_elementwise_fma(t5, t19, r0);
                        m1 = t20;
                    }
                    m5 = m1;
                }
                m10 = m5;
            }
            m16 = m10;
        } else {
            m16 = r0;
        }
        m22 = m16;
    }
    u64 v8 = self->mUnk10;
    f32 v9 = At<f32>(G_71013BEEAC, 0);
    f32 v10 = At<f32>((void*)v8, 0x208);
    f32 v11 = At<f32>((void*)v8, 0x20C);
    f32 t21 = v10 - v11;
    f32 t22 = (t21 >= 0.0f) ? v11 : v10;
    f32 t23 = (t21 >= 0.0f) ? v10 : v11;
    f32 t24 = __builtin_fabsf(t23 - t22);
    f32 m24;
    f32 m25;
    f32 m26;
    if (t24 < v9) {
        m24 = 1.0f;
        m25 = t23;
        m26 = t24;
    } else {
        f32 t25 = t22 - f0;
        f32 t26 = t23 - t22;
        f32 t27 = (t25 >= 0.0f) ? t22 : f0;
        f32 t28 = t27 - t23;
        f32 t29 = (t28 >= 0.0f) ? t23 : t27;
        f32 t30 = t29 - t22;
        f32 t31 = t30 / t26;
        m24 = t31;
        m25 = t29;
        m26 = t26;
    }
    f32 r1 = Fn_EvaluateCurveRaw((u8*)v8 + 0x48, 0x0, m24, m25, m26);
    u32 v12 = (u32)(s8)At<u8>((void*)v8, 0x72);
    f32 m44;
    if (v12 == 0x1u) {
        f32 v13 = At<f32>((void*)v8, 0x68);
        f32 v14 = At<f32>((void*)v8, 0x6C);
        f32 t32 = v13 - r1;
        f32 t33 = (t32 >= 0.0f) ? v13 : r1;
        f32 t34 = t33 - v14;
        f32 t35 = (t34 >= 0.0f) ? v14 : t33;
        m44 = t35;
    } else {
        f32 m39;
        if (v12 == 0x2u) {
            f32 v15 = At<f32>((void*)v8, 0x68);
            f32 v16 = At<f32>((void*)v8, 0x6C);
            f32 t36 = v16 - v15;
            f32 m35;
            if (!(t36 > 0.0f)) {
                m35 = v15;
            } else {
                f32 t37 = v16 + 1.1920928955078125e-07f;
                f32 m31;
                if (r1 > t37) {
                    f32 t38 = r1 - v16;
                    f32 t39 = t38 / t36;
                    u32 t40 = (u32)(t39 != t39 ? 0 : t39 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t39 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t39);
                    u32 t41 = (u32)(t40 + 0x1u);
                    f32 t42 = (f32)(s32)t41;
                    f32 t43 = __builtin_elementwise_fma(-(t36), t42, r1);
                    m31 = t43;
                } else {
                    f32 t44 = v15 + -1.1920928955078125e-07f;
                    f32 m28;
                    if (!(r1 < t44)) {
                        m28 = r1;
                    } else {
                        f32 t45 = r1 - v15;
                        f32 t46 = t45 / t36;
                        u32 t47 = (u32)(t46 != t46 ? 0 : t46 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t46 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t46);
                        u32 t48 = (u32)(((s32)(t47 - 0x0u) < 0) ? -t47 : t47);
                        u32 t49 = (u32)(t48 + 0x1u);
                        f32 t50 = (f32)(s32)t49;
                        f32 t51 = __builtin_elementwise_fma(t36, t50, r1);
                        m28 = t51;
                    }
                    m31 = m28;
                }
                m35 = m31;
            }
            m39 = m35;
        } else {
            m39 = r1;
        }
        m44 = m39;
    }
    u64 v17 = self->mUnk10;
    f32 v18 = At<f32>((void*)v17, 0x214);
    f32 v19 = At<f32>((void*)v17, 0x210);
    f32 t52 = v18 - v19;
    f32 t53 = m44 * t52;
    f32 v20 = At<f32>((void*)v17, 0x218);
    f32 t54 = m22 + t53;
    f32 t55 = v20 - t54;
    f32 t56 = __builtin_elementwise_fma(t55, 0.0f, t54);
    return {t56, t55};
}
