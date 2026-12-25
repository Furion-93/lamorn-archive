#pragma once
// shape: 0x7100F3B9C4 args: 0x10
// shape: 0x7101158FFC args: 0x28
// shape: 0x710109FA74 args: 0x30
// shape: 0x7100F4A750 args: 0x18
// member: void (u8* self)
// refs: _ _
// profile: hot
//
// Deleting destructor (D0) of an object without a vtable that holds a reference at +Off: the release
// (the last one destroys in line), then the object frees itself through its heap.
#include "util/RefCounted.h"
#include "shapes/HeapFreeCold.h"

template <int Off>
[[gnu::always_inline]] inline void DeletingRefNoVtbl(u8* self) {
    RefCounted** ref = (RefCounted**)(self + Off);
    if (__atomic_sub_fetch(&(*ref)->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*ref)->Destroy();
    HeapFreeNonNull(self);
}
