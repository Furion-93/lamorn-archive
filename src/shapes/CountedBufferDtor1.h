#pragma once
// shape: 0x7100DE1478
// member: void (HeapObject& self)
// refs: _ _ _ _ _ _ _ _
//
// Deleting destructor (D0) of level 1 of the CountedBuffer.h hierarchy. Every copy is identical (one
// function covers the group, the others become D).
#include "shapes/CountedBuffer.h"

[[gnu::always_inline]] inline void CountedBufferDtor1(HeapObject& self) {
    void** p = (void**)&self;
    CountedBufferDtorLevel(p, gCountedBufferVtbl1, 3);
    CountedBufferDtorBase(p);
    HeapObject::operator delete(&self);
}
