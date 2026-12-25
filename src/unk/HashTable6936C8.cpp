// Constructor of a fixed-capacity hash table placed in a caller-provided block: bucket heads at an
// offset from the object, the entries after them. Names are guesses.
#include "types.h"

extern u8 g_71017B3528[];  // 0x71017B3528, vtable

struct HashEntry6936C8 {
    u64 mKey;
    u64 mValue;
    s32 mPrev;   // 0x10
    s32 mNext;   // 0x14
    s32 mHash;   // 0x18
    u16 mFree;   // 0x1C
};

struct HashTable6936C8 {
    void* mVtbl;               // 0x00
    u64 m08;                   // 0x08
    u32 m10;                   // 0x10
    s32 m14;                   // 0x14
    u16 mBucketCount;          // 0x18
    u16 m1A;                   // 0x1A
    s32 mEntryCount;           // 0x1C
    void** mBuckets;           // 0x20
    HashEntry6936C8* mEntries; // 0x28

    HashTable6936C8(void* unused, u32 a, s32 bucketOffset, s32 entryCount, s32 bucketCount);  // 0x71006936C8
};

// M: clang materializes the 32-bit -1 separately instead of reusing the 64-bit one
// 0x71006936C8
HashTable6936C8::HashTable6936C8(void* unused, u32 a, s32 bucketOffset, s32 entryCount, s32 bucketCount)
    : mVtbl(g_71017B3528), m08(0), m10(a), m14(-1), mBucketCount(bucketCount), m1A(0), mEntryCount(entryCount),
      mBuckets((void**)((u8*)this + bucketOffset)),
      mEntries((HashEntry6936C8*)(mBuckets + bucketCount)) {
    for (u64 i = 0; i < mBucketCount; i++)
        mBuckets[i] = nullptr;
    for (s64 i = 0; i < mEntryCount; i++) {
        HashEntry6936C8& e = mEntries[i];
        e.mKey = 0;
        e.mValue = 0;
        e.mPrev = -1;
        e.mNext = -1;
        e.mHash = -1;
        e.mFree = 1;
    }
}
