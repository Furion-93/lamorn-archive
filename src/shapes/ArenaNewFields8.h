#pragma once
// new T() in a linear arena (8-byte aligned bump allocation, the heap without an arena) like
// ArenaNew8.h, with the constructor inlined: Init writes the object's fields (constants, its
// vtable, pointers into itself). Used by the files `tools/gen_arena.py --plain` writes
// (src/shapes/ArenaNewFieldsGen_NN.cpp). Names are guesses.
#include "shapes/ArenaNew8.h"

template <size_t Size, typename Init>
[[gnu::always_inline]] inline void* ArenaNewFields8(ShapeArena* arena, Init init) {
    u8* p = (u8*)ArenaAlloc8(arena, Size);
    init(p);
    return p;
}
