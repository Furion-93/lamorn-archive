#pragma once
// shape: 0x7100E86458
// member: void (u8* self, BlockPair16* value, BlockCursor* cur, BlockFirstFn* first, BlockFirstFn* next, BlockGrowFn* grow, BlockAdvanceFn* advance)
// refs: Alloc
// param Alloc: void (u8*, void*)
// keep: mismatch
//
// BlockListPush16Z.h where Alloc gets self and the block list (BlockListPush16.h without the start
// index). Names are guesses.
// Status M: the block list address and `next` are in swapped registers, as in BlockListPush16Z.h.
#include "shapes/BlockListPush16.h"

template <void (*Alloc)(u8*, void*)>
[[gnu::always_inline]] inline void BlockListPush16ZS(u8* self, BlockPair16* value, BlockCursor* cur,
                                                     BlockFirstFn* first, BlockFirstFn* next, BlockGrowFn* grow,
                                                     BlockAdvanceFn* advance) {
    BlockListPush16<Alloc>(self, value, cur, 0, first, next, grow, advance);
}
