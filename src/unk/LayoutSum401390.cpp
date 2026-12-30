// Computes the combined size and alignment of a list of (alignment, size) blocks laid out one after
// another; empty blocks are skipped. Names are guesses.
#include "math/MinMax.h"
#include "types.h"

struct BlockDesc {
    u64 mAlign;
    u64 mSize;
};

struct BlockList {
    BlockDesc* mItems;
    u64 mCount;
};

struct Layout {
    u64 mAlign;
    u64 mSize;
};

Layout ComputeLayout(const BlockList* list) __asm__("_Z19ComputeLayout401390PK15BlockList401390");  // 0x7100401390

// 0x7100401390
Layout ComputeLayout(const BlockList* list) {
    u64 align = 1;
    u64 size = 0;
#pragma nounroll
    for (const BlockDesc *b = list->mItems, *end = b + list->mCount; b != end; ++b) {
        if (b->mSize != 0) {  // count 100000
            align = LargerOf(align, b->mAlign);  // cold
            size = ((size + b->mAlign - 1) & -b->mAlign) + b->mSize;  // cold
        }
    }
    return {align, size};
}
