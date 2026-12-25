#pragma once
// shape: 0x710105A170
// member: TSharedPtr<void> (void* arg)
// refs: _ _ _ CtrlVtbl ObjVtbl Init
// param Init: void (void*, void*)
//
// make_shared of a 0x18-byte object (vtable and an empty shared pointer) in one 0x28-byte block, then
// an out-of-line Init(arg, object); the result is returned through a moved copy. Names are guesses.
#include "memory/Alloc.h"
#include "util/SharedPtr.h"

struct MakeSharedInitObj {
    u8* vtable;            // 0x00
    TSharedPtr<void> ref;  // 0x08
};

template <u8* CtrlVtbl, u8* ObjVtbl, void (*Init)(void*, void*)>
[[gnu::always_inline]] inline TSharedPtr<void> MakeSharedInit(void* arg) {
    u8* block = (u8*)operator new(0x28, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = CtrlVtbl;
    MakeSharedInitObj* obj = (MakeSharedInitObj*)(block + 0x10);
    obj->vtable = ObjVtbl;
    obj->ref.mPtr = nullptr;
    obj->ref.mOwner = &gNullResource;
    obj->ref.mOwner->AddRef();
    TSharedPtr<void> p(obj, (RefCounted*)block, TSharedPtr<void>::AdoptTag());
    Init(arg, obj);
    TSharedPtr<void> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(copy));
}
