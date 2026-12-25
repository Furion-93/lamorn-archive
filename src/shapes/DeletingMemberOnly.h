#pragma once
// shape: 0x7100DA8814 args: 8
// shape: 0x7100F37960 args: 0x18
// shape: 0x7100D3E888 args: 0x48
// shape: 0x710131ACAC args: 0x30
// shape: 0x7100FC9810 args: 0x58
// shape: 0x7100E8D8A8 args: 0x10
// shape: 0x7100DCB9C8 args: 0x28
// shape: 0x7100D3E5D8 args: 0x68
// member: void (HeapObject& self)
// refs: MemberDtor _ _
// param MemberDtor: void (void*)
//
// Deleting destructor (D0) of a heap object whose destructor only destroys one member (at Offset, out
// of line) and leaves the vtable as it is, then free through the owning heap.
#include "util/Heap.h"

template <void (*MemberDtor)(void*), int Offset>
[[gnu::always_inline]] inline void DeletingMemberOnly(HeapObject& self) {
    MemberDtor((u8*)&self + Offset);
    HeapObject::operator delete(&self);
}
