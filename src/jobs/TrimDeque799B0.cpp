// Trims the block pool of a block deque (as DrainQueue79510's): every block of the deque lives on the pool
// list at 0x20. An empty deque keeps max(2 * min, max) spare blocks (g_71019C8E20 {min, max}; none: all
// are freed), freeing blocks from the back or allocating new ones (0xFE0 bytes). A non-empty deque in
// compact mode (g_71019C8E30 == 1) that does not start at a block's first slot moves its items to the
// pool's first blocks; then the blocks in front of the first and behind the last used block go to a
// local list, `min` blocks are put back in front of the used ones and `min` behind (taken from the local
// list or newly allocated), up to `max` blocks in all half in front and half behind, and the rest of the
// local list is freed. Names are guesses.
#include "util/BlockDeque.h"
#include "util/Heap.h"

void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260

typedef TBlockDeque<u64, kPointersPerBlock> PoolDeque;
typedef PoolDeque::Block PoolBlock;
typedef PoolDeque::BlockList PoolList;

struct PoolLimits {
    u64 mMin;  // 0x00
    u64 mMax;  // 0x08
};
extern PoolLimits gPoolLimits __asm__("g_71019C8E20");  // 0x71019C8E20
extern u32 gPoolCompact __asm__("g_71019C8E30");             // 0x71019C8E30

void Erase(PoolList* list, PoolBlock* block) __asm__("Fn_7100919438");                // 0x7100919438
PoolBlock* PopBack(PoolList* list) __asm__("Fn_710007A074");                          // 0x710007A074
void PushFront(PoolList* list, PoolBlock* block)
    __asm__("_Z14PushFrontNode0P8LinkListI9LinkNode0EPS0_");  // 0x710003E7D4
void PushBack(PoolList* list, PoolBlock* block)
    __asm__("_Z14PushBackNode0BP8LinkListI9LinkNode0EPS0_");   // 0x710007A0D0
void NewBack(PoolList* list) __asm__("Fn_710007A000");                                     // 0x710007A000
void NewFront(PoolDeque* self, PoolList* list) __asm__("Fn_710003E648");              // 0x710003E648
void FreeAll(PoolDeque* self, PoolList* list) __asm__("Fn_71009193B4");               // 0x71009193B4
void ResetList(PoolList* list) __asm__("Fn_710091936C");                                    // 0x710091936C

void TrimDeque(PoolDeque* self) __asm__("fn_71000799B0");  // 0x71000799B0

[[gnu::always_inline]] inline void FreeBlock(void* ptr) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    if (!owner)
        owner = gDefaultAllocator;
    if (owner)
        owner->Free(ptr);
}

// 0x71000799B0
void TrimDeque(PoolDeque* self) {
    s32 count = self->mCount;
    if (count == 0) {
        u64 min = gPoolLimits.mMin;
        u64 max = gPoolLimits.mMax;
        u64 keep = max > min * 2 ? max : min * 2;
        if (keep == 0) {
            FreeAll(self, &self->mBlocks);
            return;
        }
        while (self->mBlocks.mCount > keep)
            FreeBlock(self->mBlocks.PopBack());
        while (self->mBlocks.mCount < keep)
            NewBack(&self->mBlocks);
        return;
    }
    PoolBlock* src = self->mFront;
    u64 si = self->mFrontIndex;
    if (si != 0 && gPoolCompact == 1) {
        PoolBlock* dst = self->mBlocks.mHead;
        self->mFront = dst;
        self->mFrontIndex = 0;
        u64 di = 0;
        for (s32 i = 0; i < count; i++) {
            CopyMemory(&dst->mItems[di], &src->mItems[si], 8);
            if (src == self->mBack && si == self->mBackIndex)
                break;
            if (++si == kPointersPerBlock) {
                src = src->mNext;
                si = 0;
            }
            if (++di == kPointersPerBlock) {
                dst = dst->mNext;
                di = 0;
            }
        }
        self->mBack = dst;
        self->mBackIndex = di;
        src = self->mFront;
    }
    PoolList spare = {};
    PoolBlock* block = self->mBlocks.mHead;
    while (block != src) {
        Erase(&self->mBlocks, block);
        spare.PushBack(block);
        block = self->mBlocks.mHead;
    }
    while (self->mBlocks.mTail != self->mBack)
        spare.PushBack(PopBack(&self->mBlocks));
    for (u64 k = 0; k < gPoolLimits.mMin; k++) {
        PoolBlock* b = spare.mHead;
        if (b) {
            Erase(&spare, b);
            PushFront(&self->mBlocks, b);
        } else {
            NewFront(self, &self->mBlocks);
        }
    }
    for (u64 k = 0; k < gPoolLimits.mMin; k++) {
        PoolBlock* b = spare.mHead;
        if (b) {
            Erase(&spare, b);
            PushBack(&self->mBlocks, b);
        } else {
            NewBack(&self->mBlocks);
        }
    }
    u64 total = self->mBlocks.mCount;
    u64 max = gPoolLimits.mMax;
    if (max > total) {
        u64 missing = max - total;
        u64 half = missing / 2;
        for (u64 k = 0; k < half; k++) {
            PoolBlock* b = spare.mHead;
            if (b) {
                Erase(&spare, b);
                PushFront(&self->mBlocks, b);
            } else {
                NewFront(self, &self->mBlocks);
            }
        }
        for (u64 k = 0; k < missing - half; k++) {
            PoolBlock* b = spare.mHead;
            if (b) {
                Erase(&spare, b);
                PushBack(&self->mBlocks, b);
            } else {
                NewBack(&self->mBlocks);
            }
        }
    }
    FreeAll(self, &spare);
    ResetList(&spare);
}
