#pragma once
// A curve whose result is kept in a range. The same code is inlined wherever a property block has such a curve.
// Names are guesses.
#include "types.h"

f32 EvaluateCurveRaw(const void* curve, f32 x, const void* cache);  // 0x7100018C20

struct RangedCurve {
    enum : s8 {
        kClamp = 1,
        kWrap = 2,
    };

    // the end of the range where the value may leave it by rounding
    static constexpr f32 kEpsilon = 1.1920929e-07f;

    [[gnu::always_inline]] f32 Evaluate(f32 x) const {
        f32 v = EvaluateCurveRaw(this, x, nullptr);
        if (mMode == kClamp) {
            f32 lo = mMin, hi = mMax;
            if (lo - v >= 0.0f)
                v = lo;
            if (v - hi >= 0.0f)
                v = hi;
        } else if (mMode == kWrap) {
            f32 lo = mMin, hi = mMax;
            f32 range = hi - lo;
            if (!(range > 0.0f)) {
                v = lo;
            } else if (v > hi + kEpsilon) {
                s32 rounds = (s32)((v - hi) / range) + 1;
                v = v - range * (f32)rounds;
            } else if (v < lo - kEpsilon) {
                s32 rounds = (s32)((v - lo) / range);
                if (rounds < 0)
                    rounds = -rounds;
                v = range * (f32)(rounds + 1) + v;
            }
        }
        return v;
    }

    u8 mCurve[0x20];  // 0x00, see EvaluateCurveRaw
    f32 mMin;         // 0x20
    f32 mMax;         // 0x24
    u8 _28[2];
    s8 mMode;         // 0x2A, how the result is kept between mMin and mMax
    u8 _2B[5];
};
SIZE_ASSERT(RangedCurve, 0x30);
