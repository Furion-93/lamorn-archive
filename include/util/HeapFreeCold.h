#pragma once
// HeapFree whose owner lookup and Free call are `// inline-cold`: pick per call with `// inline HeapFreeCold`
// (cold) or `// inline warm <n> HeapFreeCold` (rare).
#include "util/Heap.h"

[[gnu::always_inline]] inline void HeapFreeCold(void* ptr) {
    if (!ptr)
        return;
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];  // inline-cold
    if (!owner)  // inline-cold
        owner = gDefaultAllocator;  // inline-cold
    if (owner)  // inline-cold
        owner->Free(ptr);  // inline-cold
}
