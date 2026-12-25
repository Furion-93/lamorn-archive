// Copy constructor of an array of u16 (count, capacity, data): the copy gets a buffer of the same
// capacity. Names are guesses.
#include "memory/Alloc.h"

struct U16Array6ECE70 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u16* mData;     // 0x08

    U16Array6ECE70(const U16Array6ECE70& o);  // 0x71006ECE70
};

// m: the original ors count with capacity in the other operand order
// 0x71006ECE70
U16Array6ECE70::U16Array6ECE70(const U16Array6ECE70& o) : mCount(o.mCount), mCapacity(o.mCapacity), mData(nullptr) {
    if (o.mCount == 0)  // count 100
        if (o.mCapacity == 0)  // count 100
        return;
    u16* data;
    if (mCapacity)
        data = (u16*)operator new[]((s64)mCapacity * sizeof(u16), "NA(0)", nullptr);
    else
        data = nullptr;  // cold
    mData = data;
    const u16* src = o.mData;
#pragma nounroll
    for (s64 n = mCount; n != 0; n--)
        *data++ = *src++;
}
