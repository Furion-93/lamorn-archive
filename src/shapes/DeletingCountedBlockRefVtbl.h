#pragma once
// shape: 0x7101038A70 args: 0x40, 0x30
// shape: 0x7101038BA8 args: 0x30, 0x20
// shape: 0x710113C70C args: 0x50, 0x40
// member: void (u8* self)
// refs: Vtbl _ _
// profile: hot
//
// DeletingCountedBlockRef (DeletingCountedBlockRef.h) after resetting the vtable.
#include "shapes/DeletingCountedBlockRef.h"

template <u8* Vtbl, int Block, int Ref>
[[gnu::always_inline]] inline void DeletingCountedBlockRefVtbl(u8* self) {
    *(u8**)self = Vtbl;
    DeletingCountedBlockRef<Block, Ref>(self);
}
