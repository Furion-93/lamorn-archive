// BlockTracker (HeapFreeQueues +0xCE8), see res/HeapSet.h.
#include "res/HeapSet.h"

// 0x7100904EEC
BlockTracker::~BlockTracker() {
    Free(mUnk08.Detach());
    ::Free(mBlocks);
}

// 0x7100723B50: the top block is freed right away (and every released block below it), any other
// one is only marked
void BlockTracker::Release(void* block) {
    if ((void*)(mBlocks[mCount - 1] & ~(uintptr_t)1) == block) {
        do {
            mCount--;
            mUnk08.Free((void*)(mBlocks[mCount] & ~(uintptr_t)1));
            mBlocks[mCount] = 0;
        } while (mCount != 0 && (mBlocks[mCount - 1] & 1));
        return;
    }
    for (u32 i = 0; i < mCount - 1; i++) {
        if ((void*)(mBlocks[i] & ~(uintptr_t)1) == block) {
            mBlocks[i] |= 1;
            return;
        }
    }
}
