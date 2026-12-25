#pragma once
//
// Deleting destructor (D0) of a CountedBuffer.h class (level 1 without its own vtable reset) that adds an
// array of owned objects (count at +0x20, heap block at +0x28): each is cleared and destroyed, the
// block freed, then the level-1 object at +0x18 and the base.
#include "shapes/CountedBuffer.h"
#include "shapes/HeapFreeCold.h"

extern u8 gCountedBufferPtrArrayVtbl[] __asm__("g_710178E8B8");

[[gnu::always_inline]] inline void CountedBufferPtrArrayReset(CountedBufferOwned** slot) {
    if (CountedBufferOwned* obj = *slot) {
        *slot = nullptr;
        obj->Destroy();
    }
}

[[gnu::always_inline]] inline void CountedBufferPtrArrayFree(void* buf) {
    if (buf)
        HeapFree(buf);  // warm
}

[[gnu::always_inline]] inline void CountedBufferPtrArrayDtor(void** self) {
    self[0] = gCountedBufferPtrArrayVtbl;
    CountedBufferOwned** items = (CountedBufferOwned**)self[5];
    s32 count = *(s32*)&self[4];
    if (count != 0) {
        #pragma nounroll
        for (CountedBufferOwned **it = items, **end = items + count; it != end; ++it)
            CountedBufferPtrArrayReset(it);
        items = (CountedBufferOwned**)self[5];
    }
    CountedBufferPtrArrayFree(items);
    CountedBufferPtrArrayReset((CountedBufferOwned**)&self[3]);
    CountedBufferDtorBase(self);
    HeapFreeNonNull(self);
}
