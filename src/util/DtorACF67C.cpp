// Destructor body: frees the buffer at +0xC8 through its heap, then destroys the 0x28-byte item array at
// +0x50 and the string items at +0x20. Names are guesses.
#include "util/Heap.h"

void DestroyItems(void* items) __asm__("Fn_7100A807E0");
void DestroyStringItems(void* items) __asm__("_Z25DestroyStringItems1365F34P18StringItems1365F34");

struct ObjACF67C {
    u8 mUnk00[0x20];
    u8 mStrings[0x30];  // 0x20
    u8 mItems[0x78];    // 0x50
    void* mBuffer;      // 0xC8
};

void Destroy(ObjACF67C* self) __asm__("_Z13DestroyACF67CP9ObjACF67C");  // 0x7100ACF67C

// 0x7100ACF67C
void Destroy(ObjACF67C* self) {  // hot
    if (void* p = self->mBuffer) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // warm 450
        owner = owner ? owner : gDefaultAllocator;  // warm 450
        if (owner)  // warm 450
            owner->Free(p);  // warm 450
    }
    DestroyItems(self->mItems);
    DestroyStringItems(self->mStrings);
}
