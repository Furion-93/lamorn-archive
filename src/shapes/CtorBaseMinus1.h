#pragma once
// shape: 0x7100634FD4
// member: void (u8* self)
// refs: _ Vtbl
//
// Constructor: the base part (Fn_7100283BC0), the vtable, -1 (no handle) at +0x38.
#include "types.h"

// 0x7100283BC0
void CtorBase283BC0(u8* self) __asm__("Fn_7100283BC0");

template <u8* Vtbl>
[[gnu::always_inline]] inline void CtorBaseMinus1(u8* self) {
    CtorBase283BC0(self);
    *(u8**)self = Vtbl;
    *(s32*)(self + 0x38) = -1;
}
