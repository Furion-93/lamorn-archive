#pragma once
// shape: 0x710027B190
// member: void (HeapObject** self)
// refs: Dtor _ _
// param Dtor: void (HeapObject*)
//
// UniquePtrDtor (UniquePtrDtor.h) where the original never deleted anything (the pointer was always
// null in the profile run): the delete path is a cold block after the return
// (DeleteOwnedTinyC in src/unk/OwnedBufferDeleters.cpp).
#include "util/Heap.h"

template <void (*Dtor)(HeapObject*)>
[[gnu::always_inline]] inline void UniquePtrDtorCold(HeapObject** self) {
    if (HeapObject* ptr = *self) {
        *self = nullptr;  // cold
        Dtor(ptr);        // cold
        HeapObject::operator delete(ptr);  // cold
    }
}
