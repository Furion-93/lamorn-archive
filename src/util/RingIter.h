#pragma once
// A ring buffer and a position in it. Names are guesses.
#include "types.h"

template <typename Rec>
struct RingOf {
    Rec* mData;     // 0x00
    u64 mStart;     // 0x08
    u64 mUnk10;
    s32 mCapacity;  // 0x18
};

template <typename Rec>
struct RingIterOf {
    RingOf<Rec>* mRing;
    u64 mIndex;

    bool operator!=(const RingIterOf& o) const { return mRing != o.mRing || mIndex != o.mIndex; }
    Rec& operator*() const {
        u64 pos = mRing->mStart + mIndex;
        u64 cap = (u64)(s64)mRing->mCapacity;
        return mRing->mData[pos - (pos < cap ? 0 : cap)];
    }
};
