// Ask the heap that owns an address for interface 0x17 and hand it the address. Names are guesses.
#include "memory/HeapPtrHandler.h"
#include "util/Heap.h"

// m: the two argument moves of the query call are swapped
// 0x7100579E60
void NotifyOwningHeap(void* ptr) {  // hot
    if (!ptr)
        return;
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    owner = owner ? owner : gDefaultAllocator;
    if (!owner)
        return;
    HeapPtrHandler* handler = nullptr;
    if (((QueryAllocator*)owner)->Query(kHeapPtrHandlerInterface, &handler))
        handler->Handle(ptr);
}
