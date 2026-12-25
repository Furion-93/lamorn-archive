#pragma once
// shape: 0x7100C58420
// member: TSharedPtr<void> (u8* src)
// refs: _ _ CtrlVtbl ObjVtbl Null
// profile: hot
//
// make_shared of a 0x10-byte object (its vtable and a u32, 1 by default) with the control block in
// front (CtrlVtbl, count 1); the u32 is then copied from src + 8 and the object is returned through a
// moved copy like MakeThenInit.h (the null owner is a plain global here). Names are guesses.
// Status M: the original keeps the block in x19 and its count address in x22 through the end; here
// the block stays in x0 and is saved only around the cold release.
#include "util/SharedPtr.h"
#include "memory/Alloc.h"

template <u8* CtrlVtbl, u8* ObjVtbl, u8* Null>
[[gnu::always_inline]] inline TSharedPtr<void> MakeSharedCopyVal(u8* src) {
    u8* block = (u8*)operator new(0x20, "NA(0)", nullptr);
    *(u8**)block = CtrlVtbl;
    *(u32*)(block + 0x18) = 1;
    *(s32*)(block + 8) = 1;
    *(u8**)(block + 0x10) = ObjVtbl;
    void* obj = block + 0x10;
    RefCounted* owner = (RefCounted*)block;
    *(u32*)(block + 0x18) = *(u32*)(src + 8);
    owner->AddRef();  // the copy
    TSharedPtr<void> ret(obj, owner, TSharedPtr<void>::AdoptTag());
    asm volatile("" ::: "memory");
    RefCounted* null = (RefCounted*)Null;  // the moved-from copy
    null->AddRef();
    if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        null->Destroy();  // warm 1
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // warm 2
    return ret;
}
