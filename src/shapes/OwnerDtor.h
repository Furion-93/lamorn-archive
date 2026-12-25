#pragma once
// shape: 0x7100D52630 args: 2
// shape: 0x7100DDF464 args: 1
// member: void (void** self)
// refs: Vtbl
//
// Complete destructor (D1) of a class that owns one object (pointer at Slot, destroyed through its
// vtable +0x08): reset the vtable, destroy the object if there is one (a tail call).
#include "types.h"

struct OwnedObject {
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

template <u8* Vtbl, int Slot>
[[gnu::always_inline]] inline void OwnerDtor(void** self) {
    *self = Vtbl;
    if (OwnedObject* o = (OwnedObject*)self[Slot])
        o->Destroy();
}
