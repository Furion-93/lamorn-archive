// Copy constructor of a record with up to four pointers that may point at its own head (those are
// moved to consecutive slots of the copy's inline array), an inline array of words and an optional
// 0x30-byte block. Names are guesses.
#include "types.h"

struct Block3DB598 {
    u8 mBytes[0x30];
};

struct Pair3DB598 {
    u32 mA, mB;
};

struct Record3DB598 {
    u64* mPtrs[4];         // 0x00
    s32 mCount;            // 0x20
    u64 mItems[2];         // 0x28
    Block3DB598 mBlock;    // 0x38
    bool mHasBlock;        // 0x68
    Pair3DB598 mPair;      // 0x6C

    Record3DB598(const Record3DB598& o);  // 0x71003DB598
};

// 0x71003DB598
Record3DB598::Record3DB598(const Record3DB598& o) {
    mPtrs[0] = mPtrs[1] = mPtrs[2] = mPtrs[3] = nullptr;
    s64 n = o.mCount;
    mCount = (s32)n;
    if (n != 0) {
        u64* dst = mItems;
        const u64* src = o.mItems;
#pragma nounroll
        do
            *dst++ = *src++;
        while (--n);
    }
    mHasBlock = false;
    mPair = o.mPair;
    if (o.mHasBlock) {
        __builtin_memmove(&mBlock, &o.mBlock, sizeof(Block3DB598));
        mHasBlock = true;
    }
    u32 k = 0;
    for (int i = 0; i < 4; i++) {
        u64* p = o.mPtrs[i];
        if (p) {
            if ((u8*)p >= (const u8*)&o) {  // cold
                if ((u8*)p < (const u8*)&o.mCount)  // cold
                    p = &mItems[k++];  // cold
            }
            mPtrs[i] = p;  // cold
        }
    }
}
