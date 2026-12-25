#pragma once
// shape: 0x71010E0ED4 args: 0x108, 0xC0
// shape: 0x710105BE2C args: 0xF8, 0xB0
// shape: 0x7101102A34 args: 0x110, 0xC8
// shape: 0x7101102910 args: 0x120, 0xD8
// shape: 0x7100F891A8 args: 0x20, 0x10
// shape: 0x7100EC6A40 args: 0x30, 0x20
// member: void (void** self)
// refs: Vtbl _ _
//
// Deleting destructor (D0): reset the vtable, free two owned heap buffers (A, then B), free through the
// owning heap.
#include "util/Heap.h"

// the buffers are usually empty when the object dies
[[gnu::always_inline]] inline void DeletingFreeTwoBuffer(void* ptr) {
    if (ptr)
        HeapFree(ptr);  // warm
}

// HeapFree(self) with the "no owner" exit cold
[[gnu::always_inline]] inline void DeletingFreeTwoSelf(void* ptr) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    owner = owner ? owner : gDefaultAllocator;
    if (!owner)
        return;  // cold
    owner->Free(ptr);
}

template <u8* Vtbl, int A, int B>
[[gnu::always_inline]] inline void DeletingFreeTwo(void** self) {
    *self = Vtbl;
    DeletingFreeTwoBuffer(self[A / 8]);
    DeletingFreeTwoBuffer(self[B / 8]);
    DeletingFreeTwoSelf(self);
}
