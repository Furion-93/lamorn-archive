#pragma once
// shape: 0x71000C33F4
// member: void (TSharedPtr<void>* p, void* obj)
// refs: Tag New Vtbl Null
// param New: void* (size_t, const char*, void*)
// profile: hot
//
// reset(obj) of a shared pointer from a raw pointer: drop the old reference, then own obj through a
// new 0x18-byte owner (vtable Vtbl, one reference, the object) or point at the shared null owner.
// Names are guesses.
#include "util/SharedPtr.h"

struct RawPtrOwner {
    void* mVtbl;     // 0x00
    s32 mRefCount;   // 0x08
    void* mObj;      // 0x10
};

template <u8* Tag, void* (*New)(size_t, const char*, void*), u8* Vtbl, u8* Null>
[[gnu::always_inline]] inline void SharedResetRaw(TSharedPtr<void>* p, void* obj) {
    if (p->mPtr == obj)
        return;
    if (__atomic_sub_fetch(&p->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        p->mOwner->Destroy();  // cold
    p->mPtr = obj;
    if (obj) {
        RawPtrOwner* o = (RawPtrOwner*)New(sizeof(RawPtrOwner), (const char*)Tag, nullptr);
        o->mRefCount = 1;  // this store order gives the original's (count, object, vtable)
        o->mObj = obj;
        o->mVtbl = Vtbl;
        p->mOwner = (RefCounted*)o;
    } else {
        p->mOwner = (RefCounted*)Null;  // cold
        p->mOwner->AddRef();  // cold
    }
}
