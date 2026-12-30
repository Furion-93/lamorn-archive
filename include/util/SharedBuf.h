#pragma once
// A buffer with the count of its users, without a vtable: who drops the last one gives it back to its heap. Names are
// guesses.
#include "memory/Alloc.h"
#include "util/Atomic.h"

struct SharedBuf {
    u64 unk00;
    s32 mRefCount;  // 0x08
};

// a reference to one, or none
struct SharedBlockRef {
    ~SharedBlockRef() {
        if (mBlock) {                                // cold
            if (DropCount(&mBlock->mRefCount) == 0)  // cold
                Free(mBlock);                        // cold
        }
    }
    SharedBuf* mBlock;
};
