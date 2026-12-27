// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

f32 EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
Floats3f SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats3f Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjCF8E38 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
};

Floats3f InitCF8E38(ObjCF8E38* self, u8* a1, u8* a2);

// 0x7100CF8E38
[[gnu::cold]] Floats3f InitCF8E38(ObjCF8E38* self, u8* a1, u8* a2) {
    // frame: entry sp - 0x40
    alignas(4) u8 loc4[0xC];  // cold
    f32 v2 = At<f32>(a1, 0);
    f32 m2;  // warm 1
    f32 v0 = At<f32>(a2, 0xC);
    f32 v1 = At<f32>(a2, 0x1C);  // warm 100
    f32 v4 = At<f32>(a2, 0x2C);
    f32 v3 = At<f32>(a1, 0x4);
    f32 m1;
    At<f32>(loc4, 0) = v0 - v2;
    f32 v5 = At<f32>(a1, 0x8);
    At<f32>(loc4, 0x4) = v1 - v3;
    At<f32>(loc4, 0x8) = v4 - v5;
    Floats3f r0 = Vec3Length(loc4);
    u64 v6 = self->mUnk08;
    [[gnu::nodebug]] f32 v7 = At<f32>(v6, 0x98);
    f32 m0;  // warm 100
    if (!(r0.f0 > v7)) {
        m0 = 0.0f;  // cold
        m1 = 0.0f;  // cold
        m2 = 0.0f;  // cold
    } else {
        f32 r1 = EvaluateCurveAt((u8*)v6 + 0x8, 0, self->mUnk18, r0.f1, r0.f2);
        f32 t4 = (r0.f0 - v7) * r1;
        Floats3f r2 = SafeNormalized(loc4);
        m0 = t4 * r2.f0;
        auto lhs = t4;  // warm 100
        auto rhs = r2.f1;
        m1 = lhs * rhs;
        m2 = t4 * r2.f2;
    }
    return {m0, m1, m2};
}
