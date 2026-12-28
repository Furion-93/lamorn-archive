#pragma once
// A small buffer of a sound: inline until it grows. Names are guesses.
#include "types.h"
#include "util/Heap.h"

// a buffer with room for a few elements inside; mHeap is the allocation, if any
struct SoundSmallBuffer {
    [[gnu::always_inline]] ~SoundSmallBuffer() {
        if (mData == mHeap)
            mData = mInline;
        else if (mHeap)
            HeapFree(mHeap);
    }
    u8 mInline[8];   // 0x00
    void* mData;     // 0x08
    u64 unk10;
    void* mHeap;     // 0x18
};

// left unnamed: auto thunks call it
void DestroySoundSmallBuffer(SoundSmallBuffer* buffer) __asm__("Fn_710029F348");
