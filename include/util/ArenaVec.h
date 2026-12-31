#pragma once
// A vector whose memory can come from an arena, as the property readers fill it, and the arena itself. The sources
// that use it spell the steps out: the original has them inline, each with its own profile. Names are guesses.
#include "types.h"

struct Arena {
    void* mUnk00;
    u8* mBase;  // 0x08
    u64 mSize;  // 0x10
    u64 mUsed;  // 0x18
};

template <typename T>
struct ArenaVecOf {
    Arena* mArena;  // null: only the heap
    void* mBuffer;  // 0x08, the block of the arena; the vector itself once that is free
    s32 mCount;     // 0x10
    s32 mCapacity;  // 0x14
    T* mData;       // 0x18
};

// the allocator an empty vector is made from: {arena, itself}
struct ArenaRef {
    Arena* mArena;
    void* mSelf;
};

// what a property reader hands on to the readers of the values
struct ArenaScope {
    Arena* mArena;
};
