#pragma once
// shape: 0x7100BC2740
// member: void* (ShapeArena* arena)
// refs: Vtbl _ _ _
// profile: hot
//
// ArenaNewVtbl8.h for a 0x20-byte object: its vtable and a 20-byte value set to its default
// (SharedVal20, MakeSharedObj.h).
#include "shapes/ArenaNew.h"
#include "shapes/MakeSharedObj.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void* ArenaNewVal20(ShapeArena* arena) {
    void* p;
    if (!arena) {
        p = operator new(0x20, "NA(0)", nullptr);  // cold
    } else {
        u8* cur = arena->base + arena->used;
        u8* q = (u8*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        arena->used = (uintptr_t)(q + (arena->used - (uintptr_t)cur)) + 0x20;
        p = q;
    }
    *(u8**)p = Vtbl;
    *(SharedVal20*)((u8*)p + 8) = kSharedVal20Default;
    return p;
}
