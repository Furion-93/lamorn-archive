// Destructor: resets the vtable and frees the buffer at +0x50 through its heap. Names are guesses.
#include "util/Heap.h"

extern "C" const void* const kVtable[] __asm__("vt_710181E060");

struct Dtor86B980 {
    const void* mVt;  // 0x00
    u8 _08[0x48];
    void* mBuffer;  // 0x50

    ~Dtor86B980();  // 0x710086B980
};

// 0x710086B980
Dtor86B980::~Dtor86B980() {  // hot
    mVt = kVtable;
    if (void* p = mBuffer) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // warm 450
        owner = owner ? owner : gDefaultAllocator;  // warm 450
        if (owner)  // warm 450
            owner->Free(p);  // warm 450
    }
}
