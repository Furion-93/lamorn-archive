#pragma once
// shape: 0x71008DEB10
// member: ArenaSharedRef (const ArenaBufferHolder* holder)
// refs: Alloc CtrlVtbl ObjVtbl _
// param Alloc: void (ArenaBufferHolder*, void**)
// attrs: cold
//
// HolderMakeShared.h for an object (0x110 bytes) that is cleared by memset and holds two inline
// buffers (link at +0xa8 / +0xf0 pointing at their storage at +0x14 / +0xbc of the object). Names are
// guesses. Cold (optsize): the memset stays a call. The copy of the holder lives in its own scope, so its last store
// is dropped like in the original; the first inline buffer's address is taken before the memset (the
// original keeps it in x22 across the call). The vtable store before the field pointer keeps the
// original's order (found by tools/refit.py --shapes).
#include "shapes/HolderMakeShared.h"

// memset as a real call (clang would expand __builtin_memset inline)
void MemsetCall(void* dst, int value, size_t size) __asm__("memset");

template <void (*Alloc)(ArenaBufferHolder*, void**), u8* CtrlVtbl, u8* ObjVtbl>
[[gnu::always_inline]] inline ArenaSharedRef HolderMakeSharedMemset(const ArenaBufferHolder* holder) {
    u8* block;
    {
        ArenaBufferHolder copy;
        void* out;
        block = HolderMakeSharedBlock<Alloc, CtrlVtbl>(holder, copy, out);
    }
    u8* obj = block + 0x20;
    *(u8**)obj = ObjVtbl;
    u8* fields = obj + 0x08;
    u8* inline1 = obj + 0x14;
    __builtin_memset(fields, 0, 0xf8);
    *(u8**)(obj + 0xa8) = inline1;
    *(u64*)(obj + 0xe0) = 0;
    *(u64*)(obj + 0xe8) = 0;
    *(u8**)(obj + 0xf0) = obj + 0xbc;
    *(u64*)(obj + 0x100) = 0;
    *(u64*)(obj + 0x108) = 0;
    ArenaSharedRef r;
    r.object = block + 0x20;
    r.control = block;
    return r;
}
