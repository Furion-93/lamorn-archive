#pragma once
// shape: 0x71008572A4 args: 32
// shape: 0x71008401C4 args: 0x80
// shape: 0x710060611C args: 112
// shape: 0x710056F060 args: 0x1f0
// member: void (void* v, u64 capacity)
// refs: Alloc _ Move Dtor
// param Alloc: void (ArenaBufferHolder*, void**, size_t)
// param Move: void (void*, void*)
// param Dtor: void (void*)
// profile: hot
//
// ReserveSharedArena.h for Size-byte items with an out-of-line move constructor (Move) and destructor
// (Dtor).
#include "shapes/ArenaEmplaceBack.h"

void Free(void* ptr);  // 0x7100002A38

template <void (*Alloc)(ArenaBufferHolder*, void**, size_t), void (*Move)(void*, void*), void (*Dtor)(void*), int Size>
[[gnu::always_inline]] inline void ReserveArenaMoveDtor(void* vp, u64 capacity) {
    ArenaBlobVec<Size>* v = (ArenaBlobVec<Size>*)vp;
    if ((u64)(s64)v->capacity >= capacity)
        return;  // cold
    void* buf;
    Alloc(&v->holder, &buf, capacity * Size);
    u8* old = (u8*)v->data;
    if (v->size) {
        u8* dst = (u8*)buf;  // warm 50
        u8* end = old + (s64)v->size * Size;  // warm 50
#pragma clang loop unroll(disable)
        for (; old != end; old += Size, dst += Size)
            Move(dst, old);  // warm 50
        old = (u8*)v->data;  // cold
        if (s32 n = v->size) {  // warm 50
            u8* last = old + (s64)n * Size;  // warm 50
#pragma clang loop unroll(disable)
            for (; old != last; old += Size)
                Dtor(old);  // warm 50
            old = (u8*)v->data;  // cold
        }
    }
    if (v->holder.buffer == old)
        v->holder.buffer = v;
    else
        Free(old);  // warm
    v->data = (PushBlob<Size>*)buf;
    v->capacity = capacity;
}
