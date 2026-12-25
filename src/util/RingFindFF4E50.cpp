// find_if over a ring buffer of 36-byte records: the first record whose value (+8) is not positive.
// Names are guesses.
#include "types.h"

struct RecFF4E50 {
    u32 mUnk00[2];
    f32 mValue;  // 0x08
    u32 mUnk0C[6];
};

struct RingFF4E50 {
    RecFF4E50* mData;  // 0x00
    u64 mStart;        // 0x08
    u64 mUnk10;
    s32 mCapacity;     // 0x18
};

struct RingIterFF4E50 {
    RingFF4E50* mRing;
    u64 mIndex;

    bool operator!=(const RingIterFF4E50& o) const { return mRing != o.mRing || mIndex != o.mIndex; }
    RecFF4E50& operator*() const {
        u64 pos = mRing->mStart + mIndex;
        u64 cap = (u64)(s64)mRing->mCapacity;
        return mRing->mData[pos - (pos < cap ? 0 : cap)];
    }
};

RingIterFF4E50 FindNotPositiveFF4E50(RingIterFF4E50 first, RingIterFF4E50 last);  // 0x7100FF4E50

// m: register allocation differs and the end-of-range return jumps to the shared ret
// 0x7100FF4E50
[[gnu::cold]] RingIterFF4E50 FindNotPositiveFF4E50(RingIterFF4E50 first, RingIterFF4E50 last) {
    for (; first != last; ++first.mIndex)
        if ((*first).mValue <= 0.0f)
            break;
    return first;
}
