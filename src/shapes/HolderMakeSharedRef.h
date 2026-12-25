#pragma once
// shape: 0x71006DA5C0 args: 1
// shape: 0x71008F70B0 args: 2
// member: ArenaSharedRef (const ArenaBufferHolder* holder)
// refs: Alloc CtrlVtbl ObjVtbl Null
// param Alloc: void (ArenaBufferHolder*, void**)
// param Null: data8
//
// HolderMakeShared.h for an object {vtable, Count empty shared pointers (null, the shared null control)}.
#include "shapes/HolderMakeShared.h"

template <void (*Alloc)(ArenaBufferHolder*, void**), u8* CtrlVtbl, u8* ObjVtbl, u8* Null, int Count>
[[gnu::always_inline]] inline ArenaSharedRef HolderMakeSharedRef(const ArenaBufferHolder* holder) {
    ArenaBufferHolder copy;
    void* out;
    u8* block = HolderMakeSharedBlock<Alloc, CtrlVtbl>(holder, copy, out);
    *(u8**)(block + 0x20) = ObjVtbl;
    for (int i = 0; i < Count; i++) {
        *(void**)(block + 0x28 + i * 0x10) = nullptr;
        *(u8**)(block + 0x30 + i * 0x10) = Null;
        __atomic_add_fetch((s32*)(Null + 8), 1, __ATOMIC_SEQ_CST);
    }
    ArenaSharedRef r;
    r.object = (u8*)out + 0x20;
    r.control = out;
    return r;
}
