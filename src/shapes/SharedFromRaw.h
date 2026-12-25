#pragma once
// shape: 0x71005965C4
// member: void (TSharedPtr<void>* p, void* obj)
// refs: Tag New Vtbl Null
// param New: void* (size_t, const char*, void*)
// profile: hot
//
// Constructor of a shared pointer from a raw pointer (SharedResetRaw.h without the old reference):
// the owner starts empty, then becomes a new RawPtrOwner or the shared null owner. Names are guesses.
#include "shapes/SharedResetRaw.h"

template <u8* Tag, void* (*New)(size_t, const char*, void*), u8* Vtbl, u8* Null>
[[gnu::always_inline]] inline void SharedFromRaw(TSharedPtr<void>* p, void* obj) {
    p->mPtr = obj;
    p->mOwner = nullptr;
    if (obj) {
        RawPtrOwner* o = (RawPtrOwner*)New(sizeof(RawPtrOwner), (const char*)Tag, nullptr);
        o->mRefCount = 1;
        o->mObj = obj;
        o->mVtbl = Vtbl;
        p->mOwner = (RefCounted*)o;
    } else {
        p->mOwner = (RefCounted*)Null;  // cold
        p->mOwner->AddRef();  // cold
    }
}
