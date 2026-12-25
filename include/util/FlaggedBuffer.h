#pragma once
// Heap buffers handed between texture descriptions (0x7100630E0C and the FlaggedBufferArray8E62B4
// entries): a buffer owned while its flag is set, and the {owned, data, size} entry that takes it over.
// The frees are cold in the original. Names are guesses.
#include "util/Heap.h"

// a pixel buffer owned while the flag is set
struct HeldBuffer {
    bool mOwned;  // 0x00
    u8* mData;    // 0x08

    ~HeldBuffer() {
        if (mOwned)
            HeapFree(mData);  // cold
    }
};

// {owned, data, size}: takes the buffer over from an HeldBuffer
struct FlaggedBuffer {
    bool mOwned;  // 0x00
    u8* mData;    // 0x08
    u64 mSize;    // 0x10

    FlaggedBuffer(HeldBuffer& from, u64 size);
    ~FlaggedBuffer() {
        if (mOwned)
            HeapFree(mData);  // cold
    }
};
void InitFlaggedBuffer(FlaggedBuffer* self, HeldBuffer* from, u64 size) __asm__("Fn_71008E6218");  // 0x71008E6218
inline FlaggedBuffer::FlaggedBuffer(HeldBuffer& from, u64 size) {
    InitFlaggedBuffer(this, &from, size);
}
