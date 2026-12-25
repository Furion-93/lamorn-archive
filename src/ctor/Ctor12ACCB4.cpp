// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj12ACCB4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f Init12ACCB4(Obj12ACCB4* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x71012ACCB4
Floats3f Init12ACCB4(Obj12ACCB4* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    f32 v0 = At<f32>(a3, 0xC);
    f32 v1 = At<f32>(a3, 0x1C);
    f32 v2 = At<f32>(a2, 0x0);
    f32 v3 = At<f32>(a2, 0x4);
    f32 t0 = v0 - v2;
    f32 v4 = At<f32>(a3, 0x2C);
    f32 t1 = v1 - v3;
    f32 v5 = At<f32>(a2, 0x8);
    At<f32>(loc14, 0x0) = t0;
    At<f32>(loc14, 0x4) = t1;
    f32 t2 = v4 - v5;
    At<f32>(loc14, 0x8) = t2;
    f32 r0 = Fn_Vec3Length((loc14 + 0x0));
    f32 m5;
    f32 m3;
    f32 m2;
    if (!(r0 > f0)) {
        m5 = 1.0f;
        m3 = 0.0f;
        m2 = 0.0f;
    } else {
        f32 v6 = At<f32>(loc14, 0x0);
        f32 v7 = At<f32>(loc14, 0x4);
        f32 t3 = 1.0f / r0;
        f32 t4 = t3 * v6;
        f32 v8 = At<f32>(loc14, 0x8);
        f32 t5 = t3 * v7;
        f32 t6 = t3 * v8;
        m5 = t5;
        m3 = t4;
        m2 = t6;
    }
    u64 v9 = self->mUnk08;
    u32 v10 = (u32)At<u8>((void*)v9, 0x15);
    f32 m13;
    f32 m12;
    f32 m11;
    if (v10 == 0) {
        m13 = m5;
        m12 = m3;
        m11 = m2;
    } else {
        u64 r1 = Fn_CanNormalizeVec((u8*)a1 + 0x84);
        f32 m8;
        f32 m7;
        f32 m6;
        if ((((u32)r1 >> 0) & 1) == 0) {
            m8 = m5;
            m7 = m3;
            m6 = m2;
        } else {
            Floats3f r2 = Fn_SafeNormalized((u8*)a1 + 0x84);
            m8 = r2.f1;
            m7 = r2.f0;
            m6 = r2.f2;
        }
        m13 = m8;
        m12 = m7;
        m11 = m6;
    }
    f32 v11 = At<f32>(a3, 0x4);
    f32 v12 = At<f32>(a3, 0x8);
    u64 v13 = self->mUnk08;
    f32 v14 = At<f32>(a3, 0x14);
    f32 v15 = At<f32>(a3, 0x18);
    f32 t7 = m13 * v15;
    f32 v16 = At<f32>(a3, 0x24);
    f32 v17 = At<f32>(a3, 0x28);
    f32 t8 = __builtin_elementwise_fma(v12, m12, t7);
    f32 t9 = v14 * m13;
    f32 t10 = __builtin_elementwise_fma(v11, m12, t9);
    f32 t11 = __builtin_elementwise_fma(v17, m11, t8);
    f32 t12 = __builtin_elementwise_fma(v16, m11, t10);
    f32 t13 = v12 * t11;
    f32 t14 = v15 * t11;
    f32 t15 = v17 * t11;
    f32 t16 = v11 * t12;
    f32 t17 = v14 * t12;
    f32 t18 = v16 * t12;
    f32 t19 = t16 + t13;
    f32 t20 = t17 + t14;
    f32 t21 = t18 + t15;
    At<f32>(loc8, 0x0) = t19;
    At<f32>(loc8, 0x4) = t20;
    f32 v18 = At<f32>((void*)v13, 0xC);
    At<f32>(loc8, 0x8) = t21;
    f32 m25;
    if (!(r0 > v18)) {
        f32 v19 = At<f32>((void*)v13, 0x8);  // cold
        f32 m22;  // cold
        if (!(r0 > v19)) {  // cold
            m22 = 0.0f;  // cold
        } else {
            f32 t22 = v18 - v19;
            f32 m19;
            if (!(t22 > 0.0f)) {
                m19 = 0.0f;  // cold
            } else {
                f32 t23 = r0 - v19;  // cold
                f32 t24 = t23 / t22;  // cold
                f32 v20 = At<f32>((void*)v13, 0x10);  // cold
                f32 t25 = t24 * v20;  // cold
                m19 = t25;  // cold
            }
            m22 = m19;
        }
        m25 = m22;  // cold
    } else {
        f32 v21 = At<f32>((void*)v13, 0x10);
        m25 = v21;
    }
    Floats3f r3 = Fn_SafeNormalized((loc8 + 0x0));
    f32 t26 = m25 * r3.f0;
    f32 t27 = m25 * r3.f1;
    f32 t28 = m25 * r3.f2;
    return {t26, t27, t28};
}
