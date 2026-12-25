#pragma once
// shape: 0x7100C23F04 args: 7
// member: void (void** self)
// refs: Release
// param Release: void (void*, void**)
//
// Releases the member at Slot (Release, out of line, gets the member and the owner) and clears it.
#include "types.h"

template <void (*Release)(void*, void**), int Slot>
[[gnu::always_inline]] inline void ReleaseMember(void** self) {
    if (self[Slot]) {
        Release(self[Slot], self);
        self[Slot] = nullptr;
    }
}
