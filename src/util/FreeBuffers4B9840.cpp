// Frees the three heap buffers of an object (the one at +0x20 is cleared first). Names are guesses.
#include "util/Atomic.h"
#include "util/Heap.h"

struct Buffers {
    u8 unk00[8];
    void* mBufferA;  // 0x08
    u8 unk10[8];
    void* mBufferB;  // 0x18
    void* mBufferC;  // 0x20

    void FreeBuffers() __asm__("_ZN13Buffers4B984011FreeBuffersEv");  // 0x71004B9840
};

// 0x71004B9840
void Buffers::FreeBuffers() {  // hot
    if (void* c = mBufferC) {
        StoreRelaxed(&mBufferC, nullptr);
        Allocator* owner = gHeapRegions.owners[((uintptr_t)c - gHeapRegions.base) >> 20];
        owner = owner ? owner : gDefaultAllocator;
        if (owner)
            owner->Free(c);
    }
    if (void* b = mBufferB) {  // warm 10
        Allocator* owner = gHeapRegions.owners[((uintptr_t)b - gHeapRegions.base) >> 20];  // warm 10
        owner = owner ? owner : gDefaultAllocator;  // warm 10
        if (owner)  // warm 10
            owner->Free(b);  // warm 10
    }
    if (void* a = mBufferA) {  // warm 10
        Allocator* owner = gHeapRegions.owners[((uintptr_t)a - gHeapRegions.base) >> 20];  // warm 10
        owner = owner ? owner : gDefaultAllocator;  // warm 10
        if (owner)  // warm 10
            owner->Free(a);  // warm 10
    }
}
