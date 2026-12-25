#pragma once
// shape: 0x7100711C70
// member: ShapeShared (void)
// refs: _ _ ObjVtbl _ CtrlVtbl
// keep: mismatch
//
// make_shared of a 0x28-byte object (its vtable and two empty shared pointers) in one 0x38-byte
// block with its control part (vtable, count 1). Names are guesses.
// Status M: the original sets the count before it materialises the vtable addresses (scheduling).
#include "memory/Alloc.h"
#include "shapes/AllocShared.h"
#include "util/SharedPtr.h"

struct TwoRefsObj {
    u8* vtable;              // 0x00
    TSharedPtr<void> a;      // 0x08
    TSharedPtr<void> b;      // 0x18
};

template <u8* ObjVtbl, u8* CtrlVtbl>
[[gnu::always_inline]] inline ShapeShared MakeSharedTwoRefs() {
    u8* block = (u8*)operator new(0x38, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    TwoRefsObj* obj = (TwoRefsObj*)(block + 0x10);
    obj->vtable = ObjVtbl;
    *(u8**)block = CtrlVtbl;
    obj->a.mPtr = nullptr;
    obj->a.mOwner = &gNullResource;
    obj->a.mOwner->AddRef();
    obj->b.mPtr = nullptr;
    obj->b.mOwner = &gNullResource;
    obj->b.mOwner->AddRef();
    return {(u8*)obj, block};
}
