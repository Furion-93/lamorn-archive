#pragma once
// shape: 0x71010333D4
// member: void (void* self)
// refs: _ _
// profile: hot
//
// Deleting destructor of objects with an inline callback slot at +0x10: the slot is moved into a local
// first (a slot that points at its own storage then points at the local), the virtual dispose at +0x10
// runs, and the object goes back to its heap unless the local slot ended up pointing at it.
#include "util/Heap.h"

struct MovedSlot {
    u64 value;
    MovedSlot* ptr;
};

struct MovedSlotObject {
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void Dispose();
    u64 unk08;
    MovedSlot slot;  // 0x10
};

[[gnu::always_inline]] inline void MovedSlotDelete(void* object) {
    MovedSlotObject* self = (MovedSlotObject*)object;
    MovedSlot local;
    local.value = self->slot.value;
    local.ptr = nullptr;
    MovedSlot* p = *(MovedSlot* volatile*)&self->slot.ptr;
    if (p) {
        if (p == &self->slot) {  // cold
            local.ptr = &local;  // cold
        } else {
            self->slot.ptr = &self->slot;  // cold
            local.ptr = p;
        }
    } else {
        self->slot.ptr = &self->slot;
    }
    self->Dispose();
    if (local.ptr != (MovedSlot*)self)
        HeapFree(self);
}
