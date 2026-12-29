#pragma once
// The global small-block allocator at 0x710182BAE0, set up by SetAllocatorBudget (FinishAllocatorSetup):
// one arena with a bitmap behind it (1 bit per 32 bytes), split into six slices, and 23 block size
// bins (32 bytes .. 96 KB). Only the fields the setup touches are known; names are guesses.
#include "types.h"
#include "util/Atomic.h"

// 0x10 bytes
struct SmallAllocSlice {
    u8* mBase;   // 0x00
    s32 mSize;   // 0x08
    s32 mUsed;   // 0x0C
};

void ThreadYield();  // 0x710099CBE8

// 0x10 bytes: a free small block
struct SmallNode {
    u64 mUnk00;
    SmallNode* mNext;  // 0x08
};

// 0x50 bytes: a free list split into five shards, each with its own spin lock
struct SmallFreeList {
    // locks the shard with the fewest entries that is free; -1 when all are taken
    [[gnu::always_inline]] s32 TryLock() {
        s32 order[5];
        order[0] = 0;
        for (s32 i = 1; i < 5; ++i) {
            s32 j = i;
            for (; j > 0 && mCount[i] < mCount[order[j - 1]]; --j)
                order[j] = order[j - 1];
            order[j] = i;
        }
        for (s32 index : order) {
            if (ExchangeValue(&mLock[index], 1) == 0)
                return index;
        }
        return -1;
    }

    // locks a shard, however long it takes: its index
    [[gnu::always_inline]] s32 LockAny() {
        for (;;) {
            s32 tries = 0x20;
            do {
                s32 index = TryLock();
                if (index >= 0)
                    return index;
            } while (--tries > 0);
            ThreadYield();
        }
    }

    // puts the chain first .. *last (count nodes) in front of a shard
    [[gnu::always_inline]] void Push(SmallNode* first, SmallNode** last, s32 count) {
        s32 index = LockAny();
        *last = mHead[index];
        mHead[index] = first;
        mCount[index] += count;
        ExchangeValue(&mLock[index], 0);
    }

    s32 mCount[5];         // 0x00
    s32 mLock[5];          // 0x14
    SmallNode* mHead[5];   // 0x28
};
SIZE_ASSERT(SmallFreeList, 0x50);

// the free blocks of a bin: four lists, each with a spin lock (the first 0x48 bytes of a bin)
struct SmallBinLists {
    s32 mCount[4];          // 0x00
    s32 mLock[4];           // 0x10
    u32 mBlockSize;         // 0x20
    u32 unk24;
    SmallNode* mHead[4];    // 0x28
};

// 0x48 bytes: the free blocks of one size, split into four shards
struct SmallAllocBin {
    s32 mCount[4];         // 0x00
    s32 mLock[4];          // 0x10
    u32 mBlockSize;        // 0x20
    u8 unk24[0x4];
    SmallNode* mHead[4];   // 0x28, mUnk00 of a node is the free block
};
SIZE_ASSERT(SmallAllocBin, 0x48);

struct SmallAllocator {
    u8* mArena;                    // 0x00, 32-byte aligned
    s32 mSize;                     // 0x08
    s32 mPadding;                  // 0x0C, mArena - the allocation
    u8* mBitmap;                   // 0x10, mArena + mSize
    u8 unk18[0x8];
    s32 mSliceSize[6];             // 0x20, bytes left in each slice
    s32 mSliceLock[6];             // 0x38, spin lock per slice

    // size bytes from one of the slices, the bitmap entry of the block set to tag; falls back to
    // AllocTagged when every slice is full
    void* Alloc(s32 size, u8 tag);  // 0x71000FC0A0

    SmallAllocSlice mSlices[6];    // 0x50
    SmallFreeList mFreeNodes;      // 0xB0, 16-byte blocks
    SmallFreeList mFreePages;      // 0x100, the 2 KB pages they come from
    SmallAllocBin mBins[23];       // 0x150
    u8 mDebug;                     // 0x7C8, allocate the arena with flag 0x10
    const char* mName;             // 0x7D0, "Default" (static initialiser 0x7100D3F314)
};

extern SmallAllocator gSmallAllocator;  // 0x710182BAE0

// Sorts the shards with free[i] != 0 by free space (largest first) into order and locks the first one
// that is not taken; retries up to tries times. The index, or -1.
s32 TryLockShards(s32 count, s32* order, s32* free, s32* locks, s32 tries);  // 0x71000FC980

// size bytes (and a bitmap of size / 32 bytes) for the arena, the budget for the bins (unk)
void SetAllocatorBudget(u32 size, const u32* unk);  // 0x7100AA8FFC
void InitSmallAllocatorArena(u32 size);            // 0x7100AA921C
void InitSmallAllocatorBins(u32 unk);              // 0x7100AA92A4

// size bytes from the bin that fits (AllocTagged above 96 KB); flags bit 0 clears the block, outSize
// receives the block size. unk is not used.
void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);  // 0x71000FB750
