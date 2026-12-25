#pragma once
// shape: 0x7100D50518 args: 0x10
// shape: 0x7100DA8318 args: 0x20
// shape: 0x7101035F60 args: 0x28
// shape: 0x7100D65FB8 args: 0x18
// shape: 0x7100D59344 args: 8
// shape: 0x71012F02DC args: 0x38
// shape: 0x7100E830A4 args: 0x40
// shape: 0x710131B248 args: 0x50
// shape: 0x7100E8F490 args: 0x48
// shape: 0x7100DD8F90 args: 0x58
// member: void (void** self)
// refs: Vtbl MemberDtor _ _
// param MemberDtor: void (void*)
//
// Deleting destructor (D0) of a class with one member (at Offset) that has a destructor of its own
// (out of line): reset the vtable, destroy the member, free through the owning heap.
#include "util/Heap.h"

template <u8* Vtbl, void (*MemberDtor)(void*), int Offset>
[[gnu::always_inline]] inline void DeletingDtorMember(void** self) {
    *self = Vtbl;
    MemberDtor((u8*)self + Offset);
    HeapObject::operator delete(self);
}
