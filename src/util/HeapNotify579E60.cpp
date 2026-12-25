// Ask the heap that owns an address for interface 0x17 and hand it the address. Names are guesses.
#include "util/Heap.h"

struct HeapPtrHandler {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Handle(void* ptr);  // +0x18
};

// the allocator with its interface query at +0x60
struct QueryAllocator {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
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
