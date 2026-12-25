#pragma once
// HeapFree that picks the allocator with `?:` instead of an `if`: the "no allocator" exit then comes after the rare
// blocks of the caller (deleting destructors that end in the tail call to Free). Call it with `// inline HeapFreeSel`.
#include "util/Heap.h"

[[gnu::always_inline]] inline void HeapFreeSel(void* ptr) {
    if (!ptr)
        return;
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    owner = owner ? owner : gDefaultAllocator;
    if (!owner)
        return;  // cold
    owner->Free(ptr);
}
