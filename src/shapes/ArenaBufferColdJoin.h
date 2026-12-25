#pragma once
// shape: 0x7100AF402C args: 0x48
// shape: 0x710074C310 args: 0x30
// shape: 0x7100AF87C0 args: 0x70
// shape: 0x7100AF6920 args: 0x50
// shape: 0x7100B1BCD4 args: 0x38
// shape: 0x7100B0DBA4 args: 0x40
// shape: 0x7100B0D22C args: 0xb0
// shape: 0x7100B3EAB0 args: 0x90
// shape: 0x7100B3C7D0 args: 0x138
// shape: 0x7100B3C644 args: 0xb8
// shape: 0x7100B2CE70 args: 0x128
// shape: 0x7100B2C588 args: 0x28
// shape: 0x7100B0D01C args: 0x60
// shape: 0x7100AFD4CC args: 0x120
// member: void (ArenaBufferHolder* holder, void** out)
// refs: _ _
// attrs: cold
//
// ArenaBufferCold (ArenaBufferCold.h) with the heap path falling through to the shared epilogue (the
// arena path branches to it): warm 2 on the arena path, warm 1 on the heap path.
#include "shapes/ArenaBuffer.h"

[[gnu::always_inline]] inline void ArenaBufferColdJoinAlloc(ArenaBufferHolder* holder, void** out, size_t size) {
    ShapeArena* arena;
    if (!holder->buffer && (arena = holder->arena) && arena->capacity - arena->used >= size)
        holder->buffer = ArenaBufferBump(arena, out, size);  // warm 2
    else
        *out = operator new[](size, "NA(0)", nullptr);  // warm 1
}

template <size_t Size>
[[gnu::always_inline]] inline void ArenaBufferColdJoin(ArenaBufferHolder* holder, void** out) {
    ArenaBufferColdJoinAlloc(holder, out, Size);
}
