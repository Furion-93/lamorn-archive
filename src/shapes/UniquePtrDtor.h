#pragma once
// shape: 0x7100D51F5C
// member: void (HeapObject** self)
// refs: Dtor _ _
// param Dtor: void (HeapObject*)
//
// ~TUniquePtr<T> (include/util/UniquePtr.h) for every T: clear the pointer, run T's complete
// destructor (out of line) and free through the heap that owns the address.
#include "util/Heap.h"

template <void (*Dtor)(HeapObject*)>
[[gnu::always_inline]] inline void UniquePtrDtor(HeapObject** self) {
    if (HeapObject* ptr = *self) {
        *self = nullptr;
        Dtor(ptr);
        HeapObject::operator delete(ptr);
    }
}
