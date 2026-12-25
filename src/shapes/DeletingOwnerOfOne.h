#pragma once
// shape: 0x7100DA6228 args: 0x08
// shape: 0x7100DA06E0 args: 0x10
// member: void (void* self)
// refs: Vtbl _ Dtor _ _
// param Dtor: void (void*)
// profile: hot
//
// Deleting destructor of an object that owns one heap object at +Off (0x08 or 0x10): that one is destroyed (Dtor,
// out of line) and freed, then the object itself, both through the owning heap. Names are guesses.
#include "util/Heap.h"

template <u8* Vtbl, void (*Dtor)(void*), u64 Off>
[[gnu::always_inline]] inline void DeletingOwnerOfOne(void* self) {
    *(u8**)self = Vtbl;
    if (void* obj = *(void**)((u8*)self + Off)) {
        Dtor(obj);
        HeapFree(obj);
    }
    HeapFree(self);
}
