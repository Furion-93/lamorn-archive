#pragma once
// shape: 0x71006CBF28
// member: void (void** self)
// refs: Vtbl _
//
// Constructor: the vtable, then a copy of the empty id (util/ObjId.h) at +8. Names are
// guesses.
#include "util/ObjId.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void CtorVtblCopy20(void** self) {
    self[0] = Vtbl;
    *(ObjId*)(self + 1) = *GetEmptyObjId();
}
