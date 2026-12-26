#pragma once
// shape: 0x7100735890 args: 1, 0
// shape: 0x7100620000 args: 8, 0
// shape: 0x7100678300 args: 2, 0
// shape: 0x7100621CE0 args: 4, 1
// shape: 0x7100993F60 args: 1, 1
// shape: 0x7101109D70 args: 2, 1
// shape: 0x71007282F0 args: 4, 4
// shape: 0x7100673D20 args: 4, 2
// shape: 0x71006E0F40 args: 4, 0x10
// shape: 0x7100851400 args: 4, 0x3A83126F
// shape: 0x7100959610 args: 4, 0x3DCCCCCD
// shape: 0x71006E0BD0 args: 8, 0x3F80000000000000
// shape: 0x7100759040 args: 8, 0x200000000
// shape: 0x71008FAC40 args: 8, 0x100000001
// shape: 0x710090A6E0 args: 8, 0x40a0000000000000
// shape: 0x710099ABD0 args: 8, 0x100000000
// shape: 0x7100ABE290 args: 8, 0x300000000
// shape: 0x7100AED8D0 args: 8, 0x7fffffff00000000
// shape: 0x71011A60B0 args: 8, 0x3f8000003f800000
// shape: 0x71011AA180 args: 4, 0x3F7FF972
// member: ArenaSharedRef (const ArenaBufferHolder* holder)
// refs: Alloc CtrlVtbl ObjVtbl
// param Alloc: void (ArenaBufferHolder*, void**)
//
// make_shared through a copy of an arena holder (ArenaBuffer.h; a holder whose buffer points at
// itself owns the arena buffer, a copy points at itself as well): Alloc takes the block from it, the
// control part (vtable, count 1, the holder copied again at +0x10) and the object at +0x20 (vtable,
// a field of Width bytes set to Value) are built and returned as {object, control}. Names are guesses.
#include "shapes/ArenaBuffer.h"
#include "shapes/ArenaMakeShared.h"

[[gnu::always_inline]] inline void CopyArenaHolder(ArenaBufferHolder* dst, const ArenaBufferHolder* src) {
    dst->arena = src->arena;
    dst->buffer = src->buffer ? dst : nullptr;
}

// the control block's holder: takes over the arena and the buffer (one pointing at the source
// holder now points at the new one)
[[gnu::always_inline]] inline void MoveArenaHolder(ArenaBufferHolder* dst, ArenaBufferHolder* src) {
    dst->buffer = nullptr;
    dst->arena = src->arena;
    if (void* buffer = src->buffer) {
        if (buffer == src) {  // cold
            dst->buffer = dst;  // cold
        } else {
            src->buffer = src;  // cold
            dst->buffer = buffer;  // cold
        }
    } else {
        src->buffer = src;
    }
}

template <void (*Alloc)(ArenaBufferHolder*, void**), u8* CtrlVtbl>
[[gnu::always_inline]] inline u8* HolderMakeSharedBlock(const ArenaBufferHolder* holder, ArenaBufferHolder& copy, void*& out) {
    CopyArenaHolder(&copy, holder);
    out = nullptr;
    Alloc(&copy, &out);
    u8* block = (u8*)out;
    *(s32*)(block + 0x08) = 1;
    *(u8**)block = CtrlVtbl;
    MoveArenaHolder((ArenaBufferHolder*)(block + 0x10), &copy);
    return block;
}

template <int N> struct HolderField;
template <> struct HolderField<1> { using T = u8; };
template <> struct HolderField<2> { using T = u16; };
template <> struct HolderField<4> { using T = u32; };
template <> struct HolderField<8> { using T = u64; };

template <void (*Alloc)(ArenaBufferHolder*, void**), u8* CtrlVtbl, u8* ObjVtbl, int Width, u64 Value>
[[gnu::always_inline]] inline ArenaSharedRef HolderMakeShared(const ArenaBufferHolder* holder) {
    ArenaBufferHolder copy;
    void* out;
    u8* block = HolderMakeSharedBlock<Alloc, CtrlVtbl>(holder, copy, out);
    *(typename HolderField<Width>::T*)(block + 0x28) = Value;
    *(u8**)(block + 0x20) = ObjVtbl;
    ArenaSharedRef r;
    r.object = block + 0x20;
    r.control = block;
    return r;
}
