// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE74C __asm__("g_71013BE74C");
extern const f32 G_71013BEC88 __asm__("g_71013BEC88");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Floats3f Fn_71003472D0(void*, u64, u64, f32) __asm__("Fn_71003472D0");
f32 Fn_7101256B40(u64, f32, f32) __asm__("Fn_7101256B40");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj789148 {
    u8 mPad0[0x18];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0xC4];
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    f32 mUnkF4;  // 0xF4
    u8 mPadF8[0x8];
    u8 mUnk100;  // 0x100
};

Floats4f Init789148(Obj789148* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, u64 a6, f32 f0);

// 0x7100789148
Floats4f Init789148(Obj789148* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5, u64 a6, f32 f0) {
    f32 v0 = self->mUnkEC;
    f32 v1 = self->mUnkF0;
    f32 v2 = G_71013BEEAC;
    f32 t0 = v0 - v1;
    f32 t1 = (t0 >= 0.0f) ? v1 : v0;
    f32 t2 = (t0 >= 0.0f) ? v0 : v1;
    f32 t3 = __builtin_fabsf(t2 - t1);
    f32 m0;
    if (t3 < v2) {
        m0 = 1.0f;
    } else {
        f32 t4 = t1 - f0;
        f32 t5 = t2 - t1;
        f32 t6 = (t4 >= 0.0f) ? t1 : f0;
        f32 t7 = t6 - t2;
        f32 t8 = (t7 >= 0.0f) ? t2 : t6;
        f32 t9 = t8 - t1;
        f32 t10 = t9 / t5;
        m0 = t10;
    }
    f32 r0 = Fn_EvaluateCurveRaw(a3, 0x0, m0, t1, t2);
    u32 v3 = (u32)(s8)At<u8>(a3, 0x2A);
    f32 m19;
    if (v3 == 0x1u) {
        f32 v4 = At<f32>(a3, 0x20);
        f32 v5 = At<f32>(a3, 0x24);
        f32 t11 = v4 - r0;
        f32 t12 = (t11 >= 0.0f) ? v4 : r0;
        f32 t13 = t12 - v5;
        f32 t14 = (t13 >= 0.0f) ? v5 : t12;
        m19 = t14;
    } else {
        f32 m14;
        if (v3 == 0x2u) {
            f32 v6 = At<f32>(a3, 0x20);
            f32 v7 = At<f32>(a3, 0x24);
            f32 t15 = v7 - v6;
            f32 m10;
            if (!(t15 > 0.0f)) {
                m10 = v6;
            } else {
                f32 t16 = v7 + 1.1920928955078125e-07f;
                f32 m6;
                if (r0 > t16) {
                    f32 t17 = r0 - v7;
                    f32 t18 = t17 / t15;
                    u32 t19 = (u32)(t18 != t18 ? 0 : t18 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t18 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t18);
                    u32 t20 = (u32)(t19 + 0x1u);
                    f32 t21 = (f32)(s32)t20;
                    f32 t22 = __builtin_elementwise_fma(-(t15), t21, r0);
                    m6 = t22;
                } else {
                    f32 t23 = v6 + -1.1920928955078125e-07f;
                    f32 m3;
                    if (!(r0 < t23)) {
                        m3 = r0;
                    } else {
                        f32 t24 = r0 - v6;
                        f32 t25 = t24 / t15;
                        u32 t26 = (u32)(t25 != t25 ? 0 : t25 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t25 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t25);
                        u32 t27 = (u32)(((s32)(t26 - 0x0u) < 0) ? -t26 : t26);
                        u32 t28 = (u32)(t27 + 0x1u);
                        f32 t29 = (f32)(s32)t28;
                        f32 t30 = __builtin_elementwise_fma(t15, t29, r0);
                        m3 = t30;
                    }
                    m6 = m3;
                }
                m10 = m6;
            }
            m14 = m10;
        } else {
            m14 = r0;
        }
        m19 = m14;
    }
    u32 v8 = (u32)self->mUnk100;
    f32 v9 = self->mUnkF4;
    u64 t31 = (u64)((v8 == 0x0u) ? (u64)((u64)self + 0xF8) : (u64)((u64)self + 0xFC));
    f32 v10 = At<f32>((void*)t31, 0x0);
    f32 t32 = v10 - v9;
    f32 t33 = __builtin_elementwise_fma(t32, m19, v9);
    Floats3f r1 = Fn_71003472D0((u8*)self + 0x20, 0x0, JUNK_X(2), t33);
    self->mUnk18 = r1.f0;
    f32 v11 = At<f32>(a5, 0x0);
    f32 v12 = G_71013BE4D4;
    f32 t34 = v11 * v12;
    f32 r2 = Fn_EvaluateCurveRaw(a1, 0x0, t34, v12, r1.f2);
    u32 v13 = (u32)(s8)At<u8>(a1, 0x2A);
    f32 m40;
    if (v13 == 0x1u) {
        f32 v14 = At<f32>(a1, 0x20);
        f32 v15 = At<f32>(a1, 0x24);
        f32 t35 = v14 - r2;
        f32 t36 = (t35 >= 0.0f) ? v14 : r2;
        f32 t37 = t36 - v15;
        f32 t38 = (t37 >= 0.0f) ? v15 : t36;
        m40 = t38;
    } else {
        f32 m35;
        if (v13 == 0x2u) {
            f32 v16 = At<f32>(a1, 0x20);
            f32 v17 = At<f32>(a1, 0x24);
            f32 t39 = v17 - v16;
            f32 m31;
            if (!(t39 > 0.0f)) {
                m31 = v16;
            } else {
                f32 t40 = v17 + 1.1920928955078125e-07f;
                f32 m27;
                if (r2 > t40) {
                    f32 t41 = r2 - v17;
                    f32 t42 = t41 / t39;
                    u32 t43 = (u32)(t42 != t42 ? 0 : t42 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t42 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t42);
                    u32 t44 = (u32)(t43 + 0x1u);
                    f32 t45 = (f32)(s32)t44;
                    f32 t46 = __builtin_elementwise_fma(-(t39), t45, r2);
                    m27 = t46;
                } else {
                    f32 t47 = v16 + -1.1920928955078125e-07f;
                    f32 m24;
                    if (!(r2 < t47)) {
                        m24 = r2;
                    } else {
                        f32 t48 = r2 - v16;
                        f32 t49 = t48 / t39;
                        u32 t50 = (u32)(t49 != t49 ? 0 : t49 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t49 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t49);
                        u32 t51 = (u32)(((s32)(t50 - 0x0u) < 0) ? -t50 : t50);
                        u32 t52 = (u32)(t51 + 0x1u);
                        f32 t53 = (f32)(s32)t52;
                        f32 t54 = __builtin_elementwise_fma(t39, t53, r2);
                        m24 = t54;
                    }
                    m27 = m24;
                }
                m31 = m27;
            }
            m35 = m31;
        } else {
            m35 = r2;
        }
        m40 = m35;
    }
    self->mUnkE0 = m40;
    f32 r3 = Fn_EvaluateCurveRaw(a2, 0x0, t34, JUNK_S(1), JUNK_S(2));
    u32 v18 = (u32)(s8)At<u8>(a2, 0x2A);
    f32 m61;
    if (v18 == 0x1u) {
        f32 v19 = At<f32>(a2, 0x20);
        f32 v20 = At<f32>(a2, 0x24);
        f32 t55 = v19 - r3;
        f32 t56 = (t55 >= 0.0f) ? v19 : r3;
        f32 t57 = t56 - v20;
        f32 t58 = (t57 >= 0.0f) ? v20 : t56;
        m61 = t58;
    } else {
        f32 m56;
        if (v18 == 0x2u) {
            f32 v21 = At<f32>(a2, 0x20);
            f32 v22 = At<f32>(a2, 0x24);
            f32 t59 = v22 - v21;
            f32 m52;
            if (!(t59 > 0.0f)) {
                m52 = v21;
            } else {
                f32 t60 = v22 + 1.1920928955078125e-07f;
                f32 m48;
                if (r3 > t60) {
                    f32 t61 = r3 - v22;
                    f32 t62 = t61 / t59;
                    u32 t63 = (u32)(t62 != t62 ? 0 : t62 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t62 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t62);
                    u32 t64 = (u32)(t63 + 0x1u);
                    f32 t65 = (f32)(s32)t64;
                    f32 t66 = __builtin_elementwise_fma(-(t59), t65, r3);
                    m48 = t66;
                } else {
                    f32 t67 = v21 + -1.1920928955078125e-07f;
                    f32 m45;
                    if (!(r3 < t67)) {
                        m45 = r3;
                    } else {
                        f32 t68 = r3 - v21;
                        f32 t69 = t68 / t59;
                        u32 t70 = (u32)(t69 != t69 ? 0 : t69 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t69 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t69);
                        u32 t71 = (u32)(((s32)(t70 - 0x0u) < 0) ? -t70 : t70);
                        u32 t72 = (u32)(t71 + 0x1u);
                        f32 t73 = (f32)(s32)t72;
                        f32 t74 = __builtin_elementwise_fma(t59, t73, r3);
                        m45 = t74;
                    }
                    m48 = m45;
                }
                m52 = m48;
            }
            m56 = m52;
        } else {
            m56 = r3;
        }
        m61 = m56;
    }
    self->mUnkE8 = m61;
    f32 v23 = self->mUnk18;
    f32 v24 = self->mUnkF4;
    f32 t75 = v23 - v24;
    f32 r4 = Fn_7101256B40(a6, v23, v24);
    f32 v25 = self->mUnkE0;
    f32 t76 = t75 + v25;
    f32 v26 = G_71013BE74C;
    f32 t77 = r4 * v26;
    f32 v27 = G_71013BEC88;
    f32 t78 = t77 * v27;
    f32 t79 = t76 + t78;
    self->mUnkE4 = t79;
    return {t79, t76, v27, t78};
}
