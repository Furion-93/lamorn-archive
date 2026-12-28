#pragma once
// shape: 0x7100BC1C10
// member: void* (ComponentCreateDesc* desc)
// refs: _ Vtbl _ _
//
// ComponentCreate40 (ComponentCreate40.h) in functions that ran and always had an arena: desc stays in x0
// and is only saved around the heap call, which never happened.
#include "game/Component.h"

template <u8* Vtbl>
[[gnu::always_inline]] inline void* ComponentCreate40B(ComponentCreateDesc* desc) {
    ComponentArena* arena = desc->arena;  // count 100000
    void* p;
    if (!arena) {  // count 100000
        p = operator new(0x40, "NA(0)", nullptr);  // cold
    } else {
        u8* cur = arena->base + arena->used;                                   // count 100000
        u8* at = (u8*)(((uintptr_t)cur + 63) & ~(uintptr_t)63);                // count 100000
        arena->used = (uintptr_t)(at + 0x40) + (arena->used - (uintptr_t)cur);  // count 100000
        p = at;                                                                // count 100000
    }
    Component* c = new (p) Component(desc);  // count 100000
    c->vtable = Vtbl;                        // count 100000
    return c;                                // count 100000
}
