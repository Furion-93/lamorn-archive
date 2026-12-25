#pragma once
// shape: 0x710061FCA4 args: 0x30
// shape: 0x71005C1B9C args: 0x38
// shape: 0x7100658008 args: 0x28
// shape: 0x710060484C args: 0x48
// shape: 0x7100611A54 args: 0x40
// shape: 0x71005AD8E4 args: 0x50
// shape: 0x7100598A30 args: 0x58
// shape: 0x71007B2BB8 args: 0x18
// shape: 0x7100698220 args: 0x60
// shape: 0x71005BF560 args: 0x68
// shape: 0x7100621BB0 args: 0xb0
// shape: 0x71008171FC args: 0x98
// shape: 0x71006C7EC8 args: 0x10
// shape: 0x710069ADB8 args: 0x88
// shape: 0x71005B1108 args: 0xa0
// shape: 0x7100552438 args: 0x140
// shape: 0x71008DEBD8 args: 0x130
// shape: 0x71007EA988 args: 0x20
// shape: 0x71006F12D0 args: 0x70
// shape: 0x71005737A4 args: 0x138
// shape: 0x71008B952C args: 0xa8
// shape: 0x71007AF1F4 args: 0xf0
// shape: 0x7100626AD0 args: 0x78
// shape: 0x71008E12F4 args: 0xc0
// shape: 0x71006D51EC args: 0x150
// shape: 0x71006C1C34 args: 0x90
// shape: 0x710061DD90 args: 0x80
// shape: 0x71005969E0 args: 0xf8
// shape: 0x7100A5FF70 args: 0xe8
// shape: 0x7100A15590 args: 0x128
// shape: 0x71009B7040 args: 0x240
// shape: 0x7100971F70 args: 0x308
// shape: 0x710093B0A8 args: 0x120
// shape: 0x7100932610 args: 0x148
// shape: 0x71008F559C args: 0xc8
// shape: 0x71008886A0 args: 0x158
// shape: 0x71007C9C90 args: 0x238
// shape: 0x7100708810 args: 0x170
// shape: 0x7100633B8C args: 0xe0
// shape: 0x710050D3B4 args: 0xd0
// shape: 0x7100AEFC70 args: 0x270
// shape: 0x7100AC3578 args: 0x2b8
// shape: 0x7100A95110 args: 0x218
// shape: 0x7100A568D0 args: 0x368
// shape: 0x7100A51C00 args: 0x328
// shape: 0x7100A47CB0 args: 0x3b8
// shape: 0x7100A47380 args: 0x168
// shape: 0x71009FB3B8 args: 0x190
// shape: 0x71009F9750 args: 0x188
// shape: 0x71009E0FE0 args: 0x1f8
// shape: 0x7100953704 args: 0x1d8
// shape: 0x710091A4B8 args: 0x220
// shape: 0x7100915240 args: 0x248
// shape: 0x71008C524C args: 0x110
// shape: 0x710086B1D0 args: 0x258
// shape: 0x7100856820 args: 0x118
// shape: 0x7100808450 args: 0x100
// shape: 0x710070E04C args: 0x178
// shape: 0x71006A82E0 args: 0x198
// shape: 0x710066D6FC args: 0x288
// shape: 0x7100579BE8 args: 0xb8
// member: void (ArenaBufferHolder* holder, void** out)
// refs: _ _
// attrs: cold
//
// ArenaBuffer (ArenaBuffer.h) in functions that never ran in the original's profile: optimized for
// size (the frame at the start, one shared epilogue), the heap path after the arena path.
#include "shapes/ArenaBuffer.h"

[[gnu::always_inline]] inline void ArenaBufferColdAlloc(ArenaBufferHolder* holder, void** out, size_t size) {
    ShapeArena* arena;
    if (!holder->buffer && (arena = holder->arena) && arena->capacity - arena->used >= size)
        holder->buffer = ArenaBufferBump(arena, out, size);
    else
        *out = operator new[](size, "NA(0)", nullptr);  // cold
}

template <size_t Size>
[[gnu::always_inline]] inline void ArenaBufferCold(ArenaBufferHolder* holder, void** out) {
    ArenaBufferColdAlloc(holder, out, Size);
}
