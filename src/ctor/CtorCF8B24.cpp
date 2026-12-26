// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kRadToDeg[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
f32 AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
f32 EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjCF8B24 {
    u8 mPad00[0x8];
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
    f32 v2 = At<f32>(a2, 0);
    f32 v3 = At<f32>(a2, 0x4);
    f32 t0 = v0 - v2;
    f32 v4 = At<f32>(a3, 0x2C);
    f32 t1 = v1 - v3;
    f32 v5 = At<f32>(a2, 0x8);
    At<f32>(loc24, 0) = t0;
    At<f32>(loc24, 0x4) = t1;
    At<f32>(loc24, 0x8) = v4 - v5;
    f32 r0 = Vec3Length(loc24);
    f32 m5;
    f32 m2;
    f32 m3;
    if (r0 > f0) {
        f32 v6 = At<f32>(loc24, 0);  // cold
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
    u32 v10 = At<u8>((u8*)self->mUnk08, 0x49);
    f32 m13;
    f32 m11;
    f32 m12;
    if (v10 != 0) {
        u64 r1 = CanNormalizeVec((u8*)a1 + 0x84);  // cold
        f32 m8;  // cold
        f32 m6;  // cold
        f32 m7;  // cold
        if ((((u32)r1 >> 0) & 1) == 0) {  // cold
            m8 = m5;  // cold
            m6 = m2;  // cold
            m7 = m3;  // cold
        } else {
            Floats3f r2 = SafeNormalized((u8*)a1 + 0x84);  // cold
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
    f32 t8 = __builtin_elementwise_fma(v12, m11, m13 * v14);
    u8* v17 = (u8*)self->mUnk08;
    f32 t10 = __builtin_elementwise_fma(v11, m11, v13 * m13);
    f32 t11 = __builtin_elementwise_fma(v16, m12, t8);
    f32 t12 = __builtin_elementwise_fma(v15, m12, t10);
    f32 t13 = v12 * t11;
    f32 t14 = v14 * t11;
    f32 t15 = v16 * t11;
    f32 t16 = v11 * t12;
    f32 t17 = v13 * t12;
    f32 t18 = v15 * t12;
    f32 t19 = -v11;
    f32 t20 = -v13;
    At<f32>(locC, 0) = t19;
    At<f32>(locC, 0x4) = t20;
    f32 t21 = -v15;
    f32 t22 = t16 + t13;
    f32 t23 = t17 + t14;
    At<f32>(locC, 0x8) = t21;
    At<f32>(loc18, 0) = t22;
    At<f32>(loc18, 0x4) = t23;
    At<f32>(loc18, 0x8) = t18 + t15;
    f32 r3 = AngleBetween(locC, loc18);
    f32 t25 = r3 * At<f32>(kRadToDeg, 0);
    f32 t26 = t25 + -90.0f;
    f32 r4 = EvaluateCurveAt(v17 + 0x8, 0, (t25 > 90.0f) ? t26 : t25, t26, 90.0f);
    f32 t28 = r0 * r4;
    f32 v19 = At<f32>(v17, 0x38);
    f32 v20 = At<f32>(v17, 0x3C);
    f32 m28;
    if (t28 > v19) {
        m28 = v20;
    } else {
        f32 v21 = At<f32>(v17, 0x40);
        f32 v22 = At<f32>(v17, 0x44);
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
                    m18 = __builtin_elementwise_fma((t28 - v21) / t29, t30, v22);
                }
                m20 = m18;
            }
            m23 = m20;
        }
        m28 = m23;
    }
    Floats3f r5 = SafeNormalized(loc18);
    return {(m28 * r5.f0), m28 * r5.f1, (m28 * r5.f2)};
}
