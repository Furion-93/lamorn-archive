// Hands an address to interface 0x17 of a given allocator, or to the heap that owns the address
// when there is no allocator or it lacks the interface. Names are guesses.
#include "memory/HeapPtrHandler.h"

void NotifyAllocator(void* ptr, QueryAllocator* alloc)
    __asm__("_Z21NotifyAllocator579D80PvP20QueryAllocator579D80");  // 0x7100579D80

// m: the interface id goes through w8 into w1 and the vtable slot load comes first (as in NotifyOwningHeap)
// 0x7100579D80
void NotifyAllocator(void* ptr, QueryAllocator* alloc) {  // hot
    if (!ptr)
        return;
    HeapPtrHandler* handler = nullptr;
    if (alloc && alloc->Query(kHeapPtrHandlerInterface, &handler)) {
        handler->Handle(ptr);
        return;
    }
    NotifyOwningHeap(ptr);  // warm 400
}
