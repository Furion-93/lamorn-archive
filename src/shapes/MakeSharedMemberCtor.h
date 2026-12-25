#pragma once
// shape: 0x71009D7100 args: 0x48
// shape: 0x710103D0F0 args: 0x20
// shape: 0x71011A1E50 args: 0x58
// shape: 0x710106E110 args: 0x30
// shape: 0x7101057DB0 args: 0x60
// shape: 0x710117A850 args: 0x40
// shape: 0x7101056A80 args: 0x28
// shape: 0x710103A2F0 args: 0x388
// shape: 0x7101037120 args: 0x100
// shape: 0x7101035E30 args: 0x88
// shape: 0x7101041C00 args: 0x38
// member: ShapeShared (void)
// flags: -Os
// refs: _ _ CtrlVtbl ObjVtbl Ctor
// param Ctor: void (void*)
//
// make_shared of an object (its vtable, then a member built by an out-of-line constructor at +0x08)
// in one Size-byte block with its control part (vtable, count 1). Names are guesses.
// The original is optimized for size, helpers included (flags): the count is set before the vtable addresses.
#include "memory/Alloc.h"
#include "shapes/AllocShared.h"

template <u8* CtrlVtbl, u8* ObjVtbl, void (*Ctor)(void*), size_t Size>
[[gnu::always_inline]] inline ShapeShared MakeSharedMemberCtor() {
    u8* block = (u8*)operator new(Size, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = CtrlVtbl;
    *(u8**)(block + 0x10) = ObjVtbl;
    u8* obj = block + 0x10;
    Ctor(obj + 8);
    return {obj, block};
}
