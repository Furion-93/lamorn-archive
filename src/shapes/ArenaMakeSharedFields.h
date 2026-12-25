#pragma once
// make_shared in an arena like ArenaMakeShared.h, for objects whose constructor sets fields to
// constants: Init writes them into the object (block + 0x20) after its vtable. Used by
// the files tools/gen_arena.py writes (src/shapes/ArenaFieldsGen_NN.cpp). Names are guesses.
// About half of them match; the rest differ in register choice and scheduling (some originals
// spill around the heap path instead of using x19/x20) and are equivalent (equiv.py).
#include "shapes/ArenaMakeShared.h"

template <u8* ObjVtbl, u8* CtrlVtbl, u8* Null, size_t Size, typename Init>
[[gnu::always_inline]] inline ArenaSharedRef ArenaMakeSharedFields(ShapeArena* arena, Init init) {
    u8* block;
    void* buf;
    if (arena && arena->capacity - arena->used >= Size) {
        u8* cur = arena->base + arena->used;
        block = (u8*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        arena->used = (uintptr_t)(block + (arena->used - (uintptr_t)cur)) + Size;
        buf = block;
    } else {
        block = (u8*)operator new[](Size, "NA(0)", nullptr);  // cold
        buf = nullptr;  // cold
    }
    *(s32*)(block + 0x08) = 1;
    *(u8**)block = CtrlVtbl;
    *(ShapeArena**)(block + 0x10) = arena;
    *(void**)(block + 0x18) = buf;
    *(u8**)(block + 0x20) = ObjVtbl;
    init(block + 0x20);
    ArenaSharedRef r;
    r.object = block + 0x20;
    r.control = block;
    ArenaSharedNull* null = (ArenaSharedNull*)Null;
    __atomic_add_fetch(&null->refs, 1, __ATOMIC_ACQ_REL);
    if (__atomic_sub_fetch(&null->refs, 1, __ATOMIC_ACQ_REL) <= 0)
        null->Dispose();  // cold
    return r;
}
