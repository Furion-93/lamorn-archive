#pragma once
// shape: 0x7100D71EA0
// shape: 0x71004CE510
// member: void ()
// refs: Guard Guard _ Empty Obj Dtor Dso _ Guard _
// param Guard: got
// param Obj: got
// param Dtor: void (void*)
// profile: hot
//
// One-time initialization of an ENGINE_API static descriptor (two empty strings) under a guard, with
// its destructor (Dtor) registered at exit. StaticDescRef.h calls these.
#include "types.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterAtExit(void (*dtor)(void*), void* obj, void* dso) __asm__("Fn_7100015B50");

struct StaticDesc {
    const char* name;  // 0x00
    u64 unk08;
    u64 unk10;
    const char* alias; // 0x18
    u64 unk20;
    u64 unk28;
};

// the first call (the init) is the cold path
[[gnu::always_inline]] inline void StaticDescFill(u8* guard, const char* empty, StaticDesc* d,
                                                  void (*dtor)(void*), void* dso) {
    if (!__cxa_guard_acquire((u64*)guard))
        return;
    d->name = empty;
    d->unk08 = 0;
    d->unk10 = 0;
    d->alias = empty;
    d->unk20 = 0;
    d->unk28 = 0;
    RegisterAtExit(dtor, nullptr, dso);
    __cxa_guard_release((u64*)guard);
}

template <u8* Guard, u8* Empty, u8* Obj, void (*Dtor)(void*), u8* Dso>
[[gnu::always_inline]] inline void StaticDescInit() {
    if (__atomic_load_n(Guard, __ATOMIC_ACQUIRE) & 1)
        return;
    StaticDescFill(Guard, (const char*)Empty, (StaticDesc*)Obj, Dtor, Dso);  // cold
}
