// Tests a state against a condition set: the channel (+0x54, 0xFF = any) must match, and every
// condition's byte (state +0x16 + index) must lie in its [low, high] range. Names are guesses.
#include "types.h"

struct State {
    u8 _00[0x15];
    u8 mChannel;     // 0x15
    u8 mValues[1];   // 0x16
};

struct Range {
    s32 mIndex;  // 0x00
    u8 mLow;     // 0x04
    u8 mHigh;    // 0x05
    u8 _06[2];
};

struct CondSet {
    u8 _00[0x20];
    s32 mCount;        // 0x20
    Range mRanges[6];  // 0x24
    u8 mChannel;       // 0x54

    bool Matches(const State* state) const
        __asm__("_ZNK13CondSetE693987MatchesEPK11StateE69398");  // 0x7100E69398
};

// 0x7100E69398
bool CondSet::Matches(const State* state) const {
    if ((mChannel != 0xFF) & (mChannel != state->mChannel))
        return false;
    s32 n = mCount;
    if (!n)
        return true;
    bool ok;
    const Range* r = mRanges;
    const Range* end = r + n;
    const u8* values = state->mValues;
    asm("" : "+r"(values));
    do {
        u8 v = values[r->mIndex];
        ok = (v >= r->mLow) & (v <= r->mHigh);
        ++r;
    } while (ok && r != end);
    return ok;
}
