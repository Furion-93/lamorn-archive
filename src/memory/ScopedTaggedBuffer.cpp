// A heap buffer allocated with the thread's allocation flags set to 0x100 (nine identical copies in
// the binary). Names are guesses.
#include "memory/Alloc.h"
#include "memory/ThreadAlloc.h"

struct ScopedTaggedBuffer {
    void* mData;

    explicit ScopedTaggedBuffer(u64 size);  // 0x710000F4A0
};

// 0x710000F4A0
ScopedTaggedBuffer::ScopedTaggedBuffer(u64 size) {
    AllocFlagsScope scope(0x100);
    void* data;
    if (size)
        data = AllocTagged(size, 2, 1, 8, "NA(0)", "uint8");
    else
        data = nullptr;  // cold
    mData = data;
}

struct ScopedTaggedBufferUnchecked {
    void* mData;

    explicit ScopedTaggedBufferUnchecked(u64 size);  // 0x71001868D4
};

// 0x71001868D4
ScopedTaggedBufferUnchecked::ScopedTaggedBufferUnchecked(u64 size) {
    AllocFlagsScope scope(0x100);
    mData = AllocTagged(size, 2, 1, 8, "NA(0)", "uint8");
}
