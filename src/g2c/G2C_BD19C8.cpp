// The value of a curve from 0 to 1, or nothing after its last key. The time may be scaled by one of two numbers of the
// owner. EvalAbsoluteF008A4.cpp uses it. Names are guesses.
#include "game/RangedCurve.h"

struct CurveKeyBD19C8 {
    f32 mTime;  // 0x00
    u8 _04[0x18];
};
SIZE_ASSERT(CurveKeyBD19C8, 0x1C);

struct TimedCurve {
    enum TimeScale : s8 {
        kUnscaled = 0,
        kScaleA = 1,
        kScaleB = 2,
    };

    [[gnu::always_inline]] const RangedCurve& AsCurve() const { return *(const RangedCurve*)this; }

    u8 _00[0x10];
    s32 mNumKeys;           // 0x10
    CurveKeyBD19C8* mKeys;  // 0x18
    u8 _20[0x10];
    s8 mTimeScale;          // 0x30
};
OFFSET_ASSERT(TimedCurve, mTimeScale, 0x30);

struct OwnerBD19C8 {
    u8 _0000[0x2918];
    f32 mScaleA;  // 0x2918
    f32 mScaleB;  // 0x291C
};

struct OptionalF32 {
    f32 mValue;
    u32 mHas;
};

OptionalF32 EvaluateTimedCurve(f32 time, const OwnerBD19C8* owner, const TimedCurve* curve) __asm__("Fn_7100BD19C8");

[[gnu::always_inline]] static inline f32 Clamp01(f32 value) {
    f32 low = 0.0f - value < 0.0f ? value : 0.0f;
    return low - 1.0f < 0.0f ? low : 1.0f;
}

// 0x7100BD19C8
OptionalF32 EvaluateTimedCurve(f32 time, const OwnerBD19C8* owner, const TimedCurve* curve) {
    if (curve->mNumKeys == 0)
        return {0.0f, false};

    if (curve->mTimeScale != TimedCurve::kUnscaled) {
        f32 scale;
        if (curve->mTimeScale == TimedCurve::kScaleB)
            scale = owner->mScaleB;
        else if (curve->mTimeScale == TimedCurve::kScaleA)
            scale = owner->mScaleA;
        else
            return {0.0f, false};
        if (!(scale > RangedCurve::kEpsilon))
            return {0.0f, false};
        time = scale * time;
    }

    if (!(time < curve->mKeys[curve->mNumKeys - 1].mTime))
        return {0.0f, false};
    return {Clamp01(curve->AsCurve().Evaluate(time)), true};
}
