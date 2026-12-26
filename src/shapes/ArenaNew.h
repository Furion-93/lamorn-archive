#pragma once
// shape: 0x710056CC30 args: 0x40
// shape: 0x710057CE30 args: 0x80
// shape: 0x710046D980 args: 0xC0
// shape: 0x7100597A10 args: 0x100
// shape: 0x71005075E0 args: 0x140
// shape: 0x7100507A40 args: 0x180
// shape: 0x71005B5000 args: 0x1c0
// shape: 0x7100783A40 args: 0x240
// shape: 0x71007A5870 args: 0x2c0
// shape: 0x71006C0700 args: 0x200
// shape: 0x71008D60C0 args: 0x4c0
// shape: 0x71006C1640 args: 0x340
// shape: 0x710067F490 args: 0x300
// shape: 0x71005F6F00 args: 0x380
// shape: 0x7100869500 args: 0x3c0
// shape: 0x7100A491F0 args: 0x500
// shape: 0x7100A04730 args: 0xc80
// shape: 0x71009397E0 args: 0x6c0
// shape: 0x7100929790 args: 0x440
// shape: 0x71008FECB0 args: 0x400
// shape: 0x710079CD00 args: 0x600
// shape: 0x7100716AD0 args: 0x280
// shape: 0x7100B371A0 args: 0x540
// shape: 0x7100AC7CF0 args: 0x700
// shape: 0x71009E0200 args: 0x480
// shape: 0x71008F1190 args: 0xf00
// shape: 0x71006BF690 args: 0x740
// shape: 0x710061D9B0 args: 0xd40
// shape: 0x71012805C0 args: 0x8c0
// shape: 0x7100B535E0 args: 0x680
// shape: 0x7100B41270 args: 0x940
// shape: 0x7100B35A40 args: 0x640
// shape: 0x7100AA6880 args: 0xa80
// shape: 0x7100A870A0 args: 0x7c0
// shape: 0x7100A74940 args: 0xe80
// shape: 0x7100A46030 args: 0x880
// shape: 0x71007EE1C0 args: 0xa40
// shape: 0x71005F8660 args: 0x780
// member: void* (ShapeArena** ctx)
// refs: Ctor _ _
// param Ctor: void (void*, ShapeArena**)
//
// new T(ctx) for objects placed in a linear arena when the context has one (64-byte aligned bump
// allocation), on the heap otherwise ("NA(0)"); the constructor (out of line) gets the context.
#include "memory/Alloc.h"

struct ShapeArena {
    u64 unk00;
    u8* base;   // 0x08
    u64 capacity;  // 0x10, bytes (ArenaBuffer.h checks it, ArenaNew does not)
    u64 used;   // 0x18
};

// not a template: the heap path keeps one profile entry for every size
[[gnu::always_inline]] inline void* ArenaAlloc(ShapeArena* arena, size_t size) {
    if (!arena)
        return operator new(size, "NA(0)", nullptr);  // cold
    u8* cur = arena->base + arena->used;
    u8* p = (u8*)(((uintptr_t)cur + 63) & ~(uintptr_t)63);
    arena->used = (uintptr_t)(p + size) + (arena->used - (uintptr_t)cur);
    return p;
}

template <void (*Ctor)(void*, ShapeArena**), size_t Size>
[[gnu::always_inline]] inline void* ArenaNew(ShapeArena** ctx) {
    void* obj = ArenaAlloc(*ctx, Size);
    Ctor(obj, ctx);
    return obj;
}
