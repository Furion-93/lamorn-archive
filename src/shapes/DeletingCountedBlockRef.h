#pragma once
// shape: 0x7100F13D9C args: 0x20, 0x10
// shape: 0x710113C1A0 args: 0x30, 0x20
// member: void (u8* self)
// refs: _ _
// profile: hot
//
// DeletingCountedBlock (DeletingCountedBlock.h) of an object that also holds a reference at +Ref,
// released after the block.
#include "shapes/DeletingCountedBlock.h"

template <int Block, int Ref>
[[gnu::always_inline]] inline void DeletingCountedBlockRef(u8* self) {
    DeletingCountedBlockRelease((DeletingCountedBlockData**)(self + Block));
    DeletingCountedBlockRefRelease((RefCounted**)(self + Ref));
    HeapFreeNonNull(self);
}
