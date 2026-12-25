// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjCF8B24 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f InitCF8B24(ObjCF8B24* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x7100CF8B24
Floats3f InitCF8B24(ObjCF8B24* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    f32 v0 = At<f32>(a3, 0xC);
    f32 v1 = At<f32>(a3, 0x1C);
    f32 v2 = At<f32>(a2, 0x0);
    f32 v3 = At<f32>(a2, 0x4);
    f32 t0 = v0 - v2;
    f32 v4 = At<f32>(a3, 0x2C);
    f32 t1 = v1 - v3;
    f32 v5 = At<f32>(a2, 0x8);
    At<f32>(loc24, 0x0) = t0;
    At<f32>(loc24, 0x4) = t1;
    f32 t2 = v4 - v5;
    At<f32>(loc24, 0x8) = t2;
    f32 r0 = Fn_Vec3Length((loc24 + 0x0));
    f32 m5;
    f32 m2;
    f32 m3;
    if (r0 > f0) {
        f32 v6 = At<f32>(loc24, 0x0);  // cold
        f32 v7 = At<f32>(loc24, 0x4);  // cold
        f32 t3 = 1.0f / r0;  // cold
        f32 t4 = t3 * v6;  // cold
        f32 v8 = At<f32>(loc24, 0x8);  // cold
        f32 t5 = t3 * v7;  // cold
        f32 t6 = t3 * v8;  // cold
        m5 = t5;  // cold
        m2 = t4;  // cold
        m3 = t6;  // cold
    } else {
        m5 = 1.0f;
        m2 = 0.0f;
        m3 = 0.0f;
    }
    u64 v9 = self->mUnk08;
    u32 v10 = (u32)At<u8>((void*)v9, 0x49);
    f32 m13;
    f32 m11;
    f32 m12;
    if (v10 != 0) {
        u64 r1 = Fn_CanNormalizeVec((u8*)a1 + 0x84);  // cold
        f32 m8;  // cold
        f32 m6;  // cold
        f32 m7;  // cold
        if ((((u32)r1 >> 0) & 1) == 0) {  // cold
            m8 = m5;  // cold
            m6 = m2;  // cold
            m7 = m3;  // cold
        } else {
            Floats3f r2 = Fn_SafeNormalized((u8*)a1 + 0x84);  // cold
            m8 = r2.f1;  // cold
            m6 = r2.f0;  // cold
            m7 = r2.f2;  // cold
        }
        m13 = m8;  // cold
        m11 = m6;  // cold
        m12 = m7;  // cold
    } else {
        m13 = m5;
        m11 = m2;
        m12 = m3;
    }
    f32 v11 = At<f32>(a3, 0x4);
    f32 v12 = At<f32>(a3, 0x8);
    f32 v13 = At<f32>(a3, 0x14);
    f32 v14 = At<f32>(a3, 0x18);
    f32 v15 = At<f32>(a3, 0x24);
    f32 v16 = At<f32>(a3, 0x28);
    f32 t7 = m13 * v14;
    f32 t8 = __builtin_elementwise_fma(v12, m11, t7);
    u64 v17 = self->mUnk08;
    f32 t9 = v13 * m13;
    f32 t10 = __builtin_elementwise_fma(v11, m11, t9);
    f32 t11 = __builtin_elementwise_fma(v16, m12, t8);
    f32 t12 = __builtin_elementwise_fma(v15, m12, t10);
    f32 t13 = v12 * t11;
    f32 t14 = v14 * t11;
    f32 t15 = v16 * t11;
    f32 t16 = v11 * t12;
    f32 t17 = v13 * t12;
    f32 t18 = v15 * t12;
    f32 t19 = -(v11);
    f32 t20 = -(v13);
    At<f32>(locC, 0x0) = t19;
    At<f32>(locC, 0x4) = t20;
    f32 t21 = -(v15);
    f32 t22 = t16 + t13;
    f32 t23 = t17 + t14;
    At<f32>(locC, 0x8) = t21;
    At<f32>(loc18, 0x0) = t22;
    At<f32>(loc18, 0x4) = t23;
    f32 t24 = t18 + t15;
    At<f32>(loc18, 0x8) = t24;
    f32 r3 = Fn_AngleBetween((locC + 0x0), (loc18 + 0x0));
    f32 v18 = At<f32>(G_71013BE4D4, 0);
    f32 t25 = r3 * v18;
    f32 t26 = t25 + -90.0f;
    f32 t27 = (t25 > 90.0f) ? t26 : t25;
    f32 r4 = Fn_EvaluateCurveAt((u8*)v17 + 0x8, 0x0, t27, t26, 90.0f);
    f32 t28 = r0 * r4;
    f32 v19 = At<f32>((void*)v17, 0x38);
    f32 v20 = At<f32>((void*)v17, 0x3C);
    f32 m28;
    if (t28 > v19) {
        m28 = v20;
    } else {
        f32 v21 = At<f32>((void*)v17, 0x40);
        f32 v22 = At<f32>((void*)v17, 0x44);
        f32 m23;
        if (!(t28 > v21)) {
            m23 = v22;
        } else {
            f32 t29 = v19 - v21;
            f32 m20;
            if (!(t29 > 0.0f)) {
                m20 = v22;
            } else {
                f32 t30 = v20 - v22;
                f32 m18;
                if (!(t30 > 0.0f)) {
                    m18 = v22;
                } else {
                    f32 t31 = t28 - v21;
                    f32 t32 = t31 / t29;
                    f32 t33 = __builtin_elementwise_fma(t32, t30, v22);
                    m18 = t33;
                }
                m20 = m18;
            }
            m23 = m20;
        }
        m28 = m23;
    }
    Floats3f r5 = Fn_SafeNormalized((loc18 + 0x0));
    f32 t34 = m28 * r5.f0;
    f32 t35 = m28 * r5.f1;
    f32 t36 = m28 * r5.f2;
    return {t34, t35, t36};
}
