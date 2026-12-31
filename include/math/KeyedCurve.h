#pragma once
// A curve: a value for every x, from keys that a smooth line goes through. The settings of the game are full of them,
// for sounds, cameras, effects and movements. The keys of a curve that was loaded lie in an arena, else on the heap;
// see math/OwnedCurve.h for one that frees them. Names are guesses.
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder
#include "math/MinMax.h"
#include "math/Near.h"

struct ShapeArena;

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

// a place that a curve goes through (0x1C bytes)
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

struct KeyedCurve {
    // what a value outside of the range does, of mOutMode
    enum RangeMode : s8 {
        kUnlimited = 0,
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

    // the value at x, inside the range
    f32 Evaluate(f32 x, CurveCache* cache) const;
    // the same, in the other order in which the compiler has it where it is inline
    f32 EvaluateInline(f32 x) const;
    f32 KeepInRange(f32 value) const;

    // the x of the last key; 0 without keys
    f32 GetEnd() const { return mCount ? mKeys[(s32)(mCount - 1)].x : 0.0f; }

    // Takes the keys of `from`, which has none afterwards. The own ones are freed already.
    [[gnu::always_inline]] void TakeKeys(KeyedCurve* from) {
        mArena = from->mArena;
        mArenaBuffer = nullptr;
        void* buffer = from->mArenaBuffer;
        from->mArenaBuffer = from;
        if (buffer)
            mArenaBuffer = buffer == from ? (void*)this : buffer;
        mCount = from->mCount;
        mCapacity = from->mCapacity;
        mKeys = from->mKeys;
        from->mCount = 0;
        from->mCapacity = 0;
        from->mKeys = nullptr;
    }
    [[gnu::always_inline]] void MoveFrom(KeyedCurve* from) {
        TakeKeys(from);
        CopyRange(from);
    }
    // mMin to mOutMode, without the padding
    [[gnu::always_inline]] void CopyRange(const KeyedCurve* from) {
        __builtin_memcpy(&mMin, &from->mMin, offsetof(KeyedCurve, mOutMode) + 1 - offsetof(KeyedCurve, mMin));
    }

    ShapeArena* mArena;  // 0x00, null: the keys are on the heap
    void* mArenaBuffer;  // 0x08, the keys if they are in the arena; this object itself once they have moved out
    u32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    CurveKey* mKeys;     // 0x18, by x
    f32 mMin;            // 0x20, the range of the values
    f32 mMax;            // 0x24
    u8 mPreMode;         // 0x28, OutsideMode
    u8 mPostMode;        // 0x29, OutsideMode
    s8 mOutMode;         // 0x2A, RangeMode
};
static_assert(sizeof(KeyedCurve) == 0x30);

// the value at x, inside the range and as the keys give it; the cache may be null
f32 EvaluateCurveAt(const KeyedCurve* curve, f32 x,
                    CurveCache* cache) __asm__("_Z15EvaluateCurveAtPKvfS0_");  // 0x7100018B48
f32 EvaluateCurveRaw(const KeyedCurve* curve, f32 x,
                     CurveCache* cache) __asm__("_Z16EvaluateCurveRawPKvfS0_");  // 0x7100018C20
f32 GetCurveStart(const KeyedCurve* curve) __asm__("Fn_710046DAF4");  // 0x710046DAF4, the x of the first key

// a switch on the s8 mode (ldrsb), kWrap first (compares 1 first)
inline f32 KeyedCurve::Evaluate(f32 x, CurveCache* cache) const {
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

[[gnu::always_inline]] inline f32 KeyedCurve::KeepInRange(f32 value) const {
    if (mOutMode == kClamp) {
        f32 lo = mMin, hi = mMax;
        if (lo - value >= 0.0f)
            value = lo;
        if (value - hi >= 0.0f)
            value = hi;
    } else if (mOutMode == kWrap) {
        f32 lo = mMin, hi = mMax;
        f32 range = hi - lo;
        if (!(range > 0.0f)) {
            value = lo;
        } else if (value > hi + kFloatEpsilon) {
            s32 rounds = (s32)((value - hi) / range) + 1;
            value = value - range * (f32)rounds;
        } else if (value < lo - kFloatEpsilon) {
            s32 rounds = (s32)((value - lo) / range);
            if (rounds < 0)
                rounds = -rounds;
            value = range * (f32)(rounds + 1) + value;
        }
    }
    return value;
}
[[gnu::always_inline]] inline f32 KeyedCurve::EvaluateInline(f32 x) const {
    return KeepInRange(EvaluateCurveRaw(this, x, nullptr));
}
