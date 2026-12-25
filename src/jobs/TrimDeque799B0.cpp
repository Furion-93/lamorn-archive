// Trims the block pool of a block deque (as DrainQueue79510's): every block of the deque lives on the pool
// list at 0x20. An empty deque keeps max(2 * min, max) spare blocks (g_71019C8E20 {min, max}; none: all
// are freed), freeing blocks from the back or allocating new ones (0xFE0 bytes). A non-empty deque in
// compact mode (g_71019C8E30 == 1) that does not start at a block's first slot moves its items to the
// pool's first blocks; then the blocks in front of the first and behind the last used block go to a
// local list, `min` blocks are put back in front of the used ones and `min` behind (taken from the local
// list or newly allocated), up to `max` blocks in all half in front and half behind, and the rest of the
// local list is freed. Names are guesses.
#include "util/Heap.h"

void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260

struct PoolBlock799B0 {
    PoolBlock799B0* mPrev;      // 0x00
    PoolBlock799B0* mNext;      // 0x08
    u64 mItems[0x1FA];          // 0x10
};

struct PoolList799B0 {
    PoolBlock799B0* mHead;  // 0x00
    PoolBlock799B0* mTail;  // 0x08
    u64 mCount;             // 0x10

    // appends a block that is on no list
    void PushBackInline(PoolBlock799B0* block) {
        PoolBlock799B0* tail = mTail;
        block->mPrev = tail;
        if (tail)
            tail->mNext = block;
        block->mNext = nullptr;
        mCount++;
        if (!mHead)
            mHead = block;
        if (mTail == tail)
            mTail = block;
    }

    // takes the last block off
    PoolBlock799B0* PopBackInline() {
        PoolBlock799B0* block = mTail;
        if (mHead == block)
            mHead = block->mNext;
        mTail = block->mPrev;
        mCount--;
        if (block->mPrev)
            block->mPrev->mNext = block->mNext;
        if (block->mNext)
            block->mNext->mPrev = block->mPrev;
        block->mPrev = nullptr;
        block->mNext = nullptr;
        return block;
    }
};

struct PoolDeque799B0 {
    PoolBlock799B0* mFront;  // 0x00
    u64 mFrontIndex;         // 0x08
    PoolBlock799B0* mBack;   // 0x10
    u64 mBackIndex;          // 0x18, the last item
    PoolList799B0 mPool;     // 0x20
    s32 mCount;              // 0x38
};

struct PoolLimits799B0 {
    u64 mMin;  // 0x00
    u64 mMax;  // 0x08
};
extern PoolLimits799B0 gPoolLimits799B0 __asm__("g_71019C8E20");  // 0x71019C8E20
extern u32 gPoolCompact799B0 __asm__("g_71019C8E30");             // 0x71019C8E30

void Erase799B0(PoolList799B0* list, PoolBlock799B0* block) __asm__("Fn_7100919438");                // 0x7100919438
PoolBlock799B0* PopBack799B0(PoolList799B0* list) __asm__("Fn_710007A074");                          // 0x710007A074
void PushFront799B0(PoolList799B0* list, PoolBlock799B0* block) __asm__("_Z14PushFrontNode0P8LinkListI9LinkNode0EPS0_");  // 0x710003E7D4
void PushBack799B0(PoolList799B0* list, PoolBlock799B0* block) __asm__("_Z14PushBackNode0BP8LinkListI9LinkNode0EPS0_");   // 0x710007A0D0
void NewBack799B0(PoolList799B0* list) __asm__("Fn_710007A000");                                     // 0x710007A000
void NewFront799B0(PoolDeque799B0* self, PoolList799B0* list) __asm__("Fn_710003E648");              // 0x710003E648
void FreeAll799B0(PoolDeque799B0* self, PoolList799B0* list) __asm__("Fn_71009193B4");               // 0x71009193B4
void ResetList799B0(PoolList799B0* list) __asm__("Fn_710091936C");                                    // 0x710091936C

void TrimDeque799B0(PoolDeque799B0* self) __asm__("fn_71000799B0");  // 0x71000799B0

[[gnu::always_inline]] inline void FreeBlock799B0(void* ptr) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    if (!owner)
        owner = gDefaultAllocator;
    if (owner)
        owner->Free(ptr);
}

// 0x71000799B0
void TrimDeque799B0(PoolDeque799B0* self) {
    s32 count = self->mCount;
    if (count == 0) {
        u64 min = gPoolLimits799B0.mMin;
        u64 max = gPoolLimits799B0.mMax;
        u64 keep = max > min * 2 ? max : min * 2;
        if (keep == 0) {
            FreeAll799B0(self, &self->mPool);
            return;
        }
        while (self->mPool.mCount > keep)
            FreeBlock799B0(self->mPool.PopBackInline());
        while (self->mPool.mCount < keep)
            NewBack799B0(&self->mPool);
        return;
    }
    PoolBlock799B0* src = self->mFront;
    u64 si = self->mFrontIndex;
    if (si != 0 && gPoolCompact799B0 == 1) {
        PoolBlock799B0* dst = self->mPool.mHead;
        self->mFront = dst;
        self->mFrontIndex = 0;
        u64 di = 0;
        for (s32 i = 0; i < count; i++) {
            CopyMemory(&dst->mItems[di], &src->mItems[si], 8);
            if (src == self->mBack && si == self->mBackIndex)
                break;
            if (++si == 0x1FA) {
                src = src->mNext;
                si = 0;
            }
            if (++di == 0x1FA) {
                dst = dst->mNext;
                di = 0;
            }
        }
        self->mBack = dst;
        self->mBackIndex = di;
        src = self->mFront;
    }
    PoolList799B0 spare = {};
    PoolBlock799B0* block = self->mPool.mHead;
    while (block != src) {
        Erase799B0(&self->mPool, block);
        spare.PushBackInline(block);
        block = self->mPool.mHead;
    }
    while (self->mPool.mTail != self->mBack)
        spare.PushBackInline(PopBack799B0(&self->mPool));
    for (u64 k = 0; k < gPoolLimits799B0.mMin; k++) {
        PoolBlock799B0* b = spare.mHead;
        if (b) {
            Erase799B0(&spare, b);
            PushFront799B0(&self->mPool, b);
        } else {
            NewFront799B0(self, &self->mPool);
        }
    }
    for (u64 k = 0; k < gPoolLimits799B0.mMin; k++) {
        PoolBlock799B0* b = spare.mHead;
        if (b) {
            Erase799B0(&spare, b);
            PushBack799B0(&self->mPool, b);
        } else {
            NewBack799B0(&self->mPool);
        }
    }
    u64 total = self->mPool.mCount;
    u64 max = gPoolLimits799B0.mMax;
    if (max > total) {
        u64 missing = max - total;
        u64 half = missing / 2;
        for (u64 k = 0; k < half; k++) {
            PoolBlock799B0* b = spare.mHead;
            if (b) {
                Erase799B0(&spare, b);
                PushFront799B0(&self->mPool, b);
            } else {
                NewFront799B0(self, &self->mPool);
            }
        }
        for (u64 k = 0; k < missing - half; k++) {
            PoolBlock799B0* b = spare.mHead;
            if (b) {
                Erase799B0(&spare, b);
                PushBack799B0(&self->mPool, b);
            } else {
                NewBack799B0(&self->mPool);
            }
        }
    }
    FreeAll799B0(self, &spare);
    ResetList799B0(&spare);
}
