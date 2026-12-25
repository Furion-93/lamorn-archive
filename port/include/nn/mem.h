#pragma once
// nn::mem::StandardAllocator replacement: a thread-safe allocator inside the memory block the game hands
// over (malloc/free of the game run on it). The object has the SDK's size, 0x38 bytes (the game embeds it
// in .bss at 0x71018280E8); its state lives in a header at the start of the block.
#include "nn/Common.h"

namespace nn::mem {

class StandardAllocator {
public:
    StandardAllocator();
    StandardAllocator(void* address, size_t size) : StandardAllocator() { Initialize(address, size); }
    StandardAllocator(void* address, size_t size, bool enableThreadCache) : StandardAllocator() {
        Initialize(address, size, enableThreadCache);
    }

    void Initialize(void* address, size_t size) { Initialize(address, size, false); }
    void Initialize(void* address, size_t size, bool enableThreadCache);
    void Finalize();

    void* Allocate(size_t size);                    // 16 byte aligned
    void* Allocate(size_t size, size_t alignment);  // alignment: power of two
    void Free(void* address);
    void* Reallocate(void* address, size_t newSize);
    size_t GetSizeOf(const void* address) const;    // usable size of an allocation

    // port: statistics
    size_t GetTotalFreeSize() const;
    size_t GetAllocatableSize() const;  // largest single allocation (16 byte aligned)

private:
    bool mInitialized;
    bool mThreadCache;  // accepted, the host allocator has one lock and no per-thread caches
    struct Heap* mHeap;
    uint8_t mReserved[0x38 - 16];
};
static_assert(sizeof(StandardAllocator) == 0x38, "StandardAllocator size");

}  // namespace nn::mem
