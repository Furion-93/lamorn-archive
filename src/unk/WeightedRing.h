#pragma once
// The last sixteen records of something with a time and two weights. Names are guesses.
#include "util/Ring.h"

struct WeightedRecord {
    u8 _000[0x4B0];
    f32 mWeightA;  // 0x4B0
    u8 _4B4[0x4D0 - 0x4B4];
    f32 mWeightB;  // 0x4D0
    u8 _4D4[0x60C - 0x4D4];
    f32 mTime;     // 0x60C
};
SIZE_ASSERT(WeightedRecord, 0x610);

typedef InlineRing<WeightedRecord, 16> WeightedRing;
