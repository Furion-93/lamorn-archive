#pragma once
// Frame pools of FramePoolsReset0CBF98.cpp. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct RenderScratchSlots {
    u8* mBuffer;  // 0x00, 2 MB
    u32 mCount;   // 0x08, 64 KB slots
    u32 mFree;    // 0x0C, bit per free slot
};
extern RenderScratchSlots gRenderScratch;  // 0x7101832A28

struct PoolNode {
    u8 _00[0x28];
    PoolNode* mPrev;  // 0x28
    PoolNode* mNext;  // 0x30
};

struct PoolExtraNode {
    u8 _00[0x30];
    PoolExtraNode* mPrev;  // 0x30
    PoolExtraNode* mNext;  // 0x38
};

struct PoolLists {
    PoolNode* mHead;            // 0x00
    PoolNode* mTail;            // 0x08
    u64 mCount;                 // 0x10
    PoolExtraNode* mExtraHead;  // 0x18
    PoolExtraNode* mExtraTail;  // 0x20
    u64 mExtraCount;            // 0x28
};

struct PoolOwned {
    virtual void Delete();  // 0x00
};

struct PoolEntry {
    u8 _00[0x30];
    PoolOwned* mOwned;  // 0x30
    u8 _38[8];
};

struct FramePool {
    void** mBlocks;          // 0x00, chain of blocks (first word: the next one)
    u8* mStart;              // 0x08
    u8* mCur;                // 0x10
    u8 _18[0x198 - 0x18];
    s32 mEntryCount;         // 0x198
    PoolEntry* mEntries;     // 0x1A0
    u8 _1A8[0x1C0 - 0x1A8];
    s32 mNodeCount;          // 0x1C0
    PoolNode** mNodes;       // 0x1C8
    PoolLists* mLists;       // 0x1D0
    PoolExtraNode* mExtra;   // 0x1D8
    u8 _1E0[0x2D8 - 0x1E0];
    u8 mDirty;               // 0x2D8 (bool)
};
SIZE_ASSERT(FramePool, 0x2E0);

[[gnu::always_inline]] inline void FreeFrameBlock(void* block) {
    u8* base = gRenderScratch.mBuffer;  // cold
    if (base <= (u8*)block && (u8*)block < base + 0x200000) {  // cold
        u32 bit = (u32)(1ull << (((u8*)block - base) >> 16));  // cold
        u32 mask = __atomic_load_n(&gRenderScratch.mFree, __ATOMIC_ACQUIRE);  // cold
        while (!__atomic_compare_exchange_n(&gRenderScratch.mFree, &mask, mask | bit, true, __ATOMIC_SEQ_CST,  // cold
                                            __ATOMIC_SEQ_CST)) {  // cold
        }
    } else {
        Free(block);  // cold
    }
}

[[gnu::always_inline]] inline void ResetFramePool(FramePool* pool) {
    if (PoolLists* lists = pool->mLists) {  // warm 10
        if (s64 n = pool->mNodeCount) {  // warm 10
            for (PoolNode **p = pool->mNodes, **end = p + n; p != end; ++p) {  // cold
                PoolNode* node = *p;  // cold
                if (!node)  // cold
                    continue;  // cold
                PoolLists* l = pool->mLists;  // cold
                PoolNode* tail = l->mTail;  // cold
                node->mPrev = tail;  // cold
                node->mNext = nullptr;  // cold
                if (tail)  // cold
                    tail->mNext = node;  // cold
                l->mCount++;  // cold
                if (!l->mHead)  // cold
                    l->mHead = node;  // cold
                if (l->mTail == tail)  // cold
                    l->mTail = node;  // cold
            }
        }
        if (PoolExtraNode* node = pool->mExtra) {  // warm 10
            PoolLists* l = pool->mLists;  // cold
            PoolExtraNode* tail = l->mExtraTail;  // cold
            node->mPrev = tail;  // cold
            node->mNext = nullptr;  // cold
            if (tail)  // cold
                tail->mNext = node;  // cold
            l->mExtraCount++;  // cold
            if (!l->mExtraHead)  // cold
                l->mExtraHead = node;  // cold
            if (l->mExtraTail == tail)  // cold
                l->mExtraTail = node;  // cold
        }
    }
    if (s64 n = pool->mEntryCount) {  // warm 10
        for (PoolEntry *e = pool->mEntries, *end = e + n; e != end; ++e) {  // warm 20
            if (PoolOwned* owned = e->mOwned) {  // warm 20
                e->mOwned = nullptr;  // warm 20
                owned->Delete();  // warm 20
            }
        }
    }
    for (void** block = pool->mBlocks; block;) {  // warm 10
        void** next = (void**)*block;  // cold
        FreeFrameBlock(block);  // cold
        block = next;  // cold
    }
    pool->mBlocks = nullptr;  // warm 10
    pool->mCur = pool->mStart;  // warm 10
}

