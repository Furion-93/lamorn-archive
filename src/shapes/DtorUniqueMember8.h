#pragma once
// shape: 0x71002F8DBC args: 8
// shape: 0x71004071C0 args: 0x10
// member: void (u8* self)
// refs: Vtbl Dtor _ _
// param Dtor: void (HeapObject*)
//
// Destructor of a class that owns one object at At (+8 or +0x10) (TUniquePtr member): its vtable, then the object's
// destructor (out of line) and the free through its heap.
#include "util/Heap.h"

template <u8* Vtbl, void (*Dtor)(HeapObject*), int At>
[[gnu::always_inline]] inline void DtorUniqueMember8(u8* self) {
    HeapObject* p = *(HeapObject**)(self + At);
    *(u8**)self = Vtbl;
    if (p) {
        Dtor(p);
        HeapObject::operator delete(p);
    }
}
