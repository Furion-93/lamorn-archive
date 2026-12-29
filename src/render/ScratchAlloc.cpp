// Allocation that prefers a free 64 KB slot of the render scratch buffer (gRenderScratch, see
// src/render/RenderDeviceSetup.cpp) and falls back to the thread's allocator like operator new.
// Names are guesses.
#include "memory/ThreadAlloc.h"
#include "util/Atomic.h"

struct RenderScratchSlots {
    u8* mBuffer;  // 0x00, 2 MB
    u32 mCount;   // 0x08, 64 KB slots
    u32 mFree;    // 0x0C, bit per free slot
};
extern RenderScratchSlots gRenderScratch;  // 0x7101832A28

void* AllocScratch(size_t size);  // 0x71000DBBE0

void* AllocScratch(size_t size) {
    if (size == 0)
        return nullptr;
    if (size <= 0x10000) {
        u32 mask = LoadAcquire(&gRenderScratch.mFree);
        u32 count = gRenderScratch.mCount;
        if (count != 0) {
            u32 slot;
            for (;;) {
                slot = 0;
                for (u32 m = mask; !(m & 1); m >>= 1) {
                    if (++slot >= count)
                        break;
                }
                if (slot == count)
                    goto fallback;
                if (__atomic_compare_exchange_n(&gRenderScratch.mFree, &mask, mask & ~(1u << slot), true,
                                                __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
                    break;
            }
            if (gRenderScratch.mBuffer)
                return gRenderScratch.mBuffer + (slot << 16);
        }
    }
fallback:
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
