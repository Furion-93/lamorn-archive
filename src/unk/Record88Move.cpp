// Move constructor of a 0x88-byte record (plain head, two owned arrays). Cold in the original
// (optimized for size: the head is copied with a memcpy call). Names are guesses.
#include "types.h"

struct Record88 {
    struct Head {
        u8 mBytes[0x48];
    };
    struct Range {
        u64 mBegin, mEnd, mCap;
    };
    struct Array {
        u32 mCount, mCapacity;
        void* mData;
    };

    Head mHead;     // 0x00
    u64 m48;        // 0x48
    Range mRange;   // 0x50, moved
    u32 m68;        // 0x68
    Array mArray;   // 0x70, moved
    u8 m80;         // 0x80

    [[gnu::cold]] Record88(Record88&& other);  // 0x7100102548
};

// 0x7100102548
Record88::Record88(Record88&& other) {
    mHead = other.mHead;
    m48 = other.m48;
    mRange.mBegin = other.mRange.mBegin;
    mRange.mEnd = other.mRange.mEnd;
    mRange.mCap = other.mRange.mCap;
    other.mRange.mBegin = 0;
    other.mRange.mEnd = 0;
    other.mRange.mCap = 0;
    m68 = other.m68;
    mArray.mCount = other.mArray.mCount;
    mArray.mCapacity = other.mArray.mCapacity;
    mArray.mData = other.mArray.mData;
    other.mArray.mCount = 0;
    other.mArray.mCapacity = 0;
    other.mArray.mData = nullptr;
    m80 = other.m80;
}
