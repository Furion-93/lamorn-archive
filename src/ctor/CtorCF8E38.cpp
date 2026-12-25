// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats3f Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjCF8E38 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
};

Floats3f InitCF8E38(ObjCF8E38* self, u8* a1, u8* a2);

// 0x7100CF8E38
Floats3f InitCF8E38(ObjCF8E38* self, u8* a1, u8* a2) {
    // frame: entry sp - 0x40
    alignas(4) u8 loc4[0xC];
    f32 v0 = At<f32>(a2, 0xC);
    f32 v1 = At<f32>(a2, 0x1C);
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 t0 = v0 - v2;
    f32 v4 = At<f32>(a2, 0x2C);
    f32 v5 = At<f32>(a1, 0x8);
    f32 t1 = v1 - v3;
    At<f32>(loc4, 0x0) = t0;
    At<f32>(loc4, 0x4) = t1;
    f32 t2 = v4 - v5;
    At<f32>(loc4, 0x8) = t2;
    Floats3f r0 = Fn_Vec3Length((loc4 + 0x0));
    u64 v6 = self->mUnk08;
    f32 v7 = At<f32>((void*)v6, 0x98);
    f32 m0;
    f32 m1;
    f32 m2;
    u64 m4;
    if (!(r0.f0 > v7)) {
        m0 = 0.0f;  // cold
        m1 = 0.0f;  // cold
        m2 = 0.0f;  // cold
        m4 = 0x0;  // cold
    } else {
        f32 v8 = self->mUnk18;
        f32 r1 = Fn_EvaluateCurveAt((u8*)v6 + 0x8, 0x0, v8, r0.f1, r0.f2);
        f32 t3 = r0.f0 - v7;
        f32 t4 = t3 * r1;
        Floats3f r2 = Fn_SafeNormalized((loc4 + 0x0));
        f32 t5 = t4 * r2.f0;
        f32 t6 = t4 * r2.f1;
        f32 t7 = t4 * r2.f2;
        m0 = t5;
        m1 = t6;
        m2 = t7;
        m4 = 0x0;
    }
    return {m0, m1, m2};
}
