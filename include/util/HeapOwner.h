#pragma once
// The heap an address belongs to: the lookup of HeapFree (util/Heap.h) for callers that do more than free the block.
#include "util/Heap.h"

[[gnu::always_inline]] inline Allocator* HeapOwner(const void* ptr) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    return owner ? owner : gDefaultAllocator;
}
