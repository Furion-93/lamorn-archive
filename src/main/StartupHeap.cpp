// StartupHeap: a block heap of whole megabytes (include/main/Startup.h). Names are guesses.
#include "main/Startup.h"
#include "util/Heap.h"

// 0x710097F984
StartupHeap::StartupHeap(size_t size) {
    mImpl = nullptr;
    if (!size)
        return;
    size_t rounded = (size + 0xFFFFF) & ~(size_t)0xFFFFF;
    u8* memory = static_cast<u8*>(AllocTagged(rounded, 3, 1, 0x100000, "NA(0)", "uint8"));
    u8* end = (u8*)((size_t)memory + rounded);
    HeapImpl* impl = new ("NA(0)", nullptr) HeapImpl(memory, end);
    mImpl = impl;
    impl->Init(memory, rounded, -1);
}


// 0x7100D3DDA0: frees what is still allocated, then the heap itself
StartupHeap::~StartupHeap() {
    if (!mImpl)  // cold
        return;
    size_t size = 0;
    u32 chunks = 0;
    while (u8* memory = mImpl->PopRegion(&size, &chunks, nullptr))
        Free(memory);
    if (HeapImpl* impl = mImpl)
        ::operator delete(impl);
    mImpl = nullptr;
}
