#pragma once
// shape: 0x7100289D50
// member: void (HeapObject** owner)
// refs: Dtor _ _
// param Dtor: void (HeapObject*)
//
// UniquePtrDtorCold (UniquePtrDtorCold.h) in a function that ran often (`// hot 10000`): the delete path
// stays cold, but the pointer is spilled around its calls instead of kept in x19
// (DeleteOwnedFive in src/unk/OwnedBufferDeleters.cpp).
#include "util/Heap.h"

template <void (*Dtor)(HeapObject*)>
[[gnu::always_inline]] inline void DeleteOwnedHot(HeapObject** owner) {  // hot 10000
    if (HeapObject* p = *owner) {  // cold
        *owner = nullptr;  // cold
        Dtor(p);           // cold
        HeapObject::operator delete(p);  // cold
    }
}
