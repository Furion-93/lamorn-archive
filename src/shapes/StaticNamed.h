#pragma once
// shape: 0x710010A980
// member: void* ()
// refs: Guard Obj Guard _ Obj Extra Name _ Guard _
// param Extra: got
// profile: hot
//
// Function-local static built once under a guard: Init (0x710011235C) gets the object, a 16-byte name
// record (string and length, copied), 1, 0
// and an ENGINE_API object; returns the static.
#include "types.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
void StaticNamedInit(void* obj, const char* name, s32 a, s32 b, void* extra) __asm__("Fn_710011235C");

template <u8* Guard, u8* Obj, u8* Extra, u8* Name>
[[gnu::always_inline]] inline void* StaticNamed() {
    if (!(__atomic_load_n(Guard, __ATOMIC_ACQUIRE) & 1)) {
        if (__cxa_guard_acquire((u64*)Guard)) {  // cold
            StaticNamedInit(Obj, (const char*)Name, 1, 0, Extra);  // cold
            __cxa_guard_release((u64*)Guard);  // cold
        }
    }
    return Obj;
}
