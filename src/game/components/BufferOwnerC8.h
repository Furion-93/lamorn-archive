#pragma once
// An object that owns a buffer. Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

struct BufferOwnerC8 : HeapObject {
    ~BufferOwnerC8() { Free(mData); }
    u8 _00[0xC8];
    void* mData;  // 0xC8
};
