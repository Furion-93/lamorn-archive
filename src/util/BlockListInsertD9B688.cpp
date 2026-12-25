// Insert into a list of blocks of 64 16-byte items: shifts inside a block with room, otherwise links
// a new block in front of (or behind) the full one. Names are guesses.
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct ItemD9B688 {
    u64 a;
    u64 b;
};

struct BlockD9B688 {
    BlockD9B688* mPrev;  // 0x00
    BlockD9B688* mNext;  // 0x08
    u64 mCount;          // 0x10
    ItemD9B688 mItems[64];  // 0x18
};

struct BlockListD9B688 {
    BlockD9B688* mHead;  // 0x00
    BlockD9B688* mEnd;   // 0x08
    u8 unk10[0x18];
    u32 mVersion;        // 0x28
};

static inline BlockD9B688* NewBlock(BlockD9B688* prev, BlockD9B688* next, const ItemD9B688& item) {
    BlockD9B688* b = (BlockD9B688*)operator new[](sizeof(BlockD9B688), "NA(0)", nullptr);
    b->mPrev = prev;
    b->mNext = next;
    b->mCount = 1;
    b->mItems[0] = item;
    return b;
}

void InsertD9B688(BlockListD9B688* list, BlockD9B688* block, u64 index, const ItemD9B688* value);  // 0x7100D9B688

// m: the shift loop guard is merged into a subs here, and the original duplicates the link-up
// into the head-insert branch
// 0x7100D9B688
[[gnu::cold]] void InsertD9B688(BlockListD9B688* list, BlockD9B688* block, u64 index, const ItemD9B688* value) {
    list->mVersion++;
    if (block != list->mEnd && block->mCount < 64) {
#pragma nounroll
        for (u64 i = block->mCount; i != index; --i)
            block->mItems[i] = block->mItems[i - 1];
        block->mItems[index] = *value;
        block->mCount++;
    } else if (index != 64) {
        BlockD9B688* nb;
        if (index == 0) {
            nb = NewBlock(block->mPrev, block, *value);
            if (list->mHead == block)
                list->mHead = nb;
        } else {
            nb = NewBlock(block->mPrev, block, block->mItems[block->mCount - 1]);
            block->mCount--;
#pragma nounroll
            for (u64 i = block->mCount; i != index; --i)
                block->mItems[i] = block->mItems[i - 1];
            block->mItems[index] = *value;
            block->mCount++;
        }
        nb->mPrev->mNext = nb;
        nb->mNext->mPrev = nb;
    } else {
        BlockD9B688* next = block->mNext;
        BlockD9B688* nb = NewBlock(block, next, *value);
        next->mPrev = nb;
        nb->mPrev->mNext = nb;
    }
}
