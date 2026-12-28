// Ask the heap that owns an address about it (allocator slot +0x40). Names are guesses.
#include "util/Heap.h"

struct SizeAllocator {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual u64 Query(void* ptr);  // +0x40
};

u64 QueryOwningHeap(void* ptr) __asm__("_Z21QueryOwningHeapB56AB0Pv");  // 0x7100B56AB0

// 0x7100B56AB0
u64 QueryOwningHeap(void* ptr) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    owner = owner ? owner : gDefaultAllocator;
    if (!owner)
        return 0;
    return ((SizeAllocator*)owner)->Query(ptr);
}
