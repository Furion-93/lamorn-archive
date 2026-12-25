#pragma once
// Pattern for src/util/MakeSharedValues.cpp (shape groups of 0x7101034B50, 0x710103B4C0: f32; 0x7101035900, 0x710104F7F0: u8).
//
// make_shared of a small object (vtable + one value, cleared by its constructor) whose value is copied
// from self+8, returned as a shared pointer to a base: the result takes a second reference, a moved-from
// temporary releases the empty object and the creating reference is dropped.
#include "memory/Alloc.h"
#include "shapes/AllocShared.h"
#include "util/RefCounted.h"

[[gnu::always_inline]] inline void ReleaseSharedValue(RefCounted* o) {
    if (__atomic_sub_fetch(&o->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        o->Destroy();  // cold
}

[[gnu::always_inline]] inline void ReleaseSharedValueWarm(RefCounted* o) {
    if (__atomic_sub_fetch(&o->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        o->Destroy();  // warm
}

template <u8* Vtbl, u8* ObjVtbl, u8* Null, typename T, bool ColdDestroy = false>
[[gnu::always_inline]] inline ShapeShared MakeSharedValue(const u8* self) {
    u8* block = (u8*)operator new(0x20, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = Vtbl;
    *(u8**)(block + 0x10) = ObjVtbl;
    *(T*)(block + 0x18) = 0;
    *(T*)(block + 0x18) = *(const T*)(self + 8);
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    ShapeShared r = {block + 0x10, block};
    RefCounted* null = (RefCounted*)Null;
    null->AddRef();
    ReleaseSharedValue(null);
    if (ColdDestroy)
        ReleaseSharedValue(owner);
    else
        ReleaseSharedValueWarm(owner);
    return r;
}
