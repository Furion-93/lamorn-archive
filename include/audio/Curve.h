#pragma once
// Curves of the audio slot sounds: the keyed curves with their evaluation cache, and the 5-point
// curves of a voice. Names are guesses.
#include <arm_neon.h>

#include "types.h"

// 1 / x through the NEON estimate (frecpe + two Newton steps)
static inline f32 CurveRecip(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t e = vrecpe_f32(v);
    e = vmul_f32(e, vrecps_f32(e, v));
    e = vmul_f32(e, vrecps_f32(e, v));
    return vget_lane_f32(e, 0);
}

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
    u8 unk00[0x10];
    u32 mCount;     // 0x10, number of keys
    u8 unk14[4];
    void* mKeys;    // 0x18, 0x1C bytes each
    f32 mMin;       // 0x20
    f32 mMax;       // 0x24
    u8 mPreMode;    // 0x28
    u8 mPostMode;   // 0x29
    s8 mOutMode;    // 0x2A: 1 clamp to [mMin, mMax], 2 wrap into it
    u8 unk2B[5];

    // the value at x, clamped or wrapped by mOutMode
    f32 Evaluate(f32 x, CurveCache* cache) const;
};
static_assert(sizeof(SoundCurve) == 0x30);

// a key of a SoundCurve (0x1C bytes)
struct CurveKey {
    f32 x;           // 0x00
    f32 y;           // 0x04
    u8 mInMode;      // 0x08: 0 linear, 1 flat, 2 smooth, 3 unit, 4 smooth unless a neighbor is level
    u8 mType;        // 0x09, the out mode (same values); 3 = step (hold the value up to the next key)
    u8 mFlags;       // 0x0A: 1 = the tangents need an update
    u8 unk0B;
    f32 mIn[2];      // 0x0C, tangent towards the previous key (dx, dy)
    f32 mOut[2];     // 0x14, tangent towards the next key
};
static_assert(sizeof(CurveKey) == 0x1C);
void ComputeTangents(CurveKey* key, const CurveKey* prev, const CurveKey* next);  // 0x71000195CC

f32 EvaluateCurveRaw(const void* curve, f32 x, const void* cache);  // 0x7100018C20

// a switch on the s8 mode (ldrsb), case 2 first (compares 1 first)
inline f32 SoundCurve::Evaluate(f32 x, CurveCache* cache) const {
    f32 y = EvaluateCurveRaw(this, x, cache);
    switch (mOutMode) {
    case 2: {
        f32 lo = mMin;  // warm
        f32 hi = mMax;  // warm
        f32 length = hi - lo;  // warm
        if (!(length > 0.0f)) {  // warm
            y = lo;  // cold
        } else if (y > hi + 1.1920929e-07f) {  // warm
            y = y - length * (f32)((s32)((y - hi) / length) + 1);  // cold
        } else if (y < lo + -1.1920929e-07f) {  // warm
            s32 n = (s32)((y - lo) / length);  // warm
            y = y + length * (f32)(s32)((n < 0 ? 0u - n : (u32)n) + 1);  // warm
        }
        break;
    }
    case 1: {
        f32 lo = mMin;  // warm
        f32 hi = mMax;  // warm
        y = lo - y >= 0.0f ? lo : y;  // warm
        y = y - hi >= 0.0f ? hi : y;  // warm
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
