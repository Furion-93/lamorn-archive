// remove_if over a ring buffer of 20-byte records: drops the records whose value (+8) is not
// positive and moves the rest forward; returns the new end. Built for size ([[gnu::cold]]) like
// FindNotPositive. M: register choice and the duplicated return differ (EQUAL). Names are guesses.
#include "types.h"

// not a POD (user constructor): a copy moves only the 0x11 data bytes, not the tail padding
struct Rec {
    Rec();
    u32 mUnk00[2];
    f32 mValue;  // 0x08
    u32 mUnk0C;
    u8 mUnk10;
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

RingIter RemoveNotPositive(RingIter first, RingIter last) __asm__("fn_7100FE1E00");

// 0x7100FE1E00
[[gnu::cold]] RingIter RemoveNotPositive(RingIter first, RingIter last) {
    first = FindNotPositive(first, last);
    if (first != last) {
        RingIter i = first;
        while (++i.mIndex, i != last) {
            if (!((*i).mValue <= 0.0f)) {  // cold
                *first = *i;
                ++first.mIndex;
            }
        }
    }
    return first;
}
