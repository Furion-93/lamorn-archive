#pragma once
// shape: 0x71005DB9F8 args: 7
// member: void (void** self)
// refs: Vtbl Release
// param Release: void (void*, void**)
//
// Complete destructor (D1): reset the vtable, then ReleaseMember.h (release the member at Slot with
// its owner, clear it).
#include "shapes/ReleaseMember.h"

template <u8* Vtbl, void (*Release)(void*, void**), int Slot>
[[gnu::always_inline]] inline void VtblReleaseMember(void** self) {
    *self = Vtbl;
    ReleaseMember<Release, Slot>(self);
}
