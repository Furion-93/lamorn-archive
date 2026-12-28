// Insert into a list of blocks of 64 16-byte items: shifts inside a block with room, otherwise links
// a new block in front of (or behind) the full one. Names are guesses.
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct Item {
    u64 a;
    u64 b;
};

struct Block {
    Block* mPrev;  // 0x00
    Block* mNext;  // 0x08
    u64 mCount;          // 0x10
    Item mItems[64];  // 0x18
};

struct BlockList {
    Block* mHead;  // 0x00
    Block* mEnd;   // 0x08
    u8 unk10[0x18];
    u32 mVersion;  // 0x28
};

static inline Block* NewBlock(Block* prev, Block* next, const Item& item) {
    Block* b = (Block*)operator new[](sizeof(Block), "NA(0)", nullptr);
    b->mPrev = prev;
    b->mNext = next;
    b->mCount = 1;
    b->mItems[0] = item;
    return b;
}

void InsertD9B688(BlockList* list, Block* block, u64 index, const Item* value)
    __asm__("_Z12InsertD9B688P15BlockListD9B688P11BlockD9B688mPK10ItemD9B688");  // 0x7100D9B688

// m: the shift loop guard is merged into a subs here, and the original duplicates the link-up
// into the head-insert branch
// 0x7100D9B688
[[gnu::cold]] void InsertD9B688(BlockList* list, Block* block, u64 index, const Item* value) {
    list->mVersion++;
    if (block != list->mEnd && block->mCount < 64) {
#pragma nounroll
        for (u64 i = block->mCount; i != index; --i)
            block->mItems[i] = block->mItems[i - 1];
        block->mItems[index] = *value;
        block->mCount++;
    } else if (index != 64) {
        Block* nb;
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
        Block* next = block->mNext;
        Block* nb = NewBlock(block, next, *value);
        next->mPrev = nb;
        nb->mPrev->mNext = nb;
    }
}
