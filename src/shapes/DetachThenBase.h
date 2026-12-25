#pragma once
// shape: 0x7100BE2578 args: 17, 16
// shape: 0x7100BCA8B4 args: 9, 8
// member: void (void** self)
// refs: Base
// param Base: void (void**)
// profile: hot
//
// Destructor step: the object at Slot is told to detach from the owner's link at LinkSlot (its virtual
// +0x08 gets that address), the pointer is cleared in any case, then the base destructor runs (a tail call).
#include "types.h"

struct DetachTarget {
    virtual void Unk00();
    virtual void Detach(void* link);  // +0x08
};

template <void (*Base)(void**), int Slot, int LinkSlot>
[[gnu::always_inline]] inline void DetachThenBase(void** self) {
    if (DetachTarget* t = (DetachTarget*)self[Slot])
        t->Detach(self + LinkSlot);  // hot
    self[Slot] = nullptr;
    Base(self);
}
