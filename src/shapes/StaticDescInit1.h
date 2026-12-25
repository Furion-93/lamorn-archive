#pragma once
// shape: 0x7100787130
// member: void ()
// refs: Guard Guard _ Empty Obj Dtor Dso _ Guard _
// param Guard: got
// param Obj: got
// param Empty: data
// param Dtor: void (void*)
// profile: hot
//
// StaticDescInit (StaticDescInit.h) for a descriptor with one empty string (StaticDescGet1.h).
#include "shapes/StaticDescGet1.h"

template <u8* Guard, u8* Empty, u8* Obj, void (*Dtor)(void*), u8* Dso>
[[gnu::always_inline]] inline void StaticDescInit1() {
    if (__atomic_load_n(Guard, __ATOMIC_ACQUIRE) & 1)
        return;
    StaticDescFill1(Guard, (const char*)Empty, (StaticDesc1*)Obj, Dtor, Dso);  // cold
}
