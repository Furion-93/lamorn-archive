#pragma once
// shape: 0x7100EB67E4 args: 0x30
// shape: 0x7100EB54E4 args: 0x38
// shape: 0x7100EB5748 args: 0x28
// shape: 0x7100EB7664 args: 0x40
// shape: 0x7100EBC884 args: 0x48
// shape: 0x71010AE4C0 args: 0x68
// shape: 0x7100EB3268 args: 0x18
// shape: 0x7100EB97A4 args: 0x58
// shape: 0x7100EBB1C0 args: 0x60
// shape: 0x7100EBA660 args: 0x50
// shape: 0x7100EB30A0 args: 0x10
// shape: 0x7101057FD0 args: 0x70
// shape: 0x7100EB5C18 args: 0xb0
// shape: 0x71010E1AE8 args: 0x130
// shape: 0x71010D2360 args: 0xe0
// shape: 0x71010B1E30 args: 0xe8
// shape: 0x71010AD050 args: 0xf8
// shape: 0x7101073EF0 args: 0x88
// shape: 0x7100EB2F38 args: 0x20
// shape: 0x7101146830 args: 0xd8
// shape: 0x71010EE4C0 args: 0x78
// shape: 0x71010B3040 args: 0x90
// shape: 0x7100EB88D0 args: 0x138
// shape: 0x7100EB6E00 args: 0x1c8
// shape: 0x71012E8090 args: 0xc0
// shape: 0x71012CBF40 args: 0x158
// shape: 0x71011A93E0 args: 0x208
// shape: 0x7101197C10 args: 0xd0
// shape: 0x7101177540 args: 0xa0
// shape: 0x7101114A20 args: 0x1b8
// shape: 0x71010F8F20 args: 0x80
// shape: 0x71010A83B0 args: 0x198
// shape: 0x71010A5190 args: 0x1b0
// shape: 0x71010A4170 args: 0x1d0
// shape: 0x710106F540 args: 0xc8
// shape: 0x7100EBDF60 args: 0x390
// shape: 0x7100EBCFA8 args: 0x1e0
// shape: 0x7100EBC440 args: 0x258
// shape: 0x7100EBA1BC args: 0x388
// shape: 0x7100EB92F4 args: 0x1d8
// shape: 0x7100EB7E4C args: 0x260
// member: void (ArenaBufferHolder* holder, void** out)
// refs: _ _
// profile: hot
//
// Gets a Size-byte buffer: from the holder's arena (8-byte aligned bump allocation, remembered in the
// holder) when the holder has no buffer yet and the arena has room, from the heap otherwise (new[],
// "NA(0)"). The heap path comes first. (Functions that never ran in the original profile: see
// ArenaBufferCold.h.)
#include "shapes/ArenaNew.h"

struct ArenaBufferHolder {
    ShapeArena* arena;  // 0x00
    void* buffer;       // 0x08
};

[[gnu::always_inline]] inline void* ArenaBufferBump(ShapeArena* arena, void** out, size_t size) {
    u8* cur = arena->base + arena->used;
    u8* p = (u8*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
    *out = p;
    arena->used = (uintptr_t)(p + (arena->used - (uintptr_t)cur)) + size;
    return *out;
}

// not a template: one profile entry for every size
[[gnu::always_inline]] inline void ArenaBufferAlloc(ArenaBufferHolder* holder, void** out, size_t size) {
    ShapeArena* arena;
    if (!holder->buffer && (arena = holder->arena) && arena->capacity - arena->used >= size)
        holder->buffer = ArenaBufferBump(arena, out, size);
    else
        *out = operator new[](size, "NA(0)", nullptr);
}

template <size_t Size>
[[gnu::always_inline]] inline void ArenaBuffer(ArenaBufferHolder* holder, void** out) {
    ArenaBufferAlloc(holder, out, Size);
}
