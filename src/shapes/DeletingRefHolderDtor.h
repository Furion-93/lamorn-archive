#pragma once
// shape: 0x7100D60748 args: 0x10
// shape: 0x7100D9D070 args: 0x18
// shape: 0x7100E7E0C8 args: 0x30
// shape: 0x7101181EAC args: 0x38
// shape: 0x7101181DB0 args: 0x48
// shape: 0x7101065A40 args: 0x20
// shape: 0x710101A91C args: 0x190
// shape: 0x7100FBD774 args: 0x60
// shape: 0x7100D625C0 args: 0x28
// member: void (void** self)
// refs: Vtbl _ _
//
// Deleting destructor (D0) of the classes in RefHolderDtor.h: the vtable reset and release, then free through
// the owning heap.
#include "util/RefCounted.h"
#include "shapes/HeapFreeCold.h"

// ~TRef with the last release as a warm block after the hot path (it is not in RefHolderDtor)
[[gnu::always_inline]] inline void ReleaseRefHolderCold(TRef<RefCounted>* ref) {
    if (__atomic_sub_fetch(&ref->mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        ref->mPtr->Destroy();  // warm
}

template <u8* Vtbl, int Offset>
[[gnu::always_inline]] inline void DeletingRefHolderDtor(void** self) {
    *self = Vtbl;
    ReleaseRefHolderCold((TRef<RefCounted>*)((u8*)self + Offset));
    HeapFreeNonNull(self);
}
