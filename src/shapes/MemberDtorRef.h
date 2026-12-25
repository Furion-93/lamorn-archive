#pragma once
// shape: 0x7100461698
// member: void (u8* self)
// refs: Member Vtbl
// param Member: void (u8*)
//
// Destructor: destroy the member at +0x18 (Member), reset the vtable, drop the reference at +0x10.
#include "util/RefCounted.h"

template <void (*Member)(u8*), u8* Vtbl>
[[gnu::always_inline]] inline void MemberDtorRef(u8* self) {
    Member(self + 0x18);
    *(u8**)self = Vtbl;
    RefCounted* ref = *(RefCounted**)(self + 0x10);
    if (__atomic_sub_fetch(&ref->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x10))->Destroy();
}
