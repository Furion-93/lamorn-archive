#pragma once
// shape: 0x7100E837A4
// member: void (u8* self, BlockPair16* value, BlockCursor* cur, u64 start, BlockFirstFn* first, BlockFirstFn* next, BlockGrowFn* grow, BlockAdvanceFn* advance)
// refs: Alloc
// param Alloc: void (u8*, void*)
//
// Appends a 16-byte value to a list of fixed blocks (PolicyCallZ.h: cur is self + 0x10, start 0): the
// first block is allocated by Alloc when the block list (+0x20) is empty, the cursor is advanced by the
// policy functions passed by address, the value goes to slot index of the block (after its 16-byte
// header) and the count (+0x38) is incremented. Names are guesses.
#include "types.h"

struct BlockPair16 {
    u64 a;
    u64 b;
};

struct BlockCursor {
    u8* block;
    u64 index;
};

typedef u8* (*BlockFirstFn)(void*);
typedef void (*BlockGrowFn)(u8*, void*);
typedef void (*BlockAdvanceFn)(BlockCursor*);

template <void (*Alloc)(u8*, void*)>
[[gnu::always_inline]] inline void BlockListPush16(u8* self, BlockPair16* value, BlockCursor* cur, u64 start,
                                                   BlockFirstFn* first, BlockFirstFn* next, BlockGrowFn* grow,
                                                   BlockAdvanceFn* advance) {
    u8** blocks = (u8**)(self + 0x20);
    if (*blocks == nullptr)
        Alloc(self, blocks);
    if (cur->block == nullptr) {
        u8* b = (*first)(blocks);  // cold
        BlockCursor c = {b, start};  // cold
        *(BlockCursor*)(self + 0x10) = c;  // cold
        *(BlockCursor*)self = c;  // cold
    } else {
        BlockCursor c = *cur;
        (*advance)(&c);
        if (c.block == nullptr) {
            (*grow)(self, blocks);
            c = BlockCursor{(*next)(blocks), start};
        }
        *cur = c;
    }
    ((BlockPair16*)(cur->block + cur->index * 16))[1] = *value;
    (*(s32*)(self + 0x38))++;
}
