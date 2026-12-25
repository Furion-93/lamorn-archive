#pragma once
// shape: 0x7100B20CE8 args: 4
// shape: 0x7100B1C9E4 args: 8
// member: void (ArenaBufferHolder* holder, void** out, size_t size)
// attrs: cold
// refs: _ _
// keep: mismatch
//
// ArenaBufferSized (ArenaBufferSized.h) in a function that never ran (frame built at the start).
#include "shapes/ArenaBuffer.h"
#include "util/Opaque.h"

template <size_t Align>
[[gnu::always_inline]] inline void ArenaBufferSizedB(ArenaBufferHolder* holder, void** out, size_t size) {
    ShapeArena* arena;
    if (!holder->buffer && (arena = holder->arena) && arena->capacity - arena->used >= size) {
        u8* cur = arena->base + arena->used;
        u8* p = (u8*)(((uintptr_t)cur + Align - 1) & ~(uintptr_t)(Align - 1));
        *out = p;
        arena->used = (Opaque(arena->used - (uintptr_t)cur) + size) + Opaque((uintptr_t)p);
        holder->buffer = *out;
    } else {
        void* p;
        if (size)
            p = operator new[](size, "NA(0)", nullptr);
        else
            p = nullptr;  // cold
        *out = p;
    }
}
