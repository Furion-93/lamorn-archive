#pragma once
// shape: 0x7100D3A2CC
// member: void (void** self)
// refs: Vtbl _ _
//
// Deleting destructor (D0) of the classes in ErasedDtor.h: ErasedDtor inlined, then free through the
// owning heap.
#include "shapes/ErasedDtor.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void DeletingErasedDtor(void** self) {
    ErasedDtor<Vtbl>(self);
    HeapObject::operator delete(self);
}
