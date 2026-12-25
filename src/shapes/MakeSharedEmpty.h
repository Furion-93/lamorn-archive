#pragma once
// shape: 0x7100C6EE38 args: 1
// shape: 0x71012CC4E0 args: 0
// member: ShapeShared ()
// refs: _ _ ObjVtbl Vtbl Null
// profile: hot
//
// make_shared of an object that is only a vtable (0x18-byte block: control vtable, count, object
// vtable), returned as a shared pointer like MakeSharedU32 (OwnerCold as there). Names are guesses.
#include "shapes/MakeSharedValue.h"

template <u8* ObjVtbl, u8* Vtbl, u8* Null, int OwnerCold>
[[gnu::always_inline]] inline ShapeShared MakeSharedEmpty() {
    u8* block = (u8*)operator new(0x18, "NA(0)", nullptr);
    s32* count = (s32*)(block + 8);
    *count = 1;
    *(u8**)block = Vtbl;
    *(u8**)(block + 0x10) = ObjVtbl;
    RefCounted* owner = (RefCounted*)block;
    __atomic_add_fetch(count, 1, __ATOMIC_SEQ_CST);
    ShapeShared r = {block + 0x10, block};
    // the result is stored before the empty object's address is formed
    asm volatile("" ::: "memory");
    RefCounted* null = (RefCounted*)Null;
    null->AddRef();
    ReleaseSharedValue(null);
    if (OwnerCold) {
        if (__atomic_sub_fetch(count, 1, __ATOMIC_SEQ_CST) <= 0)
            owner->Destroy();  // cold
    } else {
        if (__atomic_sub_fetch(count, 1, __ATOMIC_SEQ_CST) <= 0)
            owner->Destroy();  // warm
    }
    return r;
}
