#pragma once
// shape: 0x71005EA3B0
// member: void (void** self)
// refs: Vtbl Null
// param Null: data8
//
// Constructor: the vtable, a null pointer and an empty reference on the shared null control
// (gNullResource, one more reference).
#include "types.h"

template <u8* Vtbl, u8* Null>
[[gnu::always_inline]] inline void CtorVtblNullRef(void** self) {
    self[0] = Vtbl;
    self[1] = nullptr;
    self[2] = Null;
    __atomic_add_fetch((s32*)(Null + 8), 1, __ATOMIC_SEQ_CST);
}
