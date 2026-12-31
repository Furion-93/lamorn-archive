#pragma once
// A growing array that may take its first block from an arena: from there when the arena has room, from the heap
// otherwise and later on. A block of the arena is not freed. Names are guesses.
#include "shapes/ArenaNew.h"

template <typename T>
struct ArenaArray {
    ShapeArena* mArena;  // 0x00, null: only the heap
    void* mArenaData;    // 0x08, the block of the arena; the array itself once that is not in use any more
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    T* mData;            // 0x18
};

[[gnu::always_inline, gnu::nodebug]] inline bool HasRoom(const ShapeArena* arena, u64 bytes) {
    return arena->capacity - arena->used >= bytes;
}

// a block at a multiple of Align; the arena must have room for it
template <u64 Align>
[[gnu::always_inline, gnu::nodebug]] inline void* TakeFromArena(ShapeArena* arena, u64 bytes) {
    u8* next = arena->base + arena->used;
    u8* block = (u8*)(((uintptr_t)next + (Align - 1)) & ~(uintptr_t)(Align - 1));
    arena->used = (uintptr_t)(block + bytes) + (arena->used - (uintptr_t)next);
    return block;
}
