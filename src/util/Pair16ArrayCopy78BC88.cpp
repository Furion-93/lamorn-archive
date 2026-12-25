// Copy constructor of an array of 16-byte elements (count, capacity, data): the copy gets a buffer of
// the same capacity (AllocTagged, "uint8"). Names are guesses.
#include "memory/Alloc.h"

struct Elem78BC88 {
    u64 a, b;
};

struct Array78BC88 {
    s32 mCount;         // 0x00
    s32 mCapacity;      // 0x04
    Elem78BC88* mData;  // 0x08

    Array78BC88(const Array78BC88& o);  // 0x710078BC88
};

// m: the original ors count with capacity in the other operand order (as in U16ArrayCopy6ECE70)
// 0x710078BC88
Array78BC88::Array78BC88(const Array78BC88& o) : mCount(o.mCount), mCapacity(o.mCapacity), mData(nullptr) {
    if (o.mCount == 0)  // count 100
        if (o.mCapacity == 0)  // count 100
        return;
    Elem78BC88* data;
    if (mCapacity)
        data = (Elem78BC88*)AllocTagged((u64)(s64)mCapacity * sizeof(Elem78BC88), 2, 1, 8, "NA(0)", "uint8");
    else
        data = nullptr;  // cold
    mData = data;
    const Elem78BC88* src = o.mData;
#pragma nounroll
    for (s64 n = mCount; n != 0; n--)
        *data++ = *src++;  // warm 1
}
