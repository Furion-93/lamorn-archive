#pragma once
// shape: 0x710011EEA8 args: 0x10
// shape: 0x71003BABAC args: 0x20
// shape: 0x7100566A40 args: 0x18
// shape: 0x710065F934 args: 0x28
// shape: 0x7100405B04 args: 8
// shape: 0x7100C6FCB4 args: 0x38
// shape: 0x71006D08F0 args: 0x40
// shape: 0x7100DD8F80 args: 0x58
// shape: 0x7100BB08B0 args: 0x48
// shape: 0x710131B238 args: 0x50
// shape: 0x7101102A24 args: 0x30
// shape: 0x7100CF920C args: 0x68
// member: void (void** self)
// refs: Vtbl Dtor
// param Dtor: void (void*)
//
// Complete destructor (D1) of a class with one member (at Offset) that has a destructor of its own:
// reset the vtable, destroy the member (a tail call). DeletingDtorMember.h is the deleting one (D0).
#include "types.h"

template <u8* Vtbl, void (*Dtor)(void*), int Offset>
[[gnu::always_inline]] inline void MemberDtor(void** self) {
    *self = Vtbl;
    Dtor((u8*)self + Offset);
}
