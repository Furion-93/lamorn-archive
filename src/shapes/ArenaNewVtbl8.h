#pragma once
// shape: 0x7100BBFB60
// member: void* (ShapeArena* arena)
// refs: Vtbl _ _
// profile: hot
//
// new T in a linear arena (8-byte aligned bump allocation; the heap without an arena) for an object
// that is only its vtable.
#include "shapes/ArenaNew.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void* ArenaNewVtbl8(ShapeArena* arena) {
    void* p;
    if (!arena) {
        p = operator new(8, "NA(0)", nullptr);  // cold
    } else {
        u8* cur = arena->base + arena->used;
        u8* q = (u8*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        arena->used = (uintptr_t)(q + (arena->used - (uintptr_t)cur)) + 8;
        p = q;
    }
    *(u8**)p = Vtbl;
    return p;
}
