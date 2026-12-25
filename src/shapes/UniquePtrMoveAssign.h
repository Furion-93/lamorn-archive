#pragma once
// shape: 0x7100069D94
// member: HeapObject** (HeapObject** self, HeapObject** other)
// refs: Dtor _ _
// param Dtor: void (HeapObject*)
// attrs: cold
//
// TUniquePtr<T>::operator=(TUniquePtr&&) (include/util/UniquePtr.h) for every T: take the other's
// pointer; when it differs, delete the old object (T's destructor out of line, heap free).
#include "util/Heap.h"

template <void (*Dtor)(HeapObject*)>
[[gnu::always_inline]] inline HeapObject** UniquePtrMoveAssign(HeapObject** self, HeapObject** other) {
    HeapObject* ptr = *other;
    *other = nullptr;
    HeapObject* old = *self;
    if (old != ptr) {
        *self = ptr;  // cold
        if (old) {  // cold
            Dtor(old);  // cold
            HeapObject::operator delete(old);  // cold
        }
    }
    return self;
}
