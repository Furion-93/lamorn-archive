#pragma once
// shape: 0x7100E2EF80 args: 7
// member: void (void** self)
// refs: Vtbl _ _ Release
// param Release: void (void*, void**)
// profile: hot
//
// DeletingVtblReleaseMember.h where the member was always null in the profile run (its release is a
// rare block after the tail call; `warm 1` places it before the missing-heap return, as in the
// original).
#include "shapes/HeapFreeCold.h"

template <u8* Vtbl, void (*Release)(void*, void**), int Slot>
[[gnu::always_inline]] inline void DeletingVtblReleaseMemberCold(void** self) {
    *self = Vtbl;
    if (self[Slot])
        Release(self[Slot], self);  // warm 1
    HeapFreeNonNull(self);
}
