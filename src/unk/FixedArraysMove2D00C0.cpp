// Move construction of a record with an owned pointer and three fixed arrays of eight words (the
// source arrays are left empty). Names are guesses.
#include "types.h"

struct FixedArray2D00C0 {
    s32 mCount;     // 0x00
    u64 mItems[8];  // 0x08

    void MoveFrom(FixedArray2D00C0& o) {
        s32 n = o.mCount;
        mCount = n;
        u64* src = o.mItems;
        u64* dst = mItems;
#pragma nounroll
        for (s64 i = 0; i < n; i++)
            *dst++ = *src++;
        o.mCount = 0;
    }
};

struct Data2D00C0 {
    u64 mUnk00;
    u64 mUnk08;
};

struct Record2D00C0 {
    void* mOwned;     // 0x00
    Data2D00C0 mData;  // 0x08
    u32 mUnk18;        // 0x18
    FixedArray2D00C0 mA;  // 0x20
    FixedArray2D00C0 mB;  // 0x68
    FixedArray2D00C0 mC;  // 0xB0

    Record2D00C0(Record2D00C0&& o);  // 0x71002D00C0
};

// 0x71002D00C0
Record2D00C0::Record2D00C0(Record2D00C0&& o) {
    void* p = o.mOwned;
    o.mOwned = nullptr;
    mOwned = p;
    u64 a = o.mData.mUnk00;
    u64 b = o.mData.mUnk08;
    mUnk18 = o.mUnk18;
    mData.mUnk00 = a;
    mData.mUnk08 = b;
    mA.MoveFrom(o.mA);
    mB.MoveFrom(o.mB);
    mC.MoveFrom(o.mC);
}
