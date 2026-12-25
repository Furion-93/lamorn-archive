#pragma once
// shape: 0x7101050180
// member: TSharedPtr<void> (void* self)
// refs: _ _ _ CtrlVtbl ObjVtbl Init
// param Init: void (void*, void*)
// profile: hot
//
// make_shared of a 0x18-byte object (its vtable and an empty TSharedPtr member) with the control block
// in front (CtrlVtbl, count 1); Init(self, object) fills it, and it is returned through a moved copy
// like MakeThenInit.h. Names are guesses. The two releases are spelled out with `// warm 1` (the
// moved-from copy) and `// warm 2` (the local reference) to get the original order of their blocks.
#include "util/SharedPtr.h"
#include "memory/Alloc.h"

struct SharedRefObj {
    u8* vtbl;
    void* ptr;
    RefCounted* owner;
};

template <u8* CtrlVtbl, u8* ObjVtbl, void (*Init)(void*, void*)>
[[gnu::always_inline]] inline TSharedPtr<void> MakeSharedRefInit(void* self) {
    u8* block = (u8*)operator new(0x28, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = CtrlVtbl;
    SharedRefObj* obj = (SharedRefObj*)(block + 0x10);
    obj->vtbl = ObjVtbl;
    obj->ptr = nullptr;
    obj->owner = &gNullResource;
    obj->owner->AddRef();
    RefCounted* owner = (RefCounted*)block;
    Init(self, obj);
    owner->AddRef();  // the copy
    TSharedPtr<void> ret(obj, owner, TSharedPtr<void>::AdoptTag());
    RefCounted* null = &gNullResource;  // the moved-from copy
    null->AddRef();
    if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        null->Destroy();  // warm 1
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // warm 2
    return ret;
}
