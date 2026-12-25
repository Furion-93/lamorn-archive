#pragma once
// shape: 0x7101176F50
// member: void (u8* sub)
// refs: Vtbl
//
// Destructor thunk (D1) entered through a secondary base at +0x18: resets the primary vtable and
// releases the reference at +0x10 of the object (the last release is a tail call).
#include "util/RefCounted.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void ThunkRefHolderDtor(u8* sub) {
    *(void**)(sub - 0x18) = Vtbl;
    RefCounted** ref = (RefCounted**)(sub - 8);
    if (__atomic_sub_fetch(&(*ref)->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*ref)->Destroy();
}
