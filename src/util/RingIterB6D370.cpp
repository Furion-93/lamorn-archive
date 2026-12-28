// Moves an iterator over a six-slot ring by n slots (null pointer = end). Names are guesses.
#include "types.h"

struct Slot {
    u32 a, b;
};

struct Ring {
    u32 mUnk00;      // 0x00
    Slot mSlots[6];  // 0x04
    u8 _34[0xC];
    Slot* mEnd;      // 0x40
};

struct Iter {
    Ring* mRing;  // 0x00
    Slot* mPtr;   // 0x08

    void Advance(s64 n) __asm__("_ZN10IterB6D3707AdvanceEl");  // 0x7100B6D370
};

// 0x7100B6D370
void Iter::Advance(s64 n) {
    if (n > 0) {
        Slot* p = mPtr ? mPtr : mRing->mEnd;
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
