// Ask the heap that owns an address for interface 0x17 and hand it the address. Names are guesses.
#include "util/Heap.h"
#include "util/VirtualSlots.h"

struct HeapPtrHandler : VirtualSlots<3> {
    virtual void Handle(void* ptr);  // +0x18
};

// the allocator with its interface query at +0x60
struct QueryAllocator : VirtualSlots<12> {
    virtual bool Query(u32 id, HeapPtrHandler** out);  // +0x60
};

void NotifyOwningHeap(void* ptr);  // 0x7100579E60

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
    if (((QueryAllocator*)owner)->Query(0x17, &handler))
        handler->Handle(ptr);
}
