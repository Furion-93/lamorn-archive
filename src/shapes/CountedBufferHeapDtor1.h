#pragma once
// shape: 0x7100DDF5BC args: 0x20
// shape: 0x7100DDDEA0 args: 0x28
// member: void (HeapObject& self)
// refs: V1 _ _ _ _ _ _ _
// profile: hot
//
// CountedBufferHeapDtor.h with only the first level (its heap buffer at +Off). Names are guesses.
#include "shapes/CountedBufferHeapDtor.h"

template <u8* V1, int Off>
[[gnu::always_inline]] inline void CountedBufferHeapDtor1(HeapObject& self) {
    void** p = (void**)&self;
    p[0] = V1;
    CountedBufferHeapFree(p[Off / 8]);
    CountedBufferDtorBase(p);
    HeapFreeNonNull(&self);
}
