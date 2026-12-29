// Initialization of a block of value ranges (each starts at [-FLT_MAX, FLT_MAX]) followed by tuning
// constants. Names are guesses.
#include "math/Numbers.h"
#include "util/DefaultId20.h"

struct alignas(8) ValueRange {
    f32 mMin = -kMaxFloat;
    f32 mMax = kMaxFloat;
    u16 mFlags = 0;
    u8 mMode = 0;
};

struct RangeSlot {
    ValueRange mRange;  // 0x00
    u64 mData[4] = {};  // 0x10
};

struct RangeSet5DAC34 {
    u64 mUnk00[4] = {};    // 0x000
    RangeSlot mSlots[8];   // 0x020
    ValueRange mIdRange;   // 0x1A0
    DefaultId20 mId = kDefaultId20;  // 0x1B0
    u64 mIdData[4] = {};   // 0x1C8
    ValueRange mLimit;     // 0x1E8
    f32 mValue00 = 45.0f;  // 0x1F8
    f32 mValue01 = 30.0f;
    f32 mValue02 = 0.1f;
    f32 mValue03 = 50.0f;
    f32 mValue04 = 1.0f;
    f32 mValue05 = 40.0f;
    f32 mValue06 = 6.0f;
    f32 mValue07 = 2000.0f;
    f32 mValue08 = 500.0f;
    f32 mValue09 = 0.00085f;
    f32 mValue10 = 0.075f;
    f32 mValue11 = 16.0f;
    f32 mValue12 = 160.0f;
    f32 mValue13 = 10.0f;
    u8 mFlag = 0;          // 0x230

    RangeSet5DAC34();  // 0x71005DAC34
};

// m: order of three pairs of zero stores (scheduling)
// 0x71005DAC34
RangeSet5DAC34::RangeSet5DAC34() {}
