#pragma once
// shape: 0x7100C5A9A0 args: 0x48, false
// member: ArenaSharedRefHot (ShapeArena* arena)
// refs: ObjVtbl CtrlVtbl Null _ _
// param Null: got
// profile: hot 100000 // inline ArenaMakeSharedHot
//
// ArenaMakeShared for members whose original spills the result and arena around the heap
// fallback instead of keeping them in callee-saved registers (a hot profile). make_shared in an arena: one block holds the control part (vtable, count 1, the arena and the arena
// buffer, null when it came from the heap) and at +0x20 the object (its vtable, the rest zero; with
// U32Tail its last field is a u32). The
// returned {object, control} is built before a temporary empty reference (the shared null control,
// an ENGINE_API object) is taken and dropped again. Names are guesses. The store order (buffer
// after the control vtable) makes the object vtable's address come first, as in the original.
#include "shapes/ArenaNew.h"

struct ArenaSharedRefHot {
    void* object;
    void* control;
    ~ArenaSharedRefHot();  // not trivial: returned through x8
};

struct ArenaSharedNullHot {
    virtual void Unk00();
    virtual void Dispose();  // +0x08
    s32 refs;                // 0x08
};

template <u8* ObjVtbl, u8* CtrlVtbl, u8* Null, size_t Size, bool U32Tail>
[[gnu::always_inline]] inline ArenaSharedRefHot ArenaMakeSharedHot(ShapeArena* arena) {
    u8* block;
    void* buf;
    if (arena && arena->capacity - arena->used >= Size) {
        u8* cur = arena->base + arena->used;
        block = (u8*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        arena->used = (uintptr_t)(block + (arena->used - (uintptr_t)cur)) + Size;
        buf = block;
    } else {
        block = (u8*)operator new[](Size, "NA(0)", nullptr);  // cold
        buf = nullptr;  // cold
    }
    *(ShapeArena**)(block + 0x10) = arena;
    *(s32*)(block + 0x08) = 1;
    *(u8**)block = CtrlVtbl;
    *(void**)(block + 0x18) = buf;
    if (U32Tail) {
        for (size_t off = 0x28; off + 8 < Size; off += 8)
            *(u64*)(block + off) = 0;
        *(u32*)(block + Size - 8) = 0;
    } else {
        for (size_t off = 0x28; off < Size; off += 8)
            *(u64*)(block + off) = 0;
    }
    *(u8**)(block + 0x20) = ObjVtbl;
    ArenaSharedRefHot r;
    r.object = block + 0x20;
    r.control = block;
    ArenaSharedNullHot* null = (ArenaSharedNullHot*)Null;
    __atomic_add_fetch(&null->refs, 1, __ATOMIC_ACQ_REL);
    if (__atomic_sub_fetch(&null->refs, 1, __ATOMIC_ACQ_REL) <= 0)
        null->Dispose();  // cold
    return r;
}
