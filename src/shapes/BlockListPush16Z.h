#pragma once
// shape: 0x7100F94624
// member: void (u8* self, BlockPair16* value, BlockCursor* cur, BlockFirstFn* first, BlockFirstFn* next, BlockGrowFn* grow, BlockAdvanceFn* advance)
// refs: Alloc
// param Alloc: void (void*)
// keep: mismatch
//
// BlockListPush16.h for PolicyCall.h (no start index: always 0); Alloc gets only the block list.
// Names are guesses.
// Status M: the original keeps the block list address in x22 and `next` in x23; here they are swapped.
#include "shapes/BlockListPush16.h"

template <void (*Alloc)(void*)>
[[gnu::always_inline]] inline void BlockListPush16Z(u8* self, BlockPair16* value, BlockCursor* cur,
                                                    BlockFirstFn* first, BlockFirstFn* next, BlockGrowFn* grow,
                                                    BlockAdvanceFn* advance) {
    u8** blocks = (u8**)(self + 0x20);
    if (*blocks == nullptr)
        Alloc(blocks);
    if (cur->block == nullptr) {
        u8* b = (*first)(blocks);  // cold
        BlockCursor c = {b, 0};  // cold
        *(BlockCursor*)(self + 0x10) = c;  // cold
        *(BlockCursor*)self = c;  // cold
    } else {
        BlockCursor c = *cur;
        (*advance)(&c);
        if (c.block == nullptr) {
            (*grow)(self, blocks);
            c = BlockCursor{(*next)(blocks), 0};
        }
        *cur = c;
    }
    ((BlockPair16*)(cur->block + cur->index * 16))[1] = *value;
    (*(s32*)(self + 0x38))++;
}
