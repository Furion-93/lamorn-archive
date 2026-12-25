#pragma once
// shape: 0x7100FC56E8 args: 0x10
// shape: 0x7100D394EC args: 0x40
// shape: 0x7100D39094 args: 0x48
// shape: 0x71010A27B4 args: 0x20
// shape: 0x71012BEFC4 args: 0x28
// shape: 0x7101195B54 args: 0x50
// shape: 0x7100FD3FC4 args: 0x58
// member: void (u8* self)
// refs: _ _
// profile: hot
//
// Deleting destructor (D0) of an object that shares a counted heap block at +Off (count at +8 of the
// block; the last owner frees it), then frees itself through its heap.
#include "shapes/HeapFreeCold.h"
#include "util/RefCounted.h"

struct DeletingCountedBlockData {
    u64 unk00;
    s32 count;  // 0x08
};

[[gnu::always_inline]] inline void DeletingCountedBlockRelease(DeletingCountedBlockData** slot) {
    if (*slot) {
        if (__atomic_sub_fetch(&(*slot)->count, 1, __ATOMIC_SEQ_CST) == 0)  // warm
            HeapFree(*slot);  // warm
    }
}

template <int Off>
[[gnu::always_inline]] inline void DeletingCountedBlock(u8* self) {
    DeletingCountedBlockRelease((DeletingCountedBlockData**)(self + Off));
    HeapFreeNonNull(self);
}

// the same with a reference before the block (released after it, the last release out of line)
[[gnu::always_inline]] inline void DeletingCountedBlockRefRelease(RefCounted** ref) {
    if (__atomic_sub_fetch(&(*ref)->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*ref)->Destroy();  // warm
}
