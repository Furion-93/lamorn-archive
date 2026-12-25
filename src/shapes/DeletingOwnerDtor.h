#pragma once
// shape: 0x7100D52654 args: 2
// shape: 0x7100DDF488 args: 1
// member: void (void** self)
// refs: Vtbl _ _
// profile: hot
//
// Deleting destructor (D0) of OwnerDtor (OwnerDtor.h): destroy the owned object (pointer at Slot),
// then free through the owning heap.
#include "shapes/OwnerDtor.h"
#include "shapes/HeapFreeCold.h"

template <u8* Vtbl, int Slot>
[[gnu::always_inline]] inline void DeletingOwnerDtor(void** self) {
    *self = Vtbl;
    if (OwnedObject* o = (OwnedObject*)self[Slot])
        o->Destroy();
    HeapFreeNonNull(self);
}
