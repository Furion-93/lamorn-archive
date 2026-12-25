#pragma once
// Deleting destructor (D0) of a class with a buffer that has inline storage at +Base: the buffer
// pointer at +Base+8, the heap block at +Base+0x18. A heap block is freed, an inline one only points
// the buffer back at the inline storage. Then the object frees itself through its heap.
// The block weights are those of the matching shapes (tools/matchsrc.py): with a vtable reset as in
// src/shapes/DeletingArenaVec28.h (the same code at Base 0x28), without one as in
// src/shapes/DeletingSmallBuffer.h (Base 0x08).
#include "shapes/HeapFreeCold.h"

template <int Base>
[[gnu::always_inline]] inline void InlineBufDeleting(u8* p) {
    void* data = *(void**)(p + Base + 0x18);
    if (*(void**)(p + Base + 8) == data)
        *(void**)(p + Base + 8) = p + Base;  // warm 500
    else if (data)  // warm 500
        HeapFree(data);  // warm 10
    HeapFreeNonNull(p);
}

template <u8* Vtbl, int Base>
[[gnu::always_inline]] inline void InlineBufDeletingDtor(void** self) {
    *self = Vtbl;
    u8* p = (u8*)self;
    void* data = *(void**)(p + Base + 0x18);
    if (*(void**)(p + Base + 8) == data)
        *(void**)(p + Base + 8) = p + Base;  // hot 500
    else if (data)  // hot
        HeapFree(data);  // warm 5
    Allocator* o = gHeapRegions.owners[((uintptr_t)self - gHeapRegions.base) >> 20];
    Allocator* owner = o ? o : gDefaultAllocator;
    if (owner)
        owner->Free(self);
    else
        asm("");  // cold
}
