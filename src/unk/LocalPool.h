#pragma once
// A pool with room for its first blocks. Names are guesses.
#include "types.h"

struct LocalPool {
    u64 mLast;          // 0x000
    u32 mCount;         // 0x008
    u8 mFlag;           // 0x00C
    s32 mSize;          // 0x010
    u8 mOnHeap;         // 0x014
    s32 mInlineSize;    // 0x018
    u8 mInline[0x400];  // 0x01C
    u64 mHeapSizes;     // 0x420
    u8* mHeapData;      // 0x428
    u8* mData;          // 0x430
    u32 mTail;          // 0x438
};

static_assert(sizeof(LocalPool) == 0x440);
