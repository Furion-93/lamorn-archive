// Frees two heap buffers (+0x40, then +0x30) through their owning heaps. Names are guesses.
#include "util/Heap.h"

struct TwoBuffers174160 {
    u8 _0[0x30];
    void* mFirst;   // 0x30
    u8 _38[8];
    void* mSecond;  // 0x40

    void FreeBuffers();  // 0x7100174160
};

// 0x7100174160
void TwoBuffers174160::FreeBuffers() {
    if (void* p = mSecond) {  // hot
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // warm 450
        owner = owner ? owner : gDefaultAllocator;  // warm 450
        if (owner)  // warm 450
            owner->Free(p);  // warm 450
    }
    if (void* p = mFirst) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // warm 450
        owner = owner ? owner : gDefaultAllocator;  // warm 450
        if (owner)  // warm 450
            owner->Free(p);  // warm 450
    }
}
