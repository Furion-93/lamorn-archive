#pragma once
// shape: 0x7100FAC54C args: 0x70, 0x40
// shape: 0x710104A9B0 args: 0x20, 0x10
// shape: 0x7100FA64A8 args: 0xD0, 0xA0
// shape: 0x7100F973E8 args: 0x28, 0x18
// shape: 0x7100EFADAC args: 0x80, 0x50
// shape: 0x7101240D24 args: 0x98, 0x68
// member: void (u8* self)
// refs: _ _
// profile: hot
//
// Deleting destructor (D0) of an object without a vtable that holds two references (released in
// reverse member order, the last release out of line), then frees itself through its heap.
#include "util/RefCounted.h"
#include "shapes/HeapFreeCold.h"

[[gnu::always_inline]] inline void DeletingTwoRefsRelease(RefCounted** ref) {
    if (__atomic_sub_fetch(&(*ref)->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*ref)->Destroy();  // warm
}

template <int A, int B>
[[gnu::always_inline]] inline void DeletingTwoRefs(u8* self) {
    DeletingTwoRefsRelease((RefCounted**)(self + A));
    DeletingTwoRefsRelease((RefCounted**)(self + B));
    HeapFreeNonNull(self);
}
