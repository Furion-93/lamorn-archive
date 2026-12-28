// find_if over a ring buffer of 36-byte records: the first record whose value (+8) is not positive.
// Names are guesses.
#include "types.h"

struct Rec {
    u32 mUnk00[2];
    f32 mValue;  // 0x08
    u32 mUnk0C[6];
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
    __asm__("_Z21FindNotPositiveFF4E5014RingIterFF4E50S_");  // 0x7100FF4E50

// m: register allocation differs and the end-of-range return jumps to the shared ret
// 0x7100FF4E50
[[gnu::cold]] RingIter FindNotPositive(RingIter first, RingIter last) {
    for (; first != last; ++first.mIndex)
        if ((*first).mValue <= 0.0f)
            break;
    return first;
}
