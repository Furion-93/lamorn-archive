#pragma once
// A list of words that grows. Names are guesses.
#include "types.h"

struct U32GrowVector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08

    void Grow(u64 n);  // 0x7100004820
};
