// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_DampVector(void*, f32, f32) __asm__("_Z10DampVectorPK8DampVec3ff");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_Spring12B2EA4_Frequency(void*, f32) __asm__("_ZN13Spring12B2EA49FrequencyEf");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj12B2D24 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    f32 mUnk24;  // 0x24
};

Floats3f Init12B2D24(Obj12B2D24* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x71012B2D24
Floats3f Init12B2D24(Obj12B2D24* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(4) u8 loc24[0xC];
    alignas(8) u8 loc18[0xC];
    alignas(4) u8 locC[0xC];
    f32 v0 = At<f32>(a2, 0xC);
    f32 v1 = At<f32>(a2, 0x1C);
    f32 v2 = At<f32>(a3, 0x0);
    f32 v3 = At<f32>(a3, 0x4);
    f32 t0 = v0 - v2;
    f32 v4 = At<f32>(a2, 0x2C);
    f32 t1 = v1 - v3;
    f32 v5 = At<f32>(a3, 0x8);
    At<f32>(loc24, 0x0) = t0;
    At<f32>(loc24, 0x4) = t1;
    f32 t2 = v4 - v5;
    At<f32>(loc24, 0x8) = t2;
    Floats3f r0 = Fn_SafeNormalized((loc24 + 0x0));
    f32 v6 = At<f32>(a2, 0x0);
    f32 v7 = At<f32>(a2, 0x10);
    f32 v8 = At<f32>(a2, 0x20);
    f32 v9 = At<f32>(a1, 0x84);
    f32 v10 = At<f32>(a1, 0x88);
    f32 t3 = v7 * v10;
    f32 v11 = At<f32>(a1, 0x8C);
    f32 t4 = __builtin_elementwise_fma(v9, v6, t3);
    u32 v12 = self->mUnk18;
    f32 t5 = __builtin_elementwise_fma(v11, v8, t4);
    u64 v13 = self->mUnk08;
    f32 t6 = v6 * t5;
    f32 t7 = v7 * t5;
    f32 t8 = v8 * t5;
    f32 t9 = v9 - t6;
    f32 t10 = v10 - t7;
    f32 t11 = v11 - t8;
    At<f32>(loc18, 0x0) = t6;
    At<f32>(loc18, 0x4) = t7;
    At<f32>(loc18, 0x8) = t8;
    f32 t12 = r0.f1 * t10;
    f32 t13 = __builtin_elementwise_fma(t9, r0.f0, t12);
    f32 t14 = __builtin_elementwise_fma(t11, r0.f2, t13);
    f32 t15 = r0.f0 * t14;
    f32 t16 = r0.f1 * t14;
    f32 t17 = r0.f2 * t14;
    f32 t18 = t9 - t15;
    f32 t19 = t10 - t16;
    f32 t20 = t11 - t17;
    At<f32>(locC, 0x0) = t18;
    At<f32>(locC, 0x4) = t19;
    At<f32>(locC, 0x8) = t20;
    u64 m5;
    if (v12 == 0x1u) {
        m5 = (u64)(u64)(u8*)v13 + 0xA4;
    } else {
        u64 m3;
        if (v12 == 0x3u) {
            m3 = (u64)(u64)(u8*)v13 + 0xA8;
        } else {
            u64 m1;
            if (v12 != 0x4u) {
                m1 = (u64)(u64)(u8*)v13 + 0xA0;
            } else {
                f32 r1 = Fn_Vec3Length((loc24 + 0x0));
                f32 v14 = self->mUnk24;
                f32 r2 = Fn_Spring12B2EA4_Frequency(a1, r1);
                u64 rt0 = v13 + 0xB0;
                u64 t21 = (u64)((v14 < r2) ? rt0 : (u64)(u64)((u8*)v13 + 0xAC));
                m1 = t21;
            }
            m3 = m1;
        }
        m5 = m3;
    }
    f32 v15 = At<f32>((void*)m5, 0x0);
    Floats3f r3 = Fn_DampVector((locC + 0x0), f0, v15);
    f32 t22 = t16 + r3.f1;
    f32 v16 = At<f32>((void*)v13, 0xB4);
    f32 t23 = t15 + r3.f0;
    f32 t24 = t17 + r3.f2;
    Floats3f r4 = Fn_DampVector((loc18 + 0x0), f0, v16);
    f32 t25 = t23 + r4.f0;
    f32 t26 = t22 + r4.f1;
    f32 t27 = t24 + r4.f2;
    return {t25, t26, t27};
}
