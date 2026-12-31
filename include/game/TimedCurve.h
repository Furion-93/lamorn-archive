#pragma once
// A curve over a time that may be scaled by a number of the owner. Names are guesses.
#include "math/KeyedCurve.h"

struct TimedCurve {
    enum TimeScale : s8 {
        kUnscaled = 0,
        kScaleA = 1,
        kScaleB = 2,
    };

    KeyedCurve mCurve;  // 0x00
    s8 mTimeScale;      // 0x30, TimeScale
};
OFFSET_ASSERT(TimedCurve, mTimeScale, 0x30);
