#pragma once
// HeapFree (util/Heap.h) for a block that is known not to be null: the caller has tested it, mostly because freeing is
// the rare way. All of it counts for the line of the call, so a marker there holds for the whole.
#include "util/Heap.h"

[[gnu::always_inline, gnu::nodebug]] inline void FreeToHeap(void* ptr) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    if (!owner)
        owner = gDefaultAllocator;
    if (owner)
        owner->Free(ptr);
}

// picks the allocator with a conditional select instead of a branch
[[gnu::always_inline, gnu::nodebug]] inline void FreeToHeapSel(void* ptr) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    owner = owner ? owner : gDefaultAllocator;
    if (owner)
        owner->Free(ptr);
}
