#pragma once
// shape: 0x7100D3662C args: 7
// member: void (void** self)
// refs: Vtbl Release _ _
// param Release: void (void*, void**)
//
// Deleting destructor (D0): reset the vtable, release the member at Slot with its owner (not cleared
// here, unlike VtblReleaseMember.h), free through the owning heap.
#include "util/Heap.h"

template <u8* Vtbl, void (*Release)(void*, void**), int Slot>
[[gnu::always_inline]] inline void DeletingVtblReleaseMember(void** self) {
    *self = Vtbl;
    if (self[Slot])
        Release(self[Slot], self);
    HeapObject::operator delete(self);
}
