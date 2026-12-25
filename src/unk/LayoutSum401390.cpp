// Computes the combined size and alignment of a list of (alignment, size) blocks laid out one after
// another; empty blocks are skipped. Names are guesses.
#include "types.h"

struct BlockDesc401390 {
    u64 mAlign;
    u64 mSize;
};

struct BlockList401390 {
    BlockDesc401390* mItems;
    u64 mCount;
};

struct Layout401390 {
    u64 mAlign;
    u64 mSize;
};

Layout401390 ComputeLayout401390(const BlockList401390* list);  // 0x7100401390

// M: the original swaps the counter/pointer registers and puts the empty-list return between the loop and
// the non-empty block.
// 0x7100401390
Layout401390 ComputeLayout401390(const BlockList401390* list) {  // hot
    u64 align = 1;
    u64 size = 0;
#pragma nounroll
    for (const BlockDesc401390 *b = list->mItems, *end = b + list->mCount; b != end; ++b) {
        if (b->mSize != 0) {
            align = align > b->mAlign ? align : b->mAlign;  // warm 10
            size = ((size + b->mAlign - 1) & -b->mAlign) + b->mSize;  // warm 10
        }
    }
    return {align, size};
}
