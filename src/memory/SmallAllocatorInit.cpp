// Static initialiser of gSmallAllocator: clears everything up to the bins, the free lists of every bin
// (not mBlockSize, SetAllocatorBudget sets it later) and mDebug, and names it "Default".
#include <stddef.h>
#include "memory/SmallAllocator.h"

// keeps the placeholder symbol: the generated jump at 0x7100D3F8B0 (src/auto) calls it by that name
void InitSmallAllocatorGlobal() __asm__("Fn_7100D3F314");

// 0x7100D3F314
void InitSmallAllocatorGlobal() {
    SmallAllocator& a = gSmallAllocator;
    __builtin_memset(&a, 0, 0x50);
    __builtin_memset(a.mSlices, 0, sizeof(a.mSlices));
    __builtin_memset(&a.mFreeNodes, 0, sizeof(a.mFreeNodes) + sizeof(a.mFreePages));
#pragma clang loop unroll(full)
    for (s32 i = 0; i < 23; i++) {
        SmallAllocBin& bin = a.mBins[i];
        __builtin_memset(bin.mCount, 0, sizeof(bin.mCount) + sizeof(bin.mLock));
        __builtin_memset(bin.mHead, 0, sizeof(bin.mHead));
    }
    a.mDebug = 0;
    a.mName = "Default";
}
