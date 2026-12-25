#pragma once
// shape: 0x7100F05844
// member: void (SmallBufferOwner* self)
// refs: _ _
// profile: hot
//
// Deleting destructor (D0) of an object with a small buffer: when the cursor (+0x10) is still on the
// heap buffer (+0x20) it is reset to the inline storage (+0x08), otherwise the heap buffer is freed;
// then the object is freed through the owning heap.
// Both branches were taken equally often in the original's profile (`warm 500` each): with exactly
// even weights block placement keeps the source order (equal block, then the null test), and the
// join is not placed after the equal block because the other edge into it is as hot. The buffer
// free (`warm 10`) comes before the coldest block (no owning heap).
#include "shapes/HeapFreeCold.h"

struct SmallBufferOwner {
    u64 unk00;
    u8 inlineData[8];  // 0x08
    u8* cursor;        // 0x10
    u64 unk18;
    u8* buffer;        // 0x20
};

[[gnu::always_inline]] inline void DeletingSmallBuffer(SmallBufferOwner* self) {
    u8* buffer = self->buffer;
    if (self->cursor == buffer)
        self->cursor = self->inlineData;  // warm 500
    else if (buffer)  // warm 500
        HeapFree(buffer);  // warm 10
    HeapFreeNonNull(self);
}
