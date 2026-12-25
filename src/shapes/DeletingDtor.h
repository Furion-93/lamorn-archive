#pragma once
// shape: 0x7100D34CE4
// member: void (HeapObject& self)
// refs: Dtor _ _
// param Dtor: void (HeapObject*)
//
// Deleting destructor (D0) of a heap object: the complete destructor (D1, out of line), then free
// through the heap that owns the address (operator delete of HeapObject). `this` is never null here,
// hence the reference: no null check before the free.
#include "util/Heap.h"

template <void (*Dtor)(HeapObject*)>
[[gnu::always_inline]] inline void DeletingDtor(HeapObject& self) {
    Dtor(&self);
    HeapObject::operator delete(&self);
}
