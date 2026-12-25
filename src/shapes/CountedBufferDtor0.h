#pragma once
// shape: 0x7100DDD4F4
// member: void (HeapObject& self)
// refs: _ _ _ _ _ _ _
//
// Deleting destructor (D0) of level 0 of the CountedBuffer.h hierarchy. Every copy is identical (one
// function covers the group, the others become D).
#include "shapes/CountedBuffer.h"

[[gnu::always_inline]] inline void CountedBufferDtor0(HeapObject& self) {
    void** p = (void**)&self;
    CountedBufferDtorBase(p);
    HeapObject::operator delete(&self);
}
