// find_if over a ring buffer of 20-byte records: the first record whose value (+8) is not positive.
// Names are guesses.
#include "types.h"

struct Rec {
    u32 mUnk00[2];
    f32 mValue;  // 0x08
    u32 mUnk0C[2];
};

struct Ring {
    Rec* mData;     // 0x00
    u64 mStart;     // 0x08
    u64 mUnk10;
    s32 mCapacity;  // 0x18
};

struct RingIter {
    Ring* mRing;
    u64 mIndex;

    bool operator!=(const RingIter& o) const { return mRing != o.mRing || mIndex != o.mIndex; }
    Rec& operator*() const {
        u64 pos = mRing->mStart + mIndex;
        u64 cap = (u64)(s64)mRing->mCapacity;
        return mRing->mData[pos - (pos < cap ? 0 : cap)];
    }
};

RingIter FindNotPositive(RingIter first, RingIter last)
    __asm__("_Z21FindNotPositiveFE1EE014RingIterFE1EE0S_");  // 0x7100FE1EE0

// m: register allocation differs and the end-of-range return jumps to the shared ret
// 0x7100FE1EE0
[[gnu::cold]] RingIter FindNotPositive(RingIter first, RingIter last) {
    for (; first != last; ++first.mIndex)
        if ((*first).mValue <= 0.0f)
            break;
    return first;
}
