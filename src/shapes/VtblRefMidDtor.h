#pragma once
// shape: 0x7100E11F80
// member: void (u8* self)
// refs: Vtbl MidVtbl _ Clear
// param Vtbl: got
// param Clear: void (u8*)
// profile: hot
//
// Destructor (D1) of a class with a reference at +0x58 over a base (vtable MidVtbl) with an optional
// part (+0x28, released by Clear) and references at +0x40 and +0x30, then the common base
// (Fn_71000FBF14, tail call). Names are guesses.
#include "shapes/VtblRefBaseDtor.h"

[[gnu::always_inline]] inline void ReleaseRefAt(u8* self, int off) {
    RefCounted* ref = *(RefCounted**)(self + off);
    if (__atomic_sub_fetch(&ref->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + off))->Destroy();  // warm 1
}

template <u8* Vtbl, u8* MidVtbl, void (*Clear)(u8*)>
[[gnu::always_inline]] inline void VtblRefMidDtor(u8* self) {
    *(u8**)self = Vtbl + 0x10;
    RefCounted* ref = *(RefCounted**)(self + 0x58);
    if (__atomic_sub_fetch(&ref->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x58))->Destroy();
    *(u8**)self = MidVtbl + 0x10;
    if (*(void**)(self + 0x28))
        Clear(self);  // cold
    ReleaseRefAt(self, 0x40);
    ReleaseRefAt(self, 0x30);
    DtorBaseFBF14(self);
}
