#pragma once
// shape: 0x7100E21600
// member: void (HeapObject& self)
// refs: V4 V3 V2 V1 _ _ _ _ _ _ _
//
// Deleting destructor (D0) of level 4 of a CountedBuffer.h hierarchy with its own vtables for levels
// 1-4 (owned objects at +0x18 .. +0x30).
#include "shapes/CountedBuffer.h"

// one level: its vtable, then its owned object (cleared only when there was one)
[[gnu::always_inline]] inline void CountedBufferDtor4Level(void** self, u8* vtbl, int slot) {
    self[0] = vtbl;
    if (self[slot]) {
        ((CountedBufferOwned*)self[slot])->Destroy();
        self[slot] = nullptr;
    }
}

template <u8* V4, u8* V3, u8* V2, u8* V1>
[[gnu::always_inline]] inline void CountedBufferDtor4(HeapObject& self) {
    void** p = (void**)&self;
    CountedBufferDtor4Level(p, V4, 6);
    CountedBufferDtor4Level(p, V3, 5);
    CountedBufferDtor4Level(p, V2, 4);
    CountedBufferDtor4Level(p, V1, 3);
    CountedBufferDtorBase(p);
    HeapObject::operator delete(&self);
}
