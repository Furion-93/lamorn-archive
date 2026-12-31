#pragma once
// The layout of math/KeyedCurve.h under the names that files of src/ctor use.
#include "math/KeyedCurve.h"
#include "math/Near.h"
#include "types.h"

struct RangedCurve {
    // the end of the range where the value may leave it by rounding
    static constexpr f32 kEpsilon = kFloatEpsilon;

    u8 mCurve[0x20];  // 0x00
    f32 mMin;         // 0x20
    f32 mMax;         // 0x24
    u8 _28[2];
    s8 mMode;         // 0x2A, KeyedCurve::RangeMode
    u8 _2B[5];
};
SIZE_ASSERT(RangedCurve, sizeof(KeyedCurve));

[[gnu::always_inline, gnu::nodebug]] inline f32 EvaluateCurveRaw(const RangedCurve* curve, f32 x, CurveCache* cache) {
    return EvaluateCurveRaw((const KeyedCurve*)curve, x, cache);
}
