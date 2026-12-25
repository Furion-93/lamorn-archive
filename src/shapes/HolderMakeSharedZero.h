#pragma once
// shape: 0x710074F8B0 args: 0x48
// shape: 0x710071D060 args: 0x38
// member: ArenaSharedRef (const ArenaBufferHolder* holder)
// refs: Alloc CtrlVtbl ObjVtbl
// param Alloc: void (ArenaBufferHolder*, void**)
//
// HolderMakeShared.h for an object whose fields after the vtable are zeroed up to Size.
#include "shapes/HolderMakeShared.h"

template <void (*Alloc)(ArenaBufferHolder*, void**), u8* CtrlVtbl, u8* ObjVtbl, size_t Size>
[[gnu::always_inline]] inline ArenaSharedRef HolderMakeSharedZero(const ArenaBufferHolder* holder) {
    ArenaBufferHolder copy;
    void* out;
    u8* block = HolderMakeSharedBlock<Alloc, CtrlVtbl>(holder, copy, out);
    *(u8**)(block + 0x20) = ObjVtbl;
    ArenaSharedRef r;
    r.object = block + 0x20;
    r.control = block;
    for (size_t off = 0x28; off < Size; off += 8)
        *(u64*)(block + off) = 0;
    return r;
}
