#pragma once
// shape: 0x71006F2030 args: 4
// shape: 0x7100918720 args: 6
// shape: 0x710086DEA0 args: 7
// member: void ()
// refs: Guard Guard _ Empty Obj Dtor Dso _ Guard _
// param Guard: got
// param Obj: got
// param Dtor: void (void*)
// profile: hot
//
// StaticDescInit.h for a static array of N empty strings {data, 0, 0}.
#include "shapes/StaticDescInit.h"

struct StaticEmptyString {
    const char* data;
    u64 unk08;
    u64 unk10;
};

template <int N>
[[gnu::always_inline]] inline void StaticStringsFill(u8* guard, const char* empty, StaticEmptyString* s,
                                                     void (*dtor)(void*), void* dso) {
    if (!__cxa_guard_acquire((u64*)guard))
        return;
    for (int i = 0; i < N; ++i) {
        s[i].data = empty;
        s[i].unk08 = 0;
        s[i].unk10 = 0;
    }
    RegisterAtExit(dtor, nullptr, dso);
    __cxa_guard_release((u64*)guard);
}

template <u8* Guard, u8* Empty, u8* Obj, void (*Dtor)(void*), u8* Dso, int N>
[[gnu::always_inline]] inline void StaticStringsInit() {
    if (__atomic_load_n(Guard, __ATOMIC_ACQUIRE) & 1)
        return;
    StaticStringsFill<N>(Guard, (const char*)Empty, (StaticEmptyString*)Obj, Dtor, Dso);  // cold
}
