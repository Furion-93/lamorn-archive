#pragma once
// shape: 0x7100610D70 args: 0x28, 0x10
// shape: 0x7100D16758 args: 0x68, 0x50
// member: void (u8* self)
// refs: Base _ _
// param Base: void (u8*)
// profile: hot
// attrs: cold
//
// Destructor: the shared counted blocks at +Off and +Off2 are freed (Free) by their last owner, then
// the base (tail call). `attrs: cold` keeps self in x19 from the
// start (no shrink-wrapping).
#include "shapes/DeletingCountedBlock.h"

void Free(void* ptr);  // 0x7100002A38

[[gnu::always_inline]] inline void FreeBlockAt(u8* self, int off) {
    DeletingCountedBlockData** slot = (DeletingCountedBlockData**)(self + off);
    if (*slot) {
        if (__atomic_sub_fetch(&(*slot)->count, 1, __ATOMIC_SEQ_CST) == 0)  // cold
            Free(*slot);  // cold
    }
}

template <void (*Base)(u8*), int Off, int Off2>
[[gnu::always_inline]] inline void TwoBlocksBaseDtor(u8* self) {
    FreeBlockAt(self, Off);
    FreeBlockAt(self, Off2);
    Base(self);
}
