#pragma once
// shape: 0x7100F69BF0 args: 0xE8, 0xA0
// shape: 0x7100DC1844 args: 0x28, 0x18
// shape: 0x7101102418 args: 0x100, 0xB8
// member: void (void** self)
// refs: _ _
//
// DeletingFreeTwo.h without a vtable store (the class has no destructor of its own above the base):
// free two owned heap buffers (A, then B), free through the owning heap.
#include "shapes/DeletingFreeTwo.h"

template <int A, int B>
[[gnu::always_inline]] inline void DeletingFreeTwoNoVtbl(void** self) {
    DeletingFreeTwoBuffer(self[A / 8]);
    DeletingFreeTwoBuffer(self[B / 8]);
    DeletingFreeTwoSelf(self);
}
