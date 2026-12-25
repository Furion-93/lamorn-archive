#pragma once
// shape: 0x7100004C5C
// member: void (void** self)
// refs: BaseCtor Vtbl
// param BaseCtor: void (void**)
//
// Constructor of a class that adds nothing but its vtable: the base constructor (out of line), then
// the class's own vtable.
#include "types.h"

template <void (*BaseCtor)(void**), u8* Vtbl>
[[gnu::always_inline]] inline void CtorVtbl(void** self) {
    BaseCtor(self);
    *self = Vtbl;
}
