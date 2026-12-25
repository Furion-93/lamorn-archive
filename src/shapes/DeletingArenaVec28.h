#pragma once
// shape: 0x71010AFA08
// member: void (u8* self)
// refs: Vtbl _ _
// profile: hot
//
// Deleting destructor of a class with an arena vector of trivial elements at +0x28 (InlineVec24
// layout): back to the arena buffer when the vector uses it, its heap buffer freed otherwise, then
// the object freed through its heap. The original puts the null test of the data
// between the two cases (`hot 500` / `hot`) and only the free into a cold block (`warm 5`); the heap
// free of self is spelled out so that its missing-heap return is a cold block of its own (last).
#include "shapes/InlineVecReserve24.h"
#include "util/Heap.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void DeletingArenaVec28(u8* self) {
    *(u8**)self = Vtbl;
    InlineVec24* v = (InlineVec24*)(self + 0x28);
    void* data = v->data;
    if (v->buffer == data)
        v->buffer = v;  // hot 500
    else if (data)  // hot
        HeapFree(data);  // warm 5
    Allocator* o = gHeapRegions.owners[((uintptr_t)self - gHeapRegions.base) >> 20];
    Allocator* owner = o ? o : gDefaultAllocator;
    if (owner)
        owner->Free(self);
    else
        asm("");  // cold
}
