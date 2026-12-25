#pragma once
// shape: 0x7100F22B6C args: 8
// member: void (ArenaBufferHolder* holder, void** out, size_t size)
// refs: _ _
// profile: hot
//
// ArenaBufferSized (ArenaBufferSized.h) where the original nearly always took the heap: the arena path
// is the cold one.
#include "shapes/ArenaBuffer.h"
#include "util/Opaque.h"

template <size_t Align>
[[gnu::always_inline]] inline void ArenaBufferHeap(ArenaBufferHolder* holder, void** out, size_t size) {
    ShapeArena* arena;
    if (!holder->buffer && (arena = holder->arena) && arena->capacity - arena->used >= size) {
        u8* cur = arena->base + arena->used;  // cold
        u8* p = (u8*)(((uintptr_t)cur + Align - 1) & ~(uintptr_t)(Align - 1));  // cold
        *out = p;  // cold
        arena->used = (Opaque(arena->used - (uintptr_t)cur) + size) + Opaque((uintptr_t)p);  // cold
        holder->buffer = *out;  // cold
    } else {
        void* p = nullptr;
        if (size)
            p = operator new[](size, "NA(0)", nullptr);
        *out = p;
    }
}
