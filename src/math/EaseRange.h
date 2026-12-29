#pragma once
// A value that moves along a curve between two ends. Names are guesses.
#include "types.h"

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
