#pragma once
// shape: 0x7101035200
// member: ShapeShared (void)
// refs: _ _ CtrlVtbl ObjVtbl Text _
// param Text: data8
// keep: mismatch
//
// MakeSharedMemberCtor.h for an object whose member is a String made from a literal (MakeString:
// points at it, no copy). Names are guesses.
// Status M like MakeSharedMemberCtor.h: the original sets the count before it materialises the vtable
// addresses. (A relaxed atomic store of the count keeps the stores in order, not the adrp.)
#include "shapes/MakeSharedMemberCtor.h"
#include "util/String.h"

// placement new of its own (without noexcept: no null check), so no header's placement new is mixed in
struct MakeSharedStringTag {};
inline void* operator new(size_t, void* where, MakeSharedStringTag) { return where; }

template <u8* CtrlVtbl, u8* ObjVtbl, u8* Text>
[[gnu::always_inline]] inline ShapeShared MakeSharedString() {
    u8* block = (u8*)operator new(0x30, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = CtrlVtbl;
    *(u8**)(block + 0x10) = ObjVtbl;
    u8* obj = block + 0x10;
    new (obj + 8, MakeSharedStringTag()) String(MakeString((const char*)Text));
    return {obj, block};
}
