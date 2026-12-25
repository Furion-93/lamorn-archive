#pragma once
// shape: 0x7100D378E4
// member: void (void** self)
// refs: Vtbl _ _
//
// Deleting destructor (D0) of a class whose destructor only resets the vtable (to the class's own, the
// usual first step of a destructor), then free through the owning heap.
#include "util/Heap.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void DeletingDtorVtbl(void** self) {
    *self = Vtbl;
    HeapObject::operator delete(self);
}
