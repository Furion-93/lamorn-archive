#pragma once
// shape: 0x7100EB4048 args: 0x18
// shape: 0x7101041D30 args: 0x30
// shape: 0x7100FC5A8C args: 0x20
// shape: 0x7100F75C40 args: 0x40
// shape: 0x7100E29A90 args: 0x10
// shape: 0x71012BF5CC args: 0x38
// shape: 0x71012BF4A0 args: 0x48
// shape: 0x7101196494 args: 0x60
// shape: 0x7101196368 args: 0x70
// shape: 0x7100E6CEE4 args: 0x28
// member: void (u8* self)
// refs: Vtbl _ _
// profile: hot
//
// DeletingCountedBlock.h with a vtable reset first.
#include "shapes/DeletingCountedBlock.h"

template <u8* Vtbl, int Off>
[[gnu::always_inline]] inline void DeletingVtblCountedBlock(u8* self) {
    *(u8**)self = Vtbl;
    DeletingCountedBlockRelease((DeletingCountedBlockData**)(self + Off));
    HeapFreeNonNull(self);
}
