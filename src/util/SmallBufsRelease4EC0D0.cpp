// Releases a set of small-buffer arrays (the data pointer starts at the object itself; a heap buffer
// differs from it and goes back to its heap): the counted items first, then the main one. Names are
// guesses.
#include "util/Heap.h"

struct SmallBuf {
    u64 unk00;
    void* mData;  // 0x08
    u64 unk10;
    void* mHeap;  // 0x18
    u8 unk20[0x10];
};

struct SmallBufs {
    SmallBuf mMain;      // 0x00
    s32 mCount;          // 0x30
    SmallBuf mItems[1];  // 0x38

    void Release() __asm__("_ZN15SmallBufs4EC0D07ReleaseEv");  // 0x71004EC0D0
};

// M: the original keeps the heap globals and this in other registers and lays the loop out differently
// 0x71004EC0D0
void SmallBufs::Release() {  // hot
#pragma nounroll
    for (s64 i = 0; i < mCount; ++i) {
        SmallBuf* b = &mItems[i];
        void* heap = b->mHeap;
        if (b->mData == heap) {
            b->mData = b;  // cold
        } else if (heap) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)heap - gHeapRegions.base) >> 20];  // warm 500
            owner = owner ? owner : gDefaultAllocator;  // warm 500
            if (owner)  // warm 500
                owner->Free(heap);  // warm 500
        }
    }
    void* heap = mMain.mHeap;
    if (mMain.mData == heap) {
        mMain.mData = &mMain;
    } else if (heap) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)heap - gHeapRegions.base) >> 20];  // warm 10
        owner = owner ? owner : gDefaultAllocator;  // warm 10
        if (owner)  // warm 10
            owner->Free(heap);  // warm 10
    }
}
