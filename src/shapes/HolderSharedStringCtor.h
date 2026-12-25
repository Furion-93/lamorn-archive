#pragma once
// shape: 0x7100653A00
// member: void (u8* block, ArenaBufferHolder* holder)
// refs: CtrlVtbl ObjVtbl Text _
// param Text: data8
// profile: hot
// keep: mismatch
//
// Constructor of HolderMakeShared.h's block for an object whose member is a String made from a
// literal (MakeString): count 1, the control vtable, the holder moved in (MoveArenaHolder with the arena first), then the object.
// Status M: the original sets x8 (the result) before it loads the literal into x0; here the literal
// goes through x9.
#include "shapes/HolderMakeShared.h"
#include "shapes/MakeSharedString.h"

template <u8* CtrlVtbl, u8* ObjVtbl, u8* Text>
[[gnu::always_inline]] inline void HolderSharedStringCtor(u8* block, ArenaBufferHolder* holder) {
    *(s32*)(block + 0x08) = 1;
    *(u8**)block = CtrlVtbl;
    ArenaBufferHolder* dst = (ArenaBufferHolder*)(block + 0x10);
    dst->arena = holder->arena;
    dst->buffer = nullptr;
    if (void* buffer = holder->buffer) {
        if (buffer == holder) {  // cold
            dst->buffer = dst;  // cold
        } else {
            holder->buffer = holder;  // cold
            dst->buffer = buffer;  // cold
        }
    } else {
        holder->buffer = holder;
    }
    *(u8**)(block + 0x20) = ObjVtbl;
    new (block + 0x28, MakeSharedStringTag()) String(MakeString((const char*)Text));
}
