// Copy constructor of a {count, capacity, data} vector of 4-byte items. Names are guesses.
#include "memory/Alloc.h"

struct U32Vec875E14 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08

    U32Vec875E14(const U32Vec875E14& o);  // 0x7100875E14
};

// m: orr operands commuted
// 0x7100875E14
U32Vec875E14::U32Vec875E14(const U32Vec875E14& o) {  // hot
    mCount = o.mCount;
    s32 cap = o.mCapacity;
    mData = nullptr;
    mCapacity = cap;
    if (o.mCount == 0)  // count 1000
        if (o.mCapacity == 0)  // count 1000
            return;
    u32* data;
    if (cap)
        data = (u32*)operator new[](cap * sizeof(u32), "NA(0)", nullptr);
    else
        data = nullptr;  // cold
    mData = data;
    if (mCount != 0) {
        const u32* src = o.mData;
#pragma nounroll
        for (s64 n = mCount; n != 0; n--)
            *data++ = *src++;
    }
}
