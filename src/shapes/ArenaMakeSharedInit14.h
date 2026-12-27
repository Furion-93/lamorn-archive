#pragma once
// shape: 0x7100C511A0
// member: ArenaSharedRef (ShapeArena* arena)
// refs: ObjVtbl CtrlVtbl Init Null _ _
// param Init: data8
// attrs: cold
//
// ArenaMakeShared.h for a 0x40-byte block whose object is initialized from a constant 0x14-byte value
// (Init, at +0x28), padded with a zero u32; the shared null control is a plain global here.
// Names are guesses. The returned {object, control} is stored after the object fields and after the
// address of the null control's count (barrier and Opaque: scheduling only).
#include "shapes/ArenaMakeShared.h"
#include "util/Opaque.h"

struct ArenaInit14 {
    u64 a;
    u64 b;
    u32 c;
};

template <u8* ObjVtbl, u8* CtrlVtbl, u8* Init, u8* Null>
[[gnu::always_inline]] inline ArenaSharedRef ArenaMakeSharedInit14(ShapeArena* arena) {
    u8* block;
    void* buf;
    if (arena && arena->capacity - arena->used >= 0x40) {
        u8* cur = arena->base + arena->used;
        block = (u8*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        arena->used = (uintptr_t)(block + (arena->used - (uintptr_t)cur)) + 0x40;
        buf = block;
    } else {
        block = (u8*)operator new[](0x40, "NA(0)", nullptr);  // cold
        buf = nullptr;  // cold
    }
    *(ShapeArena**)(block + 0x10) = arena;
    *(void**)(block + 0x18) = buf;
    *(s32*)(block + 0x08) = 1;
    *(u8**)block = CtrlVtbl;
    *(u8**)(block + 0x20) = ObjVtbl;
    const ArenaInit14* init = (const ArenaInit14*)Init;
    *(u64*)(block + 0x28) = init->a;
    *(u64*)(block + 0x30) = init->b;
    *(u32*)(block + 0x38) = init->c;
    *(u32*)(block + 0x3C) = 0;
    asm volatile("" ::: "memory");
    ArenaSharedNull* null = (ArenaSharedNull*)Null;
    s32* refs = Opaque(&null->refs);
    ArenaSharedRef r;
    r.object = Opaque(block + 0x20);
    r.control = block;
    __atomic_add_fetch(refs, 1, __ATOMIC_ACQ_REL);
    if (__atomic_sub_fetch(&null->refs, 1, __ATOMIC_ACQ_REL) <= 0)
        null->Dispose();  // cold
    return r;
}
