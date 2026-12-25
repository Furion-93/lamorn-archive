#pragma once
// shape: 0x7100D6A148
// member: DescRef ()
// refs: Guard Obj Guard _ Empty Obj Dtor Dso _ Guard _
// param Guard: got
// param Obj: got
// param Empty: data
// param Dtor: void (void*)
// profile: hot
//
// Returns {descriptor, 2} for an ENGINE_API static descriptor (two empty strings), initialized once
// under its guard with the destructor registered at exit (StaticDescInit inlined). The same static is
// used from many translation units: every copy has its own Dtor.
#include "shapes/StaticDescInit.h"
#include "shapes/StaticDescRef.h"

template <u8* Guard, u8* Obj, u8* Empty, void (*Dtor)(void*), u8* Dso>
[[gnu::always_inline]] inline DescRef StaticDescGet2() {
    if (!(__atomic_load_n(Guard, __ATOMIC_ACQUIRE) & 1))
        StaticDescFill(Guard, (const char*)Empty, (StaticDesc*)Obj, Dtor, Dso);  // cold
    return {Obj, 2};
}
