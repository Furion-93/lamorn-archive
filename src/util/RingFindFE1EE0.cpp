// find_if over a ring buffer of 20-byte records: the first record whose value (+8) is not positive.
// Names are guesses.
#include "types.h"

struct RecFE1EE0 {
    u32 mUnk00[2];
    f32 mValue;  // 0x08
    u32 mUnk0C[2];
};

struct RingFE1EE0 {
    RecFE1EE0* mData;  // 0x00
    u64 mStart;        // 0x08
    u64 mUnk10;
    s32 mCapacity;     // 0x18
};

struct RingIterFE1EE0 {
    RingFE1EE0* mRing;
    u64 mIndex;

    bool operator!=(const RingIterFE1EE0& o) const { return mRing != o.mRing || mIndex != o.mIndex; }
    RecFE1EE0& operator*() const {
        u64 pos = mRing->mStart + mIndex;
        u64 cap = (u64)(s64)mRing->mCapacity;
        return mRing->mData[pos - (pos < cap ? 0 : cap)];
    }
};

RingIterFE1EE0 FindNotPositiveFE1EE0(RingIterFE1EE0 first, RingIterFE1EE0 last);  // 0x7100FE1EE0

// m: register allocation differs and the end-of-range return jumps to the shared ret
// 0x7100FE1EE0
[[gnu::cold]] RingIterFE1EE0 FindNotPositiveFE1EE0(RingIterFE1EE0 first, RingIterFE1EE0 last) {
    for (; first != last; ++first.mIndex)
        if ((*first).mValue <= 0.0f)
            break;
    return first;
}
