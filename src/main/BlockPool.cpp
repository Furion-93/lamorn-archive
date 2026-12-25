// Fixed-size block pool with a free list (include/main/Startup.h). Names are guesses.
#include "main/Startup.h"

// 0x710097FD3C
BlockPool::BlockPool(size_t count, size_t size, size_t align, int flags)
    : mBase(nullptr), mSize(0), mFree(nullptr), mCount(0) {
    size_t stride = ((size > 8 ? size : 8) + (align - 1)) & -align;
    size_t total = stride * count;
    void* memory = AllocBlocks(total, align, flags);
    if (!memory)
        goto allocated;  // cold
    mBase = static_cast<u8*>(memory);
    mSize = total;
allocated:
    u8* base = mBase;
    s64 used = mSize;
    if (used < 1)
        return;
    u8* end = base + used;
    for (u8* block = base; block < end; block += stride) {
        mCount++;
        *reinterpret_cast<void**>(block) = mFree;
        mFree = block;
    }
}

// 0x7100D3DD70
void BlockPool::Free(void* block) {
    *static_cast<void**>(block) = mFree;
    mFree = block;
}

// 0x7100D3DD80: walks the free list (a leftover count), then frees the blocks
BlockPool::~BlockPool() {
    for (void* block = mFree; block; block = *static_cast<void* volatile*>(block)) {
    }
    if (mBase)
        ::Free(mBase);
}
