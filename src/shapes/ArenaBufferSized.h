#pragma once
// shape: 0x71003C5758 args: 8
// shape: 0x71005368D0 args: 4
// member: void (ArenaBufferHolder* holder, void** out, size_t size)
// refs: _ _
// attrs: cold
//
// ArenaBufferCold (ArenaBufferCold.h) with the size as an argument: nothing from the heap for size 0;
// Align: the arena alignment.
#include "shapes/ArenaBuffer.h"
#include "util/Opaque.h"

template <size_t Align>
[[gnu::always_inline]] inline void ArenaBufferSized(ArenaBufferHolder* holder, void** out, size_t size) {
    ShapeArena* arena;
    if (!holder->buffer && (arena = holder->arena) && arena->capacity - arena->used >= size) {
        u8* cur = arena->base + arena->used;
        u8* p = (u8*)(((uintptr_t)cur + Align - 1) & ~(uintptr_t)(Align - 1));
        *out = p;
        // the original adds (used - cur) + size first, then p (Opaque keeps clang from reassociating)
        arena->used = (Opaque(arena->used - (uintptr_t)cur) + size) + Opaque((uintptr_t)p);
        holder->buffer = *out;
    } else {
        void* p = nullptr;  // cold
        if (size)  // cold
            p = operator new[](size, "NA(0)", nullptr);  // warm 50
        *out = p;  // warm 50
    }
}
