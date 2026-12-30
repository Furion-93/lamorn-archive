// Allocation that prefers a free 64 KB slot of the render scratch buffer (gRenderScratch, see
// src/render/RenderDeviceSetup.cpp) and falls back to the thread's allocator like operator new.
// Names are guesses.
#include "memory/ThreadAlloc.h"
#include "render/RenderScratch.h"
#include "util/Atomic.h"


void* AllocScratch(size_t size);  // 0x71000DBBE0

// the start of a free slot that is taken with this, null when there is none
[[gnu::always_inline, gnu::nodebug]] static inline u8* TakeScratchSlot() {
    u32 mask = LoadAcquire(&gRenderScratch.mFree);
    u32 count = gRenderScratch.mCount;
    if (count == 0)
        return nullptr;
    u32 slot;
    do {
        slot = 0;
        for (u32 m = mask; !(m & 1); m >>= 1) {
            if (++slot >= count)
                break;
        }
        if (slot == count)
            return nullptr;
    } while (!__atomic_compare_exchange_n(&gRenderScratch.mFree, &mask, mask & ~(1u << slot), true, __ATOMIC_SEQ_CST,
                                          __ATOMIC_SEQ_CST));
    return gRenderScratch.mBuffer ? gRenderScratch.mBuffer + (slot << 16) : nullptr;
}

// 0x71000DBBE0
void* AllocScratch(size_t size) {
    if (size == 0)
        return nullptr;
    if (size <= 0x10000) {
        if (u8* slot = TakeScratchSlot())
            return slot;
    }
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
