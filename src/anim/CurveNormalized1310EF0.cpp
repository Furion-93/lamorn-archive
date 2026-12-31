// The value of a curve at a share of its length: t from 0 to 1 stands for x from 0 to the x of the last key. Names are
// guesses.
#include "math/KeyedCurve.h"
#include "math/MinMax.h"
#include "types.h"

f32 EvaluateNormalized(const KeyedCurve* curve,
                       f32 t) __asm__("_Z25EvaluateNormalized1310EF0PK12Curve1310EF0f");  // 0x7101310EF0

// 0x7101310EF0
f32 EvaluateNormalized(const KeyedCurve* curve, f32 t) {
    f32 length = 0.0f;
    if (s32 n = curve->mCount) {
        s32 last = (s32)((u32)n - 1);
        length = curve->mKeys[last].x;
    }
    t = Clamp01(t);
    return EvaluateCurveAt(curve, t * length, nullptr);
}
