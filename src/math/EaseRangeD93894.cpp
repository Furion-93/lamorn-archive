// A cubic easing over a time range: the coefficients of the curve type come from a table that is
// filled on first use; the range is mapped to [0, 1] by a scale and an offset. Names are guesses.
#include "types.h"

extern const f32 kMinRangeD93894;  // 0x71013BEF18, 1e-3

struct Cubic {
    f32 c[4];
};

struct EaseType {
    s8 mType;
    Cubic mCubic;

    EaseType(s8 type, f32 c0, f32 c1, f32 c2, f32 c3) : mType(type), mCubic{{c0, c1, c2, c3}} {}
};
SIZE_ASSERT(EaseType, 0x14);

struct EaseRange {
    s8 mType;      // 0x00
    f32 mStart;    // 0x04
    f32 mEnd;      // 0x08
    Cubic mCubic;  // 0x0C
    f32 mScale;    // 0x1C, 1 / (end - start)
    f32 mOffset;   // 0x20, -start / (end - start)
};

// the table is a static of an inline function (not merged with other globals); 0x7101831320, its guard
// at 0x7101831370
inline EaseType* EaseTypesD93894() {
    static EaseType sTypes[4] __asm__("g_7101831320") = {
        EaseType(0, 0.0f, 0.0f, 0.0f, 1.0f),
        EaseType(1, 0.0f, 0.0f, -1.0f, 1.0f),
        EaseType(2, 0.0f, 1.0f, -2.0f, 1.0f),
        EaseType(3, 2.0f, -3.0f, 0.0f, 1.0f),
    };
    return sTypes;
}

EaseRange MakeEaseRange(s8 type, f32 start, f32 end) __asm__("_Z19MakeEaseRangeD93894aff");

// M: the range arithmetic is scheduled differently. equiv.py 100 % / 100 %, 0 different: with the table
// at its original address (asm label) only the guard variable stays unplaced (x0 of __cxa_guard_*).
// 0x7100D93894
EaseRange MakeEaseRange(s8 type, f32 start, f32 end) {
    const EaseType& t = EaseTypesD93894()[type];
    f32 e = !(start >= end) ? end : start + kMinRangeD93894;
    f32 length = e - start;
    return {type, start, e, t.mCubic, 1.0f / length, -start / length};
}
