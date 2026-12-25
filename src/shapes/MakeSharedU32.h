#pragma once
// shape: 0x7101033814 args: 0
// shape: 0x7100D06514 args: 1
// shape: 0x7101309994 args: 0
// shape: 0x71012D13BC args: 1
// member: ShapeShared (const u8* self)
// refs: _ _ Vtbl ObjVtbl Null
// profile: hot
//
// MakeSharedValue (MakeSharedValue.h) for a u32 value. OwnerCold (args): the creating reference is
// dropped through a cold tail call (its block lies before the empty object's), else it is warm.
#include "shapes/MakeSharedValue.h"

template <u8* Vtbl, u8* ObjVtbl, u8* Null, int OwnerCold>
[[gnu::always_inline]] inline ShapeShared MakeSharedU32(const u8* self) {
    u8* block = (u8*)operator new(0x20, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = Vtbl;
    *(u8**)(block + 0x10) = ObjVtbl;
    *(u32*)(block + 0x18) = 0;
    *(u32*)(block + 0x18) = *(const u32*)(self + 8);
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    ShapeShared r = {block + 0x10, block};
    // the result is stored before the empty object's address is formed
    asm volatile("" ::: "memory");
    RefCounted* null = (RefCounted*)Null;
    null->AddRef();
    ReleaseSharedValue(null);
    if (OwnerCold)
        ReleaseSharedValue(owner);
    else
        ReleaseSharedValueWarm(owner);
    return r;
}
