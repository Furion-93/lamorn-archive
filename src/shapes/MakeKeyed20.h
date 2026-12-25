#pragma once
// shape: 0x710054C140
// member: KeyedResult (void* self, const KeyRefArg* key)
// refs: _ _ Base Vtable
// param Base: void (void*, KeyRefArg*)
// profile: hot
//
// MakeKeyed (MakeKeyed.h) for a 0x20-byte object whose u32 at +0x18 starts at zero.
#include "shapes/MakeKeyed.h"

template <void (*Base)(void*, KeyRefArg*), u8* Vtable>
[[gnu::always_inline]] inline KeyedResult MakeKeyed20(void* self, const KeyRefArg* key) {
    void* obj = operator new(0x20, "NA(0)", nullptr);
    KeyRefArg copy;
    copy.mKey = key->mKey;
    copy.mRef = key->mRef;
    copy.mRef->AddRef();
    Base(obj, &copy);
    *(u32*)((u8*)obj + 0x18) = 0;
    *(u8**)obj = Vtable;
    KeyedResult r;
    r.mObj = obj;
    r.mOk = true;
    ReleaseKeyRefArg(&copy);
    return r;
}
