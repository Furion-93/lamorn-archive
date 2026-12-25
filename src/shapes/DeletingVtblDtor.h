#pragma once
// shape: 0x7100DA193C
// member: void (u8* self)
// refs: Vtbl Dtor _ _
// param Dtor: void (u8*)
// profile: hot
//
// Deleting destructor (D0): the vtable, the rest of the destructor (Dtor, out of line), then free
// through the owning heap.
#include "shapes/HeapFreeCold.h"

template <u8* Vtbl, void (*Dtor)(u8*)>
[[gnu::always_inline]] inline void DeletingVtblDtor(u8* self) {
    *(u8**)self = Vtbl;
    Dtor(self);
    HeapFreeNonNull(self);
}
