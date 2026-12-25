#pragma once
// Helpers for patterns (no `// shape:` line: gen_shapes.py generates nothing from this header).
#include "util/Heap.h"

// HeapFree for a pointer known not to be null, with no owning heap as the coldest path
[[gnu::always_inline]] inline void HeapFreeNonNull(void* ptr) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    owner = owner ? owner : gDefaultAllocator;
    if (!owner)
        return;  // cold
    owner->Free(ptr);
}
