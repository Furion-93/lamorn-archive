// The engine's tagged operator new and new[]. Names are guesses.
#include "memory/Alloc.h"
#include "memory/ThreadAlloc.h"

#pragma clang diagnostic ignored "-Wnew-returns-null"

// 0x710001B840: the tag and heap arguments are not used here. The allocator comes from the calling
// thread's AllocScope when its flags ask for it, otherwise from gDefaultAllocator. Status m: the code
// is the same, only the original keeps the "thread has no slot" path next to the allocation call.
void* operator new(size_t size, const char* tag, void* heap) {
    Allocator* allocator = gDefaultAllocator;
    u16 flags = GetThreadAllocFlags();
    if (flags & kAllocUseScope) {
        if (Allocator* scoped = GetThreadAllocScope().mAllocator)
            allocator = scoped;
    }
    if (!allocator)
        return nullptr;
    return AllocatorAlloc(allocator, size, 8, flags);
}

// 0x71000227C0: the same body as operator new
void* operator new[](size_t size, const char* tag, void* heap) {
    Allocator* allocator = gDefaultAllocator;
    u16 flags = GetThreadAllocFlags();
    if (flags & kAllocUseScope) {
        if (Allocator* scoped = GetThreadAllocScope().mAllocator)
            allocator = scoped;
    }
    if (!allocator)
        return nullptr;
    return AllocatorAlloc(allocator, size, 8, flags);
}
