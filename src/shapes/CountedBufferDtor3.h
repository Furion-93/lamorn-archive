#pragma once
// shape: 0x7100DE4AF0
// member: void (HeapObject& self)
// refs: _ _ _ _ _ _ _ _ _ _
//
// Deleting destructor (D0) of level 3 of the CountedBuffer.h hierarchy. Every copy is identical (one
// function covers the group, the others become D).
#include "shapes/CountedBuffer.h"

[[gnu::always_inline]] inline void CountedBufferDtor3(HeapObject& self) {
    void** p = (void**)&self;
    CountedBufferDtorLevel(p, gCountedBufferVtbl3, 5);
    CountedBufferDtorLevel(p, gCountedBufferVtbl2, 4);
    CountedBufferDtorLevel(p, gCountedBufferVtbl1, 3);
    CountedBufferDtorBase(p);
    HeapObject::operator delete(&self);
}
