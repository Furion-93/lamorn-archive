#pragma once
// shape: 0x7100884540 args: 0x120
// shape: 0x71008D24F0 args: 0x48
// member: void (void* v, u64 capacity)
// refs: Alloc _ Move Dtor
// param Alloc: void (ArenaBufferHolder*, void**, size_t)
// param Move: void (void*, void*)
// param Dtor: void (void*)
// profile: hot
//
// ReserveArenaMoveDtor.h where the item move is inline: a 20-byte head is copied, the rest (+0x18) is
// moved by Move. Names are guesses.
#include "shapes/ReserveArenaMoveDtor.h"

struct MoveHead20 {
    u64 a;
    u64 b;
    u32 c;
};

template <void (*Move)(void*, void*)>
[[gnu::always_inline]] inline void MoveWithHead(void* dst, void* src) {
    MoveHead20* d = (MoveHead20*)dst;
    MoveHead20* s = (MoveHead20*)src;
    u64 a = s->a;
    u64 b = s->b;
    u32 c = s->c;
    d->c = c;
    d->a = a;
    d->b = b;
    Move((u8*)dst + 0x18, (u8*)src + 0x18);
    asm volatile("" : : "r"(dst));  // keeps the loop on dst itself (no dst + 0x18 induction variable)
}

template <void (*Alloc)(ArenaBufferHolder*, void**, size_t), void (*Move)(void*, void*), void (*Dtor)(void*), int Size>
[[gnu::always_inline]] inline void ReserveArenaMoveHeadDtor(void* vp, u64 capacity) {
    ReserveArenaMoveDtor<Alloc, MoveWithHead<Move>, Dtor, Size>(vp, capacity);
}
