#pragma once
// shape: 0x7100627904 args: 0x20, 0x10
// shape: 0x7100AFD554 args: 0x30, 0x20
// shape: 0x7100FABA8C args: 0x68, 0x58
// member: void (u8* self)
// refs: Base
// param Base: void (u8*)
// profile: hot
// attrs: cold
//
// Destructor: drops the references at +Off and +Off2 (the last owner destroys, cold), then the base
// (tail call). `attrs: cold` keeps self in x19 from the
// start (no shrink-wrapping).
#include "util/RefCounted.h"

[[gnu::always_inline]] inline void DropRefAt(u8* self, int off) {
    RefCounted* ref = *(RefCounted**)(self + off);
    if (__atomic_sub_fetch(&ref->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + off))->Destroy();  // cold
}

template <void (*Base)(u8*), int Off, int Off2>
[[gnu::always_inline]] inline void TwoRefsBaseDtor(u8* self) {
    DropRefAt(self, Off);
    DropRefAt(self, Off2);
    Base(self);
}
