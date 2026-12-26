#pragma once
// A vector of 0x30-byte records in a scratch arena. Names are guesses.
#include "render/ScratchArena.h"
#include "util/RecordSort.h"

struct ScratchRecord30 {
    u64 mUnk00[6];
};

struct ScratchRecords : ScratchVector<ScratchRecord30> {
    [[gnu::always_inline]] KEEP_MEMCPY_CALLS void MoveTo(u64 capacity) {
        ScratchRecord30* data = Allocate(capacity);
        const ScratchRecord30* in = mData;
        ScratchRecord30* out = data;
        for (s64 left = mCount; left != 0; --left) {
            memcpy(out, in, sizeof(ScratchRecord30));
            ++in;
            ++out;
        }
        mData = data;
        mCapacity = (s32)capacity;
    }
};
SIZE_ASSERT(ScratchRecords, 0x18);
