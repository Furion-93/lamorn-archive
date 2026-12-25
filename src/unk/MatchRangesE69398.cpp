// Tests a state against a condition set: the channel (+0x54, 0xFF = any) must match, and every
// condition's byte (state +0x16 + index) must lie in its [low, high] range. Names are guesses.
#include "types.h"

struct StateE69398 {
    u8 _00[0x15];
    u8 mChannel;     // 0x15
    u8 mValues[1];   // 0x16
};

struct RangeE69398 {
    s32 mIndex;  // 0x00
    u8 mLow;     // 0x04
    u8 mHigh;    // 0x05
    u8 _06[2];
};

struct CondSetE69398 {
    u8 _00[0x20];
    s32 mCount;               // 0x20
    RangeE69398 mRanges[6];   // 0x24
    u8 mChannel;              // 0x54

    bool Matches(const StateE69398* state) const;  // 0x7100E69398
};

// 0x7100E69398
bool CondSetE69398::Matches(const StateE69398* state) const {
    if ((mChannel != 0xFF) & (mChannel != state->mChannel))
        return false;
    s32 n = mCount;
    if (!n)
        return true;
    bool ok;
    const RangeE69398* r = mRanges;
    const RangeE69398* end = r + n;
    const u8* values = state->mValues;
    asm("" : "+r"(values));
    do {
        u8 v = values[r->mIndex];
        ok = (v >= r->mLow) & (v <= r->mHigh);
        ++r;
    } while (ok && r != end);
    return ok;
}
