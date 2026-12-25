#pragma once
// Release of a buffer with inline storage at `base`: +0x08 points at the storage in use, +DataOff at the data. A heap
// block is freed, an inline one only points the buffer back at the inline storage. The block weights are those of
// shapes/DeletingSmallBuffer.h.
#include "shapes/HeapFreeCold.h"

template <int DataOff = 0x18>
[[gnu::always_inline]] inline void InlineBufRelease(void* base) {
    void* data = *(void**)((u8*)base + DataOff);
    if (*(void**)((u8*)base + 0x8) == data)
        *(void**)((u8*)base + 0x8) = base;  // warm 500
    else if (data)  // warm 500
        HeapFree(data);  // warm 10
}
