// FreeGameMemory: blocks inside the small-block arena go back to their bin's free list (a free list
// node carries the block), everything else to its heap. Names are guesses.
#include "memory/SmallAllocator.h"
#include "util/Heap.h"

// lock one of count sharded lists (order: scratch for count indices); -1 when none could be locked.
// The first only takes non-empty lists (the fullest first), the second any (the emptiest first).
s32 LockFullestShard(s32 count, s32* order, s32* counts, s32* locks, s32 tries);  // 0x71000FC980
s32 LockEmptiestShard(s32 count, s32* order, s32* counts, s32* locks, s32 tries);  // 0x7100B7A240
SmallNode* AllocSmallNode(SmallAllocator* allocator);                             // 0x7100B79D0C

// src/auto thunks call it by its placeholder name
void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");

// 0x71000FBF14
void FreeGameMemory(void* ptr) {
    if (!ptr)
        return;
    s64 offset = (u8*)ptr - gSmallAllocator.mArena;
    if (offset < 0 || offset > gSmallAllocator.mSize) {
        HeapFree(ptr);
        return;
    }
    u8 bin = gSmallAllocator.mBitmap[(u32)offset >> 5];
    s32 order[5];
    SmallFreeList& nodes = gSmallAllocator.mFreeNodes;
    SmallNode* node;
    s32 index = LockFullestShard(5, order, nodes.mCount, nodes.mLock, 6);
    if (index < 0) {
        node = AllocSmallNode(&gSmallAllocator);  // cold
    } else {
        node = nodes.mHead[index];
        if (node) {
            nodes.mHead[index] = node->mNext;
            node->mNext = nullptr;
        }
        nodes.mCount[index]--;
        __atomic_exchange_n(&nodes.mLock[index], 0, __ATOMIC_SEQ_CST);
    }
    if (!node)
        return;
    node->mUnk00 = (u64)ptr;
    SmallBinLists& lists = *(SmallBinLists*)&gSmallAllocator.mBins[bin];
    s32 j = LockEmptiestShard(4, order, lists.mCount, lists.mLock, 0x20);
    if (j < 0)
        return;
    node->mNext = lists.mHead[j];
    lists.mHead[j] = node;
    lists.mCount[j]++;
    __atomic_exchange_n(&lists.mLock[j], 0, __ATOMIC_SEQ_CST);
}
