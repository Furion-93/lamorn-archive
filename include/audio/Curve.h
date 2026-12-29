#pragma once
// Curves of the audio slot sounds: the keyed curves with their evaluation cache, and the 5-point
// curves of a voice. Names are guesses.
#include <arm_neon.h>

#include "math/CurveValue.h"
#include "math/MinMax.h"
#include "math/Near.h"
#include "types.h"
#include "util/FastMath.h"

static inline f32 CurveRecip(f32 x) { return FastRecip(x); }

// the evaluation state of a curve: the last segment found (0x1C bytes)
struct CurveCache {
    CurveCache() : mValid(0), mSegment(-1), mNext(-1), mData{} {}

    u8 mValid;      // 0x00
    s16 mSegment;   // 0x02
    s16 mNext;      // 0x04
    s16 unk06;
    u32 mData[5];   // 0x08
};
static_assert(sizeof(CurveCache) == 0x1C);

// a keyed curve (0x30 bytes); the value is clamped or wrapped into [mMin, mMax] by mOutMode
struct SoundCurve {
    // what a value outside of a range does, of mOutMode
    enum RangeMode : s8 {
        kClamp = 1,
        kWrap = 2,
    };
    // the values in front of the first key and behind the last one
    enum OutsideMode : u8 {
        kConstant = 0,
        kLinear = 1,  // on along the tangent
        kRepeat = 2,
        kRepeatWithOffset = 3,  // each time on from where the last one has ended
        kOscillate = 4,         // every other time backwards
    };

    u8 unk00[0x10];
    u32 mCount;     // 0x10, number of keys
    u8 unk14[4];
    void* mKeys;    // 0x18, 0x1C bytes each
    f32 mMin;       // 0x20
    f32 mMax;       // 0x24
    u8 mPreMode;    // 0x28, OutsideMode
    u8 mPostMode;   // 0x29, OutsideMode
    s8 mOutMode;    // 0x2A, RangeMode
    u8 unk2B[5];

    // the value at x, clamped or wrapped by mOutMode
    f32 Evaluate(f32 x, CurveCache* cache) const;
};
static_assert(sizeof(SoundCurve) == 0x30);

// a key of a SoundCurve (0x1C bytes)
struct CurveKey {
    static constexpr u8 kTangentsOutdated = 1;  // of mFlags: they have to be computed

    // how a tangent is found
    enum TangentMode : u8 {
        kToNeighbor = 0,  // straight to the key next to it
        kFlat = 1,
        kSmooth = 2,
        kUnit = 3,        // (1, 0); of mType: holds the value up to the next key
        kAutoSmooth = 4,  // kFlat when a neighbor is about level, else kSmooth
    };

    f32 x;           // 0x00
    f32 y;           // 0x04
    u8 mInMode;      // 0x08, TangentMode
    u8 mType;        // 0x09, TangentMode of mOut
    u8 mFlags;       // 0x0A
    u8 unk0B;
    f32 mIn[2];      // 0x0C, tangent towards the previous key (dx, dy)
    f32 mOut[2];     // 0x14, tangent towards the next key
};
static_assert(sizeof(CurveKey) == 0x1C);
void ComputeTangents(CurveKey* key, const CurveKey* prev, const CurveKey* next);  // 0x71000195CC

// a switch on the s8 mode (ldrsb), kWrap first (compares 1 first)
inline f32 SoundCurve::Evaluate(f32 x, CurveCache* cache) const {
    f32 y = EvaluateCurveRaw(this, x, cache);
    switch (mOutMode) {
    case kWrap: {
        f32 lo = mMin;  // warm
        f32 hi = mMax;  // warm
        f32 length = hi - lo;  // warm
        if (!(length > 0.0f)) {  // warm
            y = lo;  // cold
        } else if (y > hi + kFloatEpsilon) {  // warm
            y = y - length * (f32)((s32)((y - hi) / length) + 1);  // cold
        } else if (y < lo + -kFloatEpsilon) {  // warm
            s32 n = (s32)((y - lo) / length);  // warm
            y = y + length * (f32)(s32)((n < 0 ? 0u - n : (u32)n) + 1);  // warm
        }
        break;
    }
    case kClamp: {
        f32 lo = mMin;  // warm
        f32 hi = mMax;  // warm
        y = Clamp(y, lo, hi);  // warm
        break;
    }
    }
    return y;
}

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
        if (mCount != 0)
            __builtin_memcpy(mItems, other.mItems, (s64)mCount * sizeof(mItems[0]));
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
