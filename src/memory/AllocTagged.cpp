// AllocTagged: allocation with flags and alignment through the calling thread's allocator.
#include "memory/Alloc.h"
#include "memory/ThreadAlloc.h"

// 0x71000223E4
void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap) {
    Allocator* allocator = gDefaultAllocator;
    u16 allFlags = GetThreadAllocFlags() | flags;
    if (allFlags & kAllocUseScope) {
        if (Allocator* scoped = GetThreadAllocScope().mAllocator)
            allocator = scoped;
    }
    if (!allocator)
        return nullptr;
    return reinterpret_cast<AllocatorAllocView*>(allocator)->Alloc(size, (allFlags & 2) ? align : 8, allFlags, unk,
                                                                   nullptr);
}
