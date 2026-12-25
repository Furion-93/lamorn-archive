#pragma once
// shape: 0x7100D4C3E4 args: 0x18
// shape: 0x7100E76E1C args: 0x28
// shape: 0x7100DCDB10 args: 0x10
// shape: 0x7100D4C454 args: 0x20
// shape: 0x7100E77E34 args: 0x38
// shape: 0x7100E77DC4 args: 0x30
// shape: 0x71011FDF78 args: 8
// member: void (u8* self)
// refs: Dtor _ _
// param Dtor: void (HeapObject*)
//
// Deleting destructor thunk of a secondary base at +Base (0x18 and others): the complete destructor of the object
// (out of line), then the free through its heap.
#include "util/Heap.h"

template <void (*Dtor)(HeapObject*), int Base>
[[gnu::always_inline]] inline void DeletingThunk18(u8* self) {
    HeapObject* obj = (HeapObject*)(self - Base);
    Dtor(obj);
    HeapObject::operator delete(obj);
}
