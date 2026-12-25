#pragma once
// shape: 0x7100B81308
// member: DescRef ()
// refs: Guard Obj Guard _ Empty Obj Dtor Dso _ Guard _
// param Guard: got
// param Obj: got
// param Empty: data
// param Dtor: void (void*)
// profile: hot
//
// Returns {descriptor, 1} for an ENGINE_API static descriptor with one empty string, initialized once
// under its guard with the destructor registered at exit. Every copy has its own Dtor.
#include "shapes/StaticDescInit.h"
#include "shapes/StaticDescRef.h"

struct StaticDesc1 {
    const char* name;  // 0x00
    u64 unk08;
    u64 unk10;
};

[[gnu::always_inline]] inline void StaticDescFill1(u8* guard, const char* empty, StaticDesc1* d,
                                                   void (*dtor)(void*), void* dso) {
    if (!__cxa_guard_acquire((u64*)guard))
        return;
    d->name = empty;
    d->unk08 = 0;
    d->unk10 = 0;
    RegisterAtExit(dtor, nullptr, dso);
    __cxa_guard_release((u64*)guard);
}

template <u8* Guard, u8* Obj, u8* Empty, void (*Dtor)(void*), u8* Dso>
[[gnu::always_inline]] inline DescRef StaticDescGet1() {
    if (!(__atomic_load_n(Guard, __ATOMIC_ACQUIRE) & 1))
        StaticDescFill1(Guard, (const char*)Empty, (StaticDesc1*)Obj, Dtor, Dso);  // cold
    return {Obj, 1};
}
