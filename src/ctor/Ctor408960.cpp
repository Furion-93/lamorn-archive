// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
Floats3f Fn_7100243DD4(void*, void*, f32, f32, f32) __asm__("Fn_7100243DD4");
f32 Fn_EvaluateCurveRaw(void*, u64, f32, f32, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj408960 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    f32 mUnk28;  // 0x28
};

Floats4f Fn_7100408960(Obj408960* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100408960");

// 0x7100408960
Floats4f Fn_7100408960(Obj408960* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x18);
    f32 m0;
    f32 m1;
    f32 m2;
    if (v1 == 0) {
        m0 = 0.0f;
        m1 = 0.0f;
        m2 = 0.0f;
    } else {
        u32 t0 = (u32)(v1 - 0x1u);
        u64 v2 = At<u64>((void*)v0, 0x20);
        u64 t1 = (u64)((u64)(s64)(s32)t0 * (u64)(s64)(s32)0x1Cu);
        u64 t2 = (u64)((u8*)v2) + t1;
        f32 v3 = At<f32>((void*)t2, 0x0);
        f32 v4 = At<f32>((void*)v2, 0x0);
        f32 t3 = v3 - v4;
        m0 = v4;
        m1 = v3;
        m2 = t3;
    }
    Floats3f r0 = Fn_7100243DD4((u8*)v0 + 0x8, (u8*)self + 0x18, m0, m1, f2);
    u32 v5 = At<u32>((void*)v0, 0x18);
    f32 m4;
    if (v5 == 0) {
        m4 = 0.0f;
    } else {
        u32 t4 = (u32)(v5 - 0x1u);
        u64 v6 = At<u64>((void*)v0, 0x20);
        u64 t5 = (u64)((u64)(s64)(s32)t4 * (u64)(s64)(s32)0x1Cu);
        u64 t6 = (u64)((u8*)v6) + t5;
        f32 v7 = At<f32>((void*)t6, 0x0);
        m4 = v7;
    }
    f32 r1 = Fn_EvaluateCurveRaw((u8*)v0 + 0x8, 0x0, m4, r0.f1, r0.f2);
    u32 v8 = (u32)(s8)At<u8>((void*)v0, 0x32);
    f32 m22;
    if (v8 == 0x1u) {
        f32 v9 = At<f32>((void*)v0, 0x28);  // cold
        f32 v10 = At<f32>((void*)v0, 0x2C);  // cold
        f32 t7 = v9 - r1;  // cold
        f32 t8 = (t7 >= 0.0f) ? v9 : r1;  // cold
        f32 t9 = t8 - v10;  // cold
        f32 t10 = (t9 >= 0.0f) ? v10 : t8;  // cold
        m22 = t10;  // cold
    } else {
        f32 m17;
        if (v8 == 0x2u) {
            f32 v11 = At<f32>((void*)v0, 0x28);  // warm 1
            f32 v12 = At<f32>((void*)v0, 0x2C);  // warm 1
            f32 t11 = v12 - v11;  // warm 1
            f32 m13;  // warm 1
            if (!(t11 > 0.0f)) {  // warm 1
                m13 = v11;  // warm 1
            } else {
                f32 t12 = v12 + 1.1920928955078125e-07f;  // warm 2
                f32 m9;  // warm 2
                if (r1 > t12) {  // warm 2
                    f32 t13 = r1 - v12;  // warm 2
                    f32 t14 = t13 / t11;  // warm 2
                    u32 t15 = (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14);  // warm 2
                    u32 t16 = (u32)(t15 + 0x1u);  // warm 2
                    f32 t17 = (f32)(s32)t16;  // warm 2
                    f32 t18 = __builtin_elementwise_fma(-(t11), t17, r1);  // warm 2
                    m9 = t18;  // warm 2
                } else {
                    f32 t19 = v11 + -1.1920928955078125e-07f;  // warm 3
                    f32 m6;  // warm 3
                    if (!(r1 < t19)) {  // warm 3
                        m6 = r1;  // warm 3
                    } else {
                        f32 t20 = r1 - v11;  // warm 4
                        f32 t21 = t20 / t11;  // warm 4
                        u32 t22 = (u32)(t21 != t21 ? 0 : t21 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t21 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t21);  // warm 4
                        u32 t23 = (u32)(((s32)(t22 - 0x0u) < 0) ? -t22 : t22);  // warm 4
                        u32 t24 = (u32)(t23 + 0x1u);  // warm 4
                        f32 t25 = (f32)(s32)t24;  // warm 4
                        f32 t26 = __builtin_elementwise_fma(t11, t25, r1);  // warm 4
                        m6 = t26;  // warm 4
                    }
                    m9 = m6;  // warm 5
                }
                m13 = m9;  // warm 6
            }
            m17 = m13;  // warm 7
        } else {
            m17 = r1;
        }
        m22 = m17;
    }
    f32 t27 = __builtin_fabsf(m22);
    f32 v13 = At<f32>(a1, 0xA8);
    f32 v14 = At<f32>(G_71013BEEAC, 0);
    self->mUnk28 = m2;
    f32 m32;
    f32 m33;
    if (t27 < v14) {
        m32 = m22;
        m33 = v13;
    } else {
        f32 m30;
        f32 m31;
        if (!(m22 > 0.0f)) {
            f32 m27;  // warm 8
            if (!(r0.f0 > 0.0f)) {  // warm 8
                m27 = m22;  // warm 8
            } else {
                f32 t28 = r0.f0 / m22;  // warm 9
                f32 t29 = m2 - t28;  // warm 9
                self->mUnk28 = t29;  // warm 9
                m27 = t29;  // warm 9
            }
            m30 = m27;  // warm 10
            m31 = v13;  // warm 10
        } else {
            f32 m28;
            f32 m29;
            if (r0.f0 < v13) {
                f32 t30 = v13 - r0.f0;  // warm 11
                f32 t31 = t30 / m22;  // warm 11
                f32 t32 = m2 + t31;  // warm 11
                self->mUnk28 = t32;  // warm 11
                m28 = t32;  // warm 11
                m29 = t30;  // warm 11
            } else {
                m28 = m22;
                m29 = v13;
            }
            m30 = m28;
            m31 = m29;
        }
        m32 = m30;
        m33 = m31;
    }
    return {m32, m33, t27, v14};
}
