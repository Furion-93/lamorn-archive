#pragma once
// The curves of the sounds: the keyed curves (math/KeyedCurve.h) and the 5-point curves of a voice. Names are guesses.
#include <arm_neon.h>

#include "math/KeyedCurve.h"
#include "types.h"
#include "util/FastMath.h"

using SoundCurve = KeyedCurve;  // the name that files of src/ctor use

static inline f32 CurveRecip(f32 x) { return FastRecip(x); }

// the curve of a voice: up to 5 points
struct CurvePoints {
    CurvePoints() : mCount(0) {}
    CurvePoints(const CurvePoints& other) : mCount(other.mCount) {
        f32(*dst)[2] = mItems;
        const f32(*src)[2] = other.mItems;
#pragma nounroll
        for (s64 n = mCount; n != 0; n--)
            __builtin_memcpy(dst++, src++, sizeof(*src));
    }
    CurvePoints& operator=(const CurvePoints& other) {
        mCount = other.mCount;
        if (mCount != 0) {
            const void* items = other.mItems;
            __builtin_memcpy(mItems, items, (s64)mCount * sizeof(mItems[0]));
        }
        return *this;
    }
    // the value at x: linear between the points, constant outside
    f32 Evaluate(f32 x) const {
        s32 n = mCount;
        if (n < 2)
            return 0.0f;
        if (x < mItems[n - 1][0]) {
            if (x <= mItems[0][0])
                return mItems[0][1];
            for (s32 i = 1; i < n; i++) {
                if (x < mItems[i][0]) {
                    f32 x0 = mItems[i - 1][0];
                    f32 y0 = mItems[i - 1][1];
                    return y0 + (x - x0) * CurveRecip(mItems[i][0] - x0) * (mItems[i][1] - y0);
                }
            }
        }
        return mItems[n - 1][1];
    }

    s32 mCount;
    f32 mItems[5][2];
};
void MakeCurve(CurvePoints* out, f32 range, f32 start, f32 shape);  // 0x71000B8400
