// Constructor of an object that sets up a fixed-capacity hash table from a layout description
// (buffers prepared by the caller) and stores u16 offsets of five sub-blocks. Names are guesses.
#include "types.h"

extern u8 g_71017B3528[];  // 0x71017B3528, vtable of the hash table base
extern u8 g_71017B3F58[];  // 0x71017B3F58, vtable

struct HashEntry693C70 {
    u64 mKey;
    u64 mValue;
    s32 mPrev;   // 0x10
    s32 mNext;   // 0x14
    s32 mHash;   // 0x18
    u16 mFree;   // 0x1C
};

struct HashLayout693C70 {
    u8 unk00[8];
    u32 m08;                     // 0x08
    s32 mEntryCount;             // 0x0C
    u16 mBucketCount;            // 0x10
    u8 m12;                      // 0x12
    u8 unk13[0x25];
    HashEntry693C70* mEntries;   // 0x38
    void** mBuckets;             // 0x40
    u16 m48;                     // 0x48
    u8 unk4A[2];
    u32 m4C;                     // 0x4C
    u32 m50;                     // 0x50
    u16 m54;                     // 0x54
    u8 unk56[2];
    u8* mBlocks[5];              // 0x58
};

struct HashTableBase693C70 {
    void* mVtbl;                 // 0x00
    u64 m08;                     // 0x08
    u32 m10;                     // 0x10
    s32 m14;                     // 0x14
    u16 mBucketCount;            // 0x18
    u16 m1A;                     // 0x1A
    s32 mEntryCount;             // 0x1C
    void** mBuckets;             // 0x20
    HashEntry693C70* mEntries;   // 0x28

    HashTableBase693C70(const HashLayout693C70* l)
        : mVtbl(g_71017B3528), m08(0), m10(l->m08), m14(-1), mBucketCount(l->mBucketCount), m1A(l->m12),
          mEntryCount(l->mEntryCount), mBuckets(nullptr), mEntries(nullptr) {
        mBuckets = l->mBuckets;
        mEntries = l->mEntries;
        for (u64 i = 0; i < mBucketCount; i++)  // cold
            mBuckets[i] = nullptr;  // cold
#pragma nounroll
        for (s64 i = 0; i < mEntryCount; i++) {
            HashEntry693C70& e = mEntries[i];
            e.mKey = 0;
            e.mValue = 0;
            e.mPrev = -1;
            e.mNext = -1;
            e.mHash = -1;
            e.mFree = 1;
        }
    }
};

struct HashTableOwner693C70 : HashTableBase693C70 {
    HashTableOwner693C70(const HashLayout693C70* l);  // 0x7100693C70

    s32 m30;     // 0x30
    u16 m34;     // 0x34
    u16 m36;     // 0x36
    u16 m38;     // 0x38
    u16 m3A;     // 0x3A
    u16 m3C;     // 0x3C
    u16 m3E;     // 0x3E
    u32 m40;     // 0x40
    u16 mOffsets[5];  // 0x44
};
static_assert(__builtin_offsetof(HashTableOwner693C70, mOffsets) == 0x44);

static inline u16 BlockOffset693C70(const void* self, const u8* p) {
    return p ? (u16)((uintptr_t)p - (uintptr_t)self) : 0;
}

// M: clang materializes the 32-bit -1 separately instead of reusing the 64-bit one (as in 0x71006936C8)
// 0x7100693C70
HashTableOwner693C70::HashTableOwner693C70(const HashLayout693C70* l)
    : HashTableBase693C70(l), m30(-1), m34(l->m48), m36(0), m38(l->m54), m3A(0), m3C(l->m4C), m3E(l->m50),  // inline HashTableBase693C70
      m40(0), mOffsets{0xFFFF, 0xFFFF, 0xFFFF, 0, 0} {  // hot
    mVtbl = g_71017B3F58;
    mOffsets[2] = BlockOffset693C70(this, l->mBlocks[0]);
    mOffsets[1] = BlockOffset693C70(this, l->mBlocks[1]);
    mOffsets[0] = BlockOffset693C70(this, l->mBlocks[2]);
    mOffsets[3] = BlockOffset693C70(this, l->mBlocks[3]);
    if (l->mBlocks[4])
        mOffsets[4] = (u16)((uintptr_t)l->mBlocks[4] - (uintptr_t)this);
}
