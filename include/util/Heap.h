#pragma once
// Heap free with the owner lookup: find the heap that owns the address in a table of 1 MB regions,
// fall back to the default allocator. The global Free (0x7100002A38) is the out-of-line copy.
#include "util/Allocator.h"

struct HeapRegions {
    uintptr_t base;       // 0x00
    u64 unk08;
    Allocator** owners;   // 0x10, one entry per 1 MB from base
};
extern HeapRegions gHeapRegions;  // 0x710182C348

[[gnu::always_inline]] inline void HeapFree(void* ptr) {
    if (!ptr)
        return;
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    if (!owner)
        owner = gDefaultAllocator;
    if (owner)
        owner->Free(ptr);
}

// allocation with a heap tag ("NA(0)" almost everywhere); never returns null
void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

// base for objects that live on the engine heaps: delete frees through the owning heap
struct HeapObject {
    static void operator delete(void* ptr) { HeapFree(ptr); }
};
