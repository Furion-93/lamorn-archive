// Copy constructor of an array of 16-byte items (count, capacity, data) allocated as "uint8": the
// copy gets a buffer of the same capacity. Names are guesses.
#include "memory/Alloc.h"

struct Item {
    u64 a, b;
};

struct Array6A4A50 {
    s32 mCount;        // 0x00
    s32 mCapacity;     // 0x04
    Item* mData;  // 0x08

    Array6A4A50(const Array6A4A50& o);  // 0x71006A4A50
};

// m: the original ors count with capacity in the other operand order
// 0x71006A4A50
Array6A4A50::Array6A4A50(const Array6A4A50& o) : mCount(o.mCount), mCapacity(o.mCapacity), mData(nullptr) {
    if (o.mCount == 0)  // count 100
        if (o.mCapacity == 0)  // count 100
        return;
    Item* data;
    if (mCapacity)
        data = (Item*)AllocTagged((s64)mCapacity * sizeof(Item), 2, 1, 8, "NA(0)", "uint8");
    else
        data = nullptr;  // cold
    mData = data;
    const Item* src = o.mData;
#pragma nounroll
    for (s64 n = mCount; n != 0; n--)
        *data++ = *src++;
}
