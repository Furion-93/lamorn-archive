#pragma once
// shape: 0x7100DBF6E4 args: 0x18
// shape: 0x7100DBB414 args: 0x20
// shape: 0x71011E1228 args: 0x48
// shape: 0x71011DDE3C args: 0x40
// member: void (u8* self)
// refs: Vtbl _
// profile: hot
// attrs: cold
//
// Destructor (D1): the vtable, the reference at +Off dropped, then the base (Fn_71000FBF14, tail
// call). `attrs: cold` keeps self in x19
// for the whole function (no shrink-wrapping).
#include "util/RefCounted.h"

// 0x71000FBF14
void DtorBaseFBF14(u8* self) __asm__("Fn_71000FBF14");

template <u8* Vtbl, int Off>
[[gnu::always_inline]] inline void VtblRefBaseDtor(u8* self) {
    *(u8**)self = Vtbl;
    RefCounted* ref = *(RefCounted**)(self + Off);
    if (__atomic_sub_fetch(&ref->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + Off))->Destroy();  // cold
    DtorBaseFBF14(self);
}
