// PageHeap (include/memory/PageHeap.h). Names are guesses.
#include "memory/PageHeap.h"

// 0x7100942518: all lists empty
PageHeap::PageHeap() {
    for (u32& tail : mPartial)
        tail = kNoIndex;
    mFull = kNoIndex;
    mChunks = kNoIndex;
    mFullChunks = kNoIndex;
    mFreeChunks = kNoIndex;
}
