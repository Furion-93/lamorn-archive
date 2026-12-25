// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct ObjBADD0 {
    f32 mUnk00;  // 0x00
};

Floats3f Fn_71000BADD0(ObjBADD0* self, u8* a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_71000BADD0");

// 0x71000BADD0
Floats3f Fn_71000BADD0(ObjBADD0* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    u32 v0 = At<u32>(a1, 0x10);
    void* m36;
    f32 m32;
    u64 m33;
    if (v0 != 0) {
        f32 r0 = Fn_EvaluateCurveRaw(a1, 0x0, f0);
        u64 xj0_0 = JUNK_X(0);
        u32 v1 = (u32)(s8)At<u8>(a1, 0x2A);
        f32 m22;
        if (v1 == 0x1u) {
            f32 v2 = At<f32>(a1, 0x20);
            f32 v3 = At<f32>(a1, 0x24);
            f32 t0 = v2 - r0;
            f32 t1 = (t0 >= 0.0f) ? v2 : r0;
            f32 t2 = t1 - v3;
            f32 t3 = (t2 >= 0.0f) ? v3 : t1;
            m22 = t3;
        } else {
            f32 m16;
            if (v1 != 0x2u) {
                m16 = r0;
            } else {
                f32 v4 = At<f32>(a1, 0x20);
                f32 v5 = At<f32>(a1, 0x24);
                f32 t4 = v5 - v4;
                f32 m10;
                if (!(t4 > 0.0f)) {
                    m10 = v4;
                } else {
                    f32 t5 = v5 + 1.1920928955078125e-07f;
                    f32 m5;
                    if (r0 > t5) {
                        f32 t6 = r0 - v5;
                        f32 t7 = t6 / t4;
                        u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7);
                        u32 t9 = (u32)(t8 + 0x1u);
                        f32 t10 = (f32)(s32)t9;
                        f32 t11 = __builtin_elementwise_fma(-(t4), t10, r0);
                        m5 = t11;
                    } else {
                        f32 t12 = v4 + -1.1920928955078125e-07f;
                        f32 m1;
                        if (!(r0 < t12)) {
                            m1 = r0;
                        } else {
                            f32 t13 = r0 - v4;
                            f32 t14 = t13 / t4;
                            u32 t15 = (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14);
                            u32 t16 = (u32)(((s32)(t15 - 0x0u) < 0) ? -t15 : t15);
                            u32 t17 = (u32)(t16 + 0x1u);
                            f32 t18 = (f32)(s32)t17;
                            f32 t19 = __builtin_elementwise_fma(t4, t18, r0);
                            m1 = t19;
                        }
                        m5 = m1;
                    }
                    m10 = m5;
                }
                m16 = m10;
            }
            m22 = m16;
        }
        m36 = self;
        m32 = m22;
        m33 = xj0_0;
    } else {
        f32 v6 = self->mUnk00;
        m36 = self;
        m32 = v6;
        m33 = (u64)(u64)self;
    }
    u32 v7 = At<u32>(a2, 0x10);
    f32 m70;
    u64 m77;
    if (v7 == 0) {
        f32 v8 = At<f32>((void*)m36, 0x4);
        m70 = v8;
        m77 = m33;
    } else {
        f32 r1 = Fn_EvaluateCurveRaw(a2, 0x0, f0);
        u64 xj1_0 = JUNK_X(0);
        u32 v9 = (u32)(s8)At<u8>(a2, 0x2A);
        f32 m64;
        if (v9 == 0x1u) {
            f32 v10 = At<f32>(a2, 0x20);
            f32 v11 = At<f32>(a2, 0x24);
            f32 t20 = v10 - r1;
            f32 t21 = (t20 >= 0.0f) ? v10 : r1;
            f32 t22 = t21 - v11;
            f32 t23 = (t22 >= 0.0f) ? v11 : t21;
            m64 = t23;
        } else {
            f32 m58;
            if (v9 == 0x2u) {
                f32 v12 = At<f32>(a2, 0x20);
                f32 v13 = At<f32>(a2, 0x24);
                f32 t24 = v13 - v12;
                f32 m52;
                if (!(t24 > 0.0f)) {
                    m52 = v12;
                } else {
                    f32 t25 = v13 + 1.1920928955078125e-07f;
                    f32 m48;
                    if (r1 > t25) {
                        f32 t26 = r1 - v13;
                        f32 t27 = t26 / t24;
                        u32 t28 = (u32)(t27 != t27 ? 0 : t27 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t27 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t27);
                        u32 t29 = (u32)(t28 + 0x1u);
                        f32 t30 = (f32)(s32)t29;
                        f32 t31 = __builtin_elementwise_fma(-(t24), t30, r1);
                        m48 = t31;
                    } else {
                        f32 t32 = v12 + -1.1920928955078125e-07f;
                        f32 m45;
                        if (!(r1 < t32)) {
                            m45 = r1;
                        } else {
                            f32 t33 = r1 - v12;
                            f32 t34 = t33 / t24;
                            u32 t35 = (u32)(t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34);
                            u32 t36 = (u32)(((s32)(t35 - 0x0u) < 0) ? -t35 : t35);
                            u32 t37 = (u32)(t36 + 0x1u);
                            f32 t38 = (f32)(s32)t37;
                            f32 t39 = __builtin_elementwise_fma(t24, t38, r1);
                            m45 = t39;
                        }
                        m48 = m45;
                    }
                    m52 = m48;
                }
                m58 = m52;
            } else {
                m58 = r1;
            }
            m64 = m58;
        }
        m70 = m64;
        m77 = xj1_0;
    }
    u32 v14 = At<u32>(a3, 0x10);
    f32 m110;
    u64 m118;
    if (v14 != 0) {
        f32 r2 = Fn_EvaluateCurveRaw(a3, 0x0, f0);
        u64 xj2_0 = JUNK_X(0);
        u32 v15 = (u32)(s8)At<u8>(a3, 0x2A);
        f32 m104;
        if (v15 == 0x1u) {
            f32 v16 = At<f32>(a3, 0x20);
            f32 v17 = At<f32>(a3, 0x24);
            f32 t40 = v16 - r2;
            f32 t41 = (t40 >= 0.0f) ? v16 : r2;
            f32 t42 = t41 - v17;
            f32 t43 = (t42 >= 0.0f) ? v17 : t41;
            m104 = t43;
        } else {
            f32 m98;
            if (v15 != 0x2u) {
                m98 = r2;
            } else {
                f32 v18 = At<f32>(a3, 0x20);
                f32 v19 = At<f32>(a3, 0x24);
                f32 t44 = v19 - v18;
                f32 m93;
                if (!(t44 > 0.0f)) {
                    m93 = v18;
                } else {
                    f32 t45 = v19 + 1.1920928955078125e-07f;
                    f32 m89;
                    if (r2 > t45) {
                        f32 t46 = r2 - v19;
                        f32 t47 = t46 / t44;
                        u32 t48 = (u32)(t47 != t47 ? 0 : t47 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t47 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t47);
                        u32 t49 = (u32)(t48 + 0x1u);
                        f32 t50 = (f32)(s32)t49;
                        f32 t51 = __builtin_elementwise_fma(-(t44), t50, r2);
                        m89 = t51;
                    } else {
                        f32 t52 = v18 + -1.1920928955078125e-07f;
                        f32 m86;
                        if (!(r2 < t52)) {
                            m86 = r2;
                        } else {
                            f32 t53 = r2 - v18;
                            f32 t54 = t53 / t44;
                            u32 t55 = (u32)(t54 != t54 ? 0 : t54 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t54 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t54);
                            u32 t56 = (u32)(((s32)(t55 - 0x0u) < 0) ? -t55 : t55);
                            u32 t57 = (u32)(t56 + 0x1u);
                            f32 t58 = (f32)(s32)t57;
                            f32 t59 = __builtin_elementwise_fma(t44, t58, r2);
                            m86 = t59;
                        }
                        m89 = m86;
                    }
                    m93 = m89;
                }
                m98 = m93;
            }
            m104 = m98;
        }
        m110 = m104;
        m118 = xj2_0;
    } else {
        f32 v20 = At<f32>((void*)m36, 0x8);
        m110 = v20;
        m118 = m77;
    }
    f32 v21 = At<f32>(G_71013BEA10, 0);
    f32 t60 = v21 - m32;
    f32 t61 = v21 - m110;
    f32 t62 = v21 - m70;
    f32 t63 = (t60 >= 0.0f) ? v21 : m32;
    f32 t64 = (t62 >= 0.0f) ? v21 : m70;
    f32 t65 = (t61 >= 0.0f) ? v21 : m110;
    return {t63, t64, t65};
}

