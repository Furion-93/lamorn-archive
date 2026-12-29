// Destructor body: resets the vtable and frees the owned buffer at +0x28 through its heap.
// Names are guesses.
#include "util/Heap.h"

extern u8 vt_BufferOwner[] __asm__("g_71017C4320");

struct Owner {
    u8* mVtable;      // 0x00
    u8 unk08[0x20];
    void* mBuffer;    // 0x28
};

void Destroy(Owner* self) __asm__("_Z13DestroyF30044P11OwnerF30044");  // 0x7100F30044

// 0x7100F30044
void Destroy(Owner* self) {
    self->mVtable = vt_BufferOwner;  // hot
    if (void* p = self->mBuffer) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // warm 450
        owner = owner ? owner : gDefaultAllocator;  // warm 450
        if (owner)  // warm 450
            owner->Free(p);  // warm 450
    }
}
