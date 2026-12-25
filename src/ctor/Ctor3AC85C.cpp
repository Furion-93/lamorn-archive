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

Floats3f Fn_71003ACA30(void*, f32, f32, f32) __asm__("Fn_71003ACA30");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj3AC85C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

Floats4f Fn_71003AC85C(Obj3AC85C* self, u8* a1, u32 a2) __asm__("Fn_71003AC85C");

// 0x71003AC85C
Floats4f Fn_71003AC85C(Obj3AC85C* self, u8* a1, u32 a2) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0xC8);
    u64 r0 = ((u64 (*)(void*))v1)(a1);
    u64 t0 = (u64)((u64)((u64)r0 + 0x100));
    if (!(((u32)a2 != 0x1u)))  // cold
        t0 = (u64)((u64)((u64)r0 + 0xFC));  // cold
    f32 v2 = At<f32>((void*)t0, 0x0);
    u64 v3 = self->mUnk10;
    Floats3f r1 = Fn_71003ACA30((u8*)v3 + 0x8, v2, JUNK_S(1), JUNK_S(2));
    u64 v4 = self->mUnk10;
    u32 v5 = (u32)At<u8>((void*)v4, 0x12C);
    u64 m9;
    f32 m2;
    f32 m6;
    f32 m5;
    if (v5 == 0) {
        m9 = v4;
        m2 = r1.f0;
        m6 = r1.f1;
        m5 = r1.f2;
    } else {
        u64 v6 = At<u64>(a1, 0x0);
        u64 v7 = At<u64>((void*)v6, 0xC8);
        u64 r2 = ((u64 (*)(void*))v7)(a1);
        u64 t1 = (u64)(((u32)a2 != 0x1u) ? (u64)((u64)r2 + 0xA0) : (u64)((u64)r2 + 0x94));
        f32 v8 = At<f32>((void*)t1, 0x0);
        f32 v9 = At<f32>((void*)t1, 0x4);
        f32 v10 = At<f32>((void*)t1, 0x8);
        u64 v11 = self->mUnk10;
        f32 t2 = v8 * -0.0f;
        f32 t3 = v9 * -0.0f;
        f32 t4 = __builtin_elementwise_fma(v9, 0.0f, -(v10));
        f32 t5 = __builtin_elementwise_fma(v10, 0.0f, t2);
        f32 t6 = r1.f1 * 0.0f;
        f32 t7 = v8 + t3;
        [[gnu::nodebug]] f32 t8 = __builtin_elementwise_fma(-(t4), r1.f0, t6);
        f32 t9 = __builtin_elementwise_fma(-(t5), r1.f0, r1.f1);
        [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(-(t7), r1.f0, t6);
        f32 t11 = __builtin_elementwise_fma(v8, r1.f2, t8);
        f32 t12 = __builtin_elementwise_fma(v9, r1.f2, t9);
        f32 t13 = __builtin_elementwise_fma(v10, r1.f2, t10);
        m9 = v11;
        m2 = t11;
        m6 = t12;
        m5 = t13;
    }
    u64 t14 = (u64)((u64)((u64)r0 + 0x110));
    if (!(((u32)a2 != 0x1u)))  // cold
        t14 = (u64)((u64)((u64)r0 + 0x108));  // cold
    f32 v12 = At<f32>((void*)t14, 0x0);
    f32 t15 = __builtin_fabsf(v12);
    f32 r3 = Fn_EvaluateCurveRaw((u8*)m9 + 0x98, 0x0, t15, JUNK_S(1), JUNK_S(2));
    u32 v13 = (u32)(s8)At<u8>((void*)m9, 0xC2);
    f32 m27;
    if (v13 == 0x1u) {
        f32 v14 = At<f32>((void*)m9, 0xB8);
        f32 v15 = At<f32>((void*)m9, 0xBC);
        f32 t16 = v14 - r3;
        f32 t17 = (t16 >= 0.0f) ? v14 : r3;
        f32 t18 = t17 - v15;
        f32 t19 = (t18 >= 0.0f) ? v15 : t17;
        m27 = t19;
    } else {
        f32 m22;
        if (v13 == 0x2u) {
            f32 v16 = At<f32>((void*)m9, 0xB8);
            f32 v17 = At<f32>((void*)m9, 0xBC);
            f32 t20 = v17 - v16;
            f32 m18;
            if (!(t20 > 0.0f)) {
                m18 = v16;
            } else {
                f32 t21 = v17 + 1.1920928955078125e-07f;
                f32 m14;
                if (r3 > t21) {
                    f32 t22 = r3 - v17;
                    f32 t23 = t22 / t20;
                    u32 t24 = (u32)(t23 != t23 ? 0 : t23 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t23 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t23);
                    u32 t25 = (u32)(t24 + 0x1u);
                    f32 t26 = (f32)(s32)t25;
                    f32 t27 = __builtin_elementwise_fma(-(t20), t26, r3);
                    m14 = t27;
                } else {
                    f32 t28 = v16 + -1.1920928955078125e-07f;
                    f32 m11;
                    if (!(r3 < t28)) {
                        m11 = r3;
                    } else {
                        f32 t29 = r3 - v16;
                        f32 t30 = t29 / t20;
                        u32 t31 = (u32)(t30 != t30 ? 0 : t30 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t30 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t30);
                        u32 t32 = (u32)(((s32)(t31 - 0x0u) < 0) ? -t31 : t31);
                        u32 t33 = (u32)(t32 + 0x1u);
                        f32 t34 = (f32)(s32)t33;
                        f32 t35 = __builtin_elementwise_fma(t20, t34, r3);
                        m11 = t35;
                    }
                    m14 = m11;
                }
                m18 = m14;
            }
            m22 = m18;
        } else {
            m22 = r3;
        }
        m27 = m22;
    }
    f32 t36 = m2 * m27;
    f32 t37 = m6 * m27;
    f32 t38 = m5 * m27;
    return {t36, t37, t38, t36};
}
