#pragma once
// Release of a buffer with inline storage: a heap block is freed, an inline one only points the buffer back at the
// inline storage. The block weights are those of shapes/DeletingSmallBuffer.h.
#include "shapes/HeapFreeCold.h"

// as InlineBuffer20 of util/InlineBuffer.h, without a destructor
struct InlineBuf {
    u64 mUnk00;
    void* mPtr;     // 0x08, the storage in use
    u64 mUnk10;
    void* mBuffer;  // 0x18
};

[[gnu::always_inline]] inline void InlineBufRelease(void* base) {
    void* data = ((InlineBuf*)base)->mBuffer;
    if (((InlineBuf*)base)->mPtr == data)
        ((InlineBuf*)base)->mPtr = base;  // warm 500
    else if (data)  // warm 500
        HeapFree(data);  // warm 10
}
