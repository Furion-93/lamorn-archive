#pragma once
// shape: 0x71009F29E0
// member: void ()
// refs: Guard Guard _ Empty Obj Dtor Dso _ Guard _
// param Guard: got
// param Obj: got
// param Empty: data
// param Dtor: void (void*)
// profile: hot
//
// StaticDescInit (StaticDescInit.h) for a descriptor with three empty strings.
#include "shapes/StaticDescInit.h"

struct StaticDesc3 {
    const char* s0;  // 0x00
    u64 unk08, unk10;
    const char* s1;  // 0x18
    u64 unk20, unk28;
    const char* s2;  // 0x30
    u64 unk38, unk40;
};

template <u8* Guard, u8* Empty, u8* Obj, void (*Dtor)(void*), u8* Dso>
[[gnu::always_inline]] inline void StaticDescInit3() {
    if (__atomic_load_n(Guard, __ATOMIC_ACQUIRE) & 1)
        return;
    if (!__cxa_guard_acquire((u64*)Guard))  // cold
        return;  // cold
    StaticDesc3* d = (StaticDesc3*)Obj;  // cold
    const char* empty = (const char*)Empty;  // cold
    d->s0 = empty;  // cold
    d->unk08 = 0;  // cold
    d->unk10 = 0;  // cold
    d->s1 = empty;  // cold
    d->unk20 = 0;  // cold
    d->unk28 = 0;  // cold
    d->s2 = empty;  // cold
    d->unk38 = 0;  // cold
    d->unk40 = 0;  // cold
    RegisterAtExit(Dtor, nullptr, Dso);  // cold
    __cxa_guard_release((u64*)Guard);  // cold
}
