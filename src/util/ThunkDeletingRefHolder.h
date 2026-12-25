#pragma once
//
// Deleting destructor thunk (D0) entered through a secondary base at +0x18: resets the primary vtable,
// releases the reference at +0x10 of the object and frees it through its heap.
#include "util/RefCounted.h"
#include "shapes/HeapFreeCold.h"

[[gnu::always_inline]] inline void ThunkDeletingRefHolderRelease(TRef<RefCounted>* ref) {
    if (__atomic_sub_fetch(&ref->mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        ref->mPtr->Destroy();  // warm
}

template <u8* Vtbl>
[[gnu::always_inline]] inline void ThunkDeletingRefHolder(u8* sub) {
    void** self = (void**)(sub - 0x18);
    *self = Vtbl;
    ThunkDeletingRefHolderRelease((TRef<RefCounted>*)(sub - 0x18 + 0x10));
    HeapFreeNonNull(self);
}
