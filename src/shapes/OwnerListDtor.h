#pragma once
// shape: 0x7100041D10
// member: void (OwnerListRaw* self)
// refs: Clear Unlink
// param Clear: void (OwnerListRaw*)
// param Unlink: void (OwnerListRaw*, u8*)
// profile: hot
//
// Destructor of the owner list (OwnerListClear.h): Clear (out of line), then unlink what is left.
#include "shapes/OwnerListClear.h"

template <void (*Clear)(OwnerListRaw*), void (*Unlink)(OwnerListRaw*, u8*)>
[[gnu::always_inline]] inline void OwnerListDtor(OwnerListRaw* self) {
    Clear(self);
    for (u8* node = self->mHead; node;) {
        u8* next = *(u8**)(node + 0x10);  // cold
        Unlink(self, node);  // cold
        node = next;  // cold
    }
}
