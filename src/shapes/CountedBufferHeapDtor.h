#pragma once
// shape: 0x7100DDF910
// member: void (HeapObject& self)
// refs: V2 _ V1 _ _ _ _ _ _
// profile: hot
//
// Deleting destructor (D0) of a CountedBuffer.h hierarchy whose two levels own heap buffers instead
// of objects (+0x40 and +0x30 at level 2, +0x20 at level 1). Names are guesses.
#include "shapes/CountedBuffer.h"
#include "shapes/HeapFreeCold.h"

[[gnu::always_inline]] inline void CountedBufferHeapFree(void* ptr) {
    if (ptr) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];  // warm 1
        if (!owner)  // warm 1
            owner = gDefaultAllocator;  // warm 1
        if (owner)  // warm 1
            owner->Free(ptr);  // warm 1
    }
}

template <u8* V2, u8* V1>
[[gnu::always_inline]] inline void CountedBufferHeapDtor(HeapObject& self) {
    void** p = (void**)&self;
    p[0] = V2;
    CountedBufferHeapFree(p[8]);
    CountedBufferHeapFree(p[6]);
    p[0] = V1;
    CountedBufferHeapFree(p[4]);
    CountedBufferDtorBase(p);
    HeapFreeNonNull(&self);
}
