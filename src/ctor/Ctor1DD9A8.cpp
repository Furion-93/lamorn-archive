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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Floats3f Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats3f Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 Fn_fmodf(f32, f32) __asm__("fmodf");
Floats3f Fn_sinf(f32) __asm__("sinf");

struct Obj1DD9A8 {
    u8 mData[1];
};

Floats3f Fn_71001DD9A8(Obj1DD9A8* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_71001DD9A8");

// 0x71001DD9A8
Floats3f Fn_71001DD9A8(Obj1DD9A8* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    u32 v0 = At<u32>(a1, 0x60);
    f32 m120;
    f32 m115;
    f32 m132;
    f32 m123;
    f32 m118;
    f32 m126;
    u64 m121;
    u64 m133;
    f32 m105;
    f32 m96;
    f32 m99;
    u64 m106;
    if (v0 != 0) {
        f32 m38;
        f32 m29;
        f32 m32;
        u64 m39;
        if (v0 == 0x1u) {
            Floats3f r0 = Fn_EvaluateCurveAt((u8*)a1 + 0x30, 0x0, f0);
            u64 xj0_0 = JUNK_X(0);
            f32 t0 = __builtin_fabsf(r0.f0);
            f32 v1 = G_71013BEEAC;
            f32 m7;
            f32 m3;
            f32 m5;
            u64 m8;
            if (t0 < v1) {
                m7 = 0.0f;
                m3 = 0.0f;
                m5 = r0.f2;
                m8 = xj0_0;
            } else {
                f32 r1 = ((f32 (*)(void*, u64, f32))Fn_EvaluateCurveAt)(a1, 0x0, f0);
                f32 r2 = Fn_fmodf(f0, r0.f0);
                u64 xj2_0 = JUNK_X(0);
                f32 t1 = r2 / r0.f0;
                if (t1 <= 0.25f) {
                    f32 t2 = t1 * 4.0f;
                    f32 t3 = -1.0f - t2;
                    f32 t4 = (t3 >= 0.0f) ? -1.0f : t2;
                    f32 t5 = t4 + -1.0f;
                    f32 t6 = (t5 >= 0.0f) ? 1.0f : t4;
                    m120 = r1;
                    m115 = t6;
                    m118 = t3;
                    m121 = xj2_0;
                    goto tail0;
                }
                f32 m0;
                f32 m2;
                if (t1 <= 0.75f) {
                    f32 t7 = t1 + -0.25f;
                    f32 t8 = t7 + t7;
                    f32 t9 = -1.0f - t8;
                    f32 t10 = (t9 >= 0.0f) ? -1.0f : t8;
                    f32 t11 = t10 + -1.0f;
                    f32 t12 = (t11 >= 0.0f) ? 1.0f : t10;
                    f32 t13 = r1 * -2.0f;
                    f32 t14 = __builtin_elementwise_fma(t13, t12, r1);
                    m0 = t14;
                    m2 = t9;
                } else {
                    f32 t15 = t1 + -0.75f;
                    f32 t16 = t15 * 4.0f;
                    f32 t17 = -1.0f - t16;
                    f32 t18 = (t17 >= 0.0f) ? -1.0f : t16;
                    f32 t19 = t18 + -1.0f;
                    f32 t20 = (t19 >= 0.0f) ? 1.0f : t18;
                    f32 t21 = __builtin_elementwise_fma(r1, t20, -(r1));
                    m0 = t21;
                    m2 = t17;
                }
                m7 = r1;
                m3 = m0;
                m5 = m2;
                m8 = xj2_0;
            }
            m38 = m7;
            m29 = m3;
            m32 = m5;
            m39 = m8;
        } else {
            f32 m19;
            f32 m11;
            f32 m13;
            u64 m20;
            if (v0 != 0x2u) {
                m19 = 0.0f;
                m11 = 0.0f;
                m13 = f2;
                m20 = (u64)(u64)self;
            } else {
                Floats3f r3 = Fn_EvaluateCurveAt(a1, 0x0, f0);
                u64 xj3_0 = JUNK_X(0);
                m19 = r3.f0;
                m11 = r3.f0;
                m13 = r3.f2;
                m20 = xj3_0;
            }
            m38 = m19;
            m29 = m11;
            m32 = m13;
            m39 = m20;
        }
        m105 = m38;
        m96 = m29;
        m99 = m32;
        m106 = m39;
    } else {
        Floats3f r4 = Fn_EvaluateCurveRaw((u8*)a1 + 0x30, 0x0, f0);
        u64 xj4_0 = JUNK_X(0);
        u32 v2 = (u32)(s8)At<u8>(a1, 0x5A);
        f32 m68;
        f32 m69;
        if (v2 == 0x1u) {
            f32 v3 = At<f32>(a1, 0x50);
            f32 v4 = At<f32>(a1, 0x54);
            f32 t22 = v3 - r4.f0;
            f32 t23 = (t22 >= 0.0f) ? v3 : r4.f0;
            f32 t24 = t23 - v4;
            f32 t25 = (t24 >= 0.0f) ? v4 : t23;
            m68 = t25;
            m69 = t24;
        } else {
            f32 m62;
            f32 m63;
            if (v2 == 0x2u) {
                f32 v5 = At<f32>(a1, 0x50);
                f32 v6 = At<f32>(a1, 0x54);
                f32 t26 = v6 - v5;
                f32 m56;
                f32 m57;
                if (!(t26 > 0.0f)) {
                    m56 = v5;
                    m57 = v6;
                } else {
                    f32 t27 = v6 + 1.1920928955078125e-07f;
                    f32 m52;
                    f32 m53;
                    if (r4.f0 > t27) {
                        f32 t28 = r4.f0 - v6;
                        f32 t29 = t28 / t26;
                        u32 t30 = (u32)(t29 != t29 ? 0 : t29 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t29 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t29);
                        u32 t31 = (u32)(t30 + 0x1u);
                        f32 t32 = (f32)(s32)t31;
                        f32 t33 = __builtin_elementwise_fma(-(t26), t32, r4.f0);
                        m52 = t33;
                        m53 = v6;
                    } else {
                        f32 t34 = v5 + -1.1920928955078125e-07f;
                        f32 m49;
                        if (!(r4.f0 < t34)) {
                            m49 = r4.f0;
                        } else {
                            f32 t35 = r4.f0 - v5;
                            f32 t36 = t35 / t26;
                            u32 t37 = (u32)(t36 != t36 ? 0 : t36 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t36 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t36);
                            u32 t38 = (u32)(((s32)(t37 - 0x0u) < 0) ? -t37 : t37);
                            u32 t39 = (u32)(t38 + 0x1u);
                            f32 t40 = (f32)(s32)t39;
                            f32 t41 = __builtin_elementwise_fma(t26, t40, r4.f0);
                            m49 = t41;
                        }
                        m52 = m49;
                        m53 = t34;
                    }
                    m56 = m52;
                    m57 = m53;
                }
                m62 = m56;
                m63 = m57;
            } else {
                m62 = r4.f0;
                m63 = r4.f2;
            }
            m68 = m62;
            m69 = m63;
        }
        f32 t42 = __builtin_fabsf(m68);
        f32 v7 = G_71013BEEAC;
        if (!(t42 < v7)) {
            f32 r5 = Fn_fmodf(f0, m68);
            f32 t43 = r5 / m68;
            f32 v8 = G_71013BE478;
            f32 t44 = t43 * v8;
            f32 r6 = ((f32 (*)(void*, u64, f32))Fn_EvaluateCurveRaw)(a1, 0x0, f0);
            u32 v9 = (u32)(s8)At<u8>(a1, 0x2A);
            f32 m94;
            if (v9 == 0x1u) {
                f32 v10 = At<f32>(a1, 0x20);
                f32 v11 = At<f32>(a1, 0x24);
                f32 t45 = v10 - r6;
                f32 t46 = (t45 >= 0.0f) ? v10 : r6;
                f32 t47 = t46 - v11;
                f32 t48 = (t47 >= 0.0f) ? v11 : t46;
                m94 = t48;
            } else {
                f32 m88;
                if (v9 == 0x2u) {
                    f32 v12 = At<f32>(a1, 0x20);
                    f32 v13 = At<f32>(a1, 0x24);
                    f32 t49 = v13 - v12;
                    f32 m82;
                    if (!(t49 > 0.0f)) {
                        m82 = v12;
                    } else {
                        f32 t50 = v13 + 1.1920928955078125e-07f;
                        f32 m77;
                        if (r6 > t50) {
                            f32 t51 = r6 - v13;
                            f32 t52 = t51 / t49;
                            u32 t53 = (u32)(t52 != t52 ? 0 : t52 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t52 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t52);
                            u32 t54 = (u32)(t53 + 0x1u);
                            f32 t55 = (f32)(s32)t54;
                            f32 t56 = __builtin_elementwise_fma(-(t49), t55, r6);
                            m77 = t56;
                        } else {
                            f32 t57 = v12 + -1.1920928955078125e-07f;
                            f32 m73;
                            if (!(r6 < t57)) {
                                m73 = r6;
                            } else {
                                f32 t58 = r6 - v12;
                                f32 t59 = t58 / t49;
                                u32 t60 = (u32)(t59 != t59 ? 0 : t59 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t59 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t59);
                                u32 t61 = (u32)(((s32)(t60 - 0x0u) < 0) ? -t60 : t60);
                                u32 t62 = (u32)(t61 + 0x1u);
                                f32 t63 = (f32)(s32)t62;
                                f32 t64 = __builtin_elementwise_fma(t49, t63, r6);
                                m73 = t64;
                            }
                            m77 = m73;
                        }
                        m82 = m77;
                    }
                    m88 = m82;
                } else {
                    m88 = r6;
                }
                m94 = m88;
            }
            Floats3f r7 = Fn_sinf(t44);
            u64 xj7_0 = JUNK_X(0);
            m120 = m94;
            m115 = r7.f0;
            m118 = r7.f2;
            m121 = xj7_0;
            goto tail0;
        }
        m105 = 0.0f;
        m96 = 0.0f;
        m99 = m69;
        m106 = xj4_0;
    }
    m132 = m105;
    m123 = m96;
    m126 = m99;
    m133 = m106;
    goto tail1;
    tail0:;
    {
        f32 t65 = m120 * m115;
        m132 = m120;
        m123 = t65;
        m126 = m118;
        m133 = m121;
    }
    tail1:;
    return {m123, m132, m126};
}
