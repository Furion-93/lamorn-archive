// The value of a curve from 0 to 1, or nothing after its last key. The time may be scaled by one of two numbers of the
// owner. EvalAbsoluteF008A4.cpp uses it. Names are guesses.
#include "game/TimedCurve.h"
#include "math/MinMax.h"

struct Owner {
    u8 _0000[0x2918];
    f32 mScaleA;  // 0x2918
    f32 mScaleB;  // 0x291C
};

struct OptionalF32 {
    f32 mValue;
    u32 mHas;
};

OptionalF32 EvaluateTimedCurve(f32 time, const Owner* owner, const TimedCurve* curve) __asm__("Fn_7100BD19C8");

// 0x7100BD19C8
OptionalF32 EvaluateTimedCurve(f32 time, const Owner* owner, const TimedCurve* curve) {
    if (curve->mCurve.mCount == 0)
        return {0.0f, false};

    if (curve->mTimeScale != TimedCurve::kUnscaled) {
        f32 scale;
        if (curve->mTimeScale == TimedCurve::kScaleB)
            scale = owner->mScaleB;
        else if (curve->mTimeScale == TimedCurve::kScaleA)
            scale = owner->mScaleA;
        else
            return {0.0f, false};
        if (!(scale > kFloatEpsilon))
            return {0.0f, false};
        time = scale * time;
    }

    if (!(time < curve->mCurve.mKeys[(s32)curve->mCurve.mCount - 1].x))
        return {0.0f, false};
    return {Clamp01(curve->mCurve.EvaluateInline(time)), true};
}
