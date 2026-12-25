// ReallocTagged: AllocTagged's counterpart for resizing (memory/Alloc.h).
#include "memory/Alloc.h"
#include "memory/ThreadAlloc.h"
#include "util/Heap.h"

void CopyMemory(void* dst, const void* src, size_t size);  // jobs/Job.h

// Allocator vtable slot +0x40 (Unk40 in util/Allocator.h): size of a block
class AllocatorSizeView {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual size_t GetSize(void* ptr);  // +0x40
};

namespace {

inline Allocator* FindOwner(void* ptr) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    if (!owner)
        owner = gDefaultAllocator;
    return owner;
}

}  // namespace

// 0x71000ABA68
void* ReallocTagged(void* ptr, size_t size, int flags, int unk, size_t align, const char* tag, const void* heap) {
    if (!ptr)
        return AllocTagged(size, flags, unk, align, tag, heap);
    Allocator* allocator = gDefaultAllocator;
    u16 threadFlags = GetThreadAllocFlags();
    if ((threadFlags | flags) & kAllocUseScope) {
        if (Allocator* scoped = GetThreadAllocScope().mAllocator)
            allocator = scoped;
    }
    void* result = nullptr;
    if (allocator) {
        u32 allFlags = threadFlags | (flags & 0xFFFF);
        result = reinterpret_cast<AllocatorAllocView*>(allocator)->Alloc(size, (allFlags & 2) ? align : 8, allFlags,
                                                                         unk, nullptr);
        if (result) {
            if (Allocator* owner = FindOwner(ptr)) {
                size_t old = reinterpret_cast<AllocatorSizeView*>(owner)->GetSize(ptr);
                if (old <= size)
                    size = old;
            }
            CopyMemory(result, ptr, size);
        }
    }
    if (Allocator* owner = FindOwner(ptr))
        owner->Free(ptr);
    return result;
}
