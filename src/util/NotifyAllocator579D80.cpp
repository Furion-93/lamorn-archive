// Hands an address to interface 0x17 of a given allocator, or to the heap that owns the address
// when there is no allocator or it lacks the interface. Names are guesses.
#include "types.h"

void NotifyOwningHeap(void* ptr);  // 0x7100579E60

struct PtrHandler {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Handle(void* ptr);  // +0x18
};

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
    virtual bool Query(u32 id, PtrHandler** out);  // +0x60
};

void NotifyAllocator(void* ptr, QueryAllocator* alloc)
    __asm__("_Z21NotifyAllocator579D80PvP20QueryAllocator579D80");  // 0x7100579D80

// m: the interface id goes through w8 into w1 and the vtable slot load comes first (as in NotifyOwningHeap)
// 0x7100579D80
void NotifyAllocator(void* ptr, QueryAllocator* alloc) {  // hot
    if (!ptr)
        return;
    PtrHandler* handler = nullptr;
    if (alloc && alloc->Query(0x17, &handler)) {
        handler->Handle(ptr);
        return;
    }
    NotifyOwningHeap(ptr);  // warm 400
}
