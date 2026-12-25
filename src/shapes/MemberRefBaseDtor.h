#pragma once
// shape: 0x71004E8B3C
// member: void (u8* self)
// refs: Member Base
// param Member: void (u8*)
// param Base: void (u8*)
// profile: hot
//
// Destructor: the member at +0x18 (Member), the reference at +0x10 dropped, then the base (tail
// call).
#include "util/RefCounted.h"

template <void (*Member)(u8*), void (*Base)(u8*)>
[[gnu::always_inline]] inline void MemberRefBaseDtor(u8* self) {
    Member(self + 0x18);
    RefCounted* ref = *(RefCounted**)(self + 0x10);
    if (__atomic_sub_fetch(&ref->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x10))->Destroy();  // hot
    Base(self);
}
