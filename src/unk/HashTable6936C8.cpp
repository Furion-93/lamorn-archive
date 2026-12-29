// Constructor of a fixed-capacity hash table placed in a caller-provided block: bucket heads at an
// offset from the object, the entries after them. Names are guesses.
#include "types.h"
#include "unk/HashEntry.h"

struct HashTable6936C8 {
    void* mVtbl;          // 0x00
    u64 m08;              // 0x08
    u32 m10;              // 0x10
    s32 m14;              // 0x14
    u16 mBucketCount;     // 0x18
    u16 m1A;              // 0x1A
    s32 mEntryCount;      // 0x1C
    void** mBuckets;      // 0x20
    HashEntry* mEntries;  // 0x28

    HashTable6936C8(void* unused, u32 a, s32 bucketOffset, s32 entryCount, s32 bucketCount);  // 0x71006936C8
};

// M: clang materializes the 32-bit -1 separately instead of reusing the 64-bit one
// 0x71006936C8
HashTable6936C8::HashTable6936C8(void* unused, u32 a, s32 bucketOffset, s32 entryCount, s32 bucketCount)
    : mVtbl(kHashTableBaseVtable), m08(0), m10(a), m14(-1), mBucketCount(bucketCount), m1A(0), mEntryCount(entryCount),
      mBuckets((void**)((u8*)this + bucketOffset)),
      mEntries((HashEntry*)(mBuckets + bucketCount)) {
    for (u64 i = 0; i < mBucketCount; i++)
        mBuckets[i] = nullptr;
    for (s64 i = 0; i < mEntryCount; i++) {
        HashEntry& e = mEntries[i];
        e.mKey = 0;
        e.mValue = 0;
        e.mPrev = -1;
        e.mNext = -1;
        e.mHash = -1;
        e.mFree = 1;
    }
}
