#pragma once
// shape: 0x7100E11E90
// member: void (u8* self)
// refs: Vtbl BaseVtbl _
// param Vtbl: got
// profile: hot
// attrs: cold
//
// Destructor of a class with a reference at +0x58 over a base with references at +0x30 and +0x40
// that is unregistered first (Fn_7100155824) while +0x28 is set. Names are guesses.
#include "util/RefCounted.h"

void UnregisterThreeRefs(u8* self) __asm__("Fn_7100155824");

template <u8* Vtbl, u8* BaseVtbl>
[[gnu::always_inline]] inline void ThreeRefsDtor(u8* self) {
    *(u8**)self = Vtbl + 0x10;
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x58))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x58))->Destroy();  // warm 200
    *(u8**)self = BaseVtbl + 0x10;
    if (*(u64*)(self + 0x28))
        UnregisterThreeRefs(self);  // cold
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x40))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x40))->Destroy();  // warm 1
    if (__atomic_sub_fetch(&(*(RefCounted**)(self + 0x30))->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        (*(RefCounted**)(self + 0x30))->Destroy();  // warm 1
}
