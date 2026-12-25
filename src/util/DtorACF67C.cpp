// Destructor body: frees the buffer at +0xC8 through its heap, then destroys the 0x28-byte item array at
// +0x50 and the string items at +0x20. Names are guesses.
#include "util/Heap.h"

void DestroyItemsACF67C(void* items) __asm__("Fn_7100A807E0");
void DestroyStringItemsACF67C(void* items) __asm__("_Z25DestroyStringItems1365F34P18StringItems1365F34");

struct ObjACF67C {
    u8 mUnk00[0x20];
    u8 mStrings[0x30];  // 0x20
    u8 mItems[0x78];    // 0x50
    void* mBuffer;      // 0xC8
};

void DestroyACF67C(ObjACF67C* self);  // 0x7100ACF67C

// 0x7100ACF67C
void DestroyACF67C(ObjACF67C* self) {  // hot
    if (void* p = self->mBuffer) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // warm 450
        owner = owner ? owner : gDefaultAllocator;  // warm 450
        if (owner)  // warm 450
            owner->Free(p);  // warm 450
    }
    DestroyItemsACF67C(self->mItems);
    DestroyStringItemsACF67C(self->mStrings);
}
