#pragma once
// shape: 0x7100A2E800
// member: ShapeShared ()
// refs: _ _ BlockVtbl Ctor ObjVtbl
// param Ctor: void (void*)
//
// Makes a shared object allocated together with its control block (BlockVtbl, count 1): the object
// (+0x10, first word cleared) is built by its base constructor (Ctor, out of line), then gets its own
// vtable (ObjVtbl + 0x10) after the result {object, block} is stored.
#include "shapes/MakeSharedSlot.h"
#include "memory/Alloc.h"

template <u8* BlockVtbl, void (*Ctor)(void*), u8* ObjVtbl>
[[gnu::always_inline]] inline ShapeShared MakeSharedCtor() {
    u8* block = (u8*)operator new(0x18, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = BlockVtbl;
    u8* obj = block + 0x10;
    *(u64*)obj = 0;
    Ctor(obj);
    ShapeShared result = {obj, block};
    *(u8**)obj = ObjVtbl + 0x10;
    return result;
}
