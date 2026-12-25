// Moves an iterator over a six-slot ring by n slots (null pointer = end). Names are guesses.
#include "types.h"

struct SlotB6D370 {
    u32 a, b;
};

struct RingB6D370 {
    u32 mUnk00;              // 0x00
    SlotB6D370 mSlots[6];    // 0x04
    u8 _34[0xC];
    SlotB6D370* mEnd;        // 0x40
};

struct IterB6D370 {
    RingB6D370* mRing;  // 0x00
    SlotB6D370* mPtr;   // 0x08

    void Advance(s64 n);  // 0x7100B6D370
};

// 0x7100B6D370
void IterB6D370::Advance(s64 n) {
    if (n > 0) {
        SlotB6D370* p = mPtr ? mPtr : mRing->mEnd;
        s64 idx = p - mRing->mSlots;
        mPtr = p - (n > idx ? n - 6 : n);
    } else if (n < 0) {
        s64 m = -n;
        s64 rem = mRing->mSlots + 6 - mPtr;
        mPtr = mPtr + (m >= rem ? m - 6 : m);
        if (mPtr == mRing->mEnd)
            mPtr = nullptr;  // warm 100
    }
}
