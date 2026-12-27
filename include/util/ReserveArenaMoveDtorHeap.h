#pragma once
// ReserveArenaMoveVDtor.h for Size-byte items with an out-of-line destructor (Dtor). Names are guesses.
#include "shapes/ReserveArenaMoveDtor.h"
#include "util/Heap.h"

template <void (*Move)(void*, void*), void (*Dtor)(void*), int Size>
[[gnu::always_inline]] inline void ReserveArenaMoveDtorHeap(void* vp, u64 capacity) {  // hot 1000000
    ArenaBlobVec<Size>* v = (ArenaBlobVec<Size>*)vp;
    if ((u64)(s64)v->capacity >= capacity)
        return;
    size_t bytes = capacity * Size;
    void* buf;
    ShapeArena* arena;
    if (!v->holder.buffer && (arena = v->holder.arena) && arena->capacity - arena->used >= bytes) {
        u8* cur = arena->base + arena->used;
        u8* p = (u8*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        buf = p;
        arena->used = (uintptr_t)(p + bytes) + (arena->used - (uintptr_t)cur);
        v->holder.buffer = buf;
    } else
        buf = operator new[](bytes, "NA(0)", nullptr);  // warm 450000
    u8* old = (u8*)v->data;
    if (v->size) {
        u8* dst = (u8*)buf;  // warm 1
        u8* end = old + (s64)v->size * Size;  // warm 1
#pragma clang loop unroll(disable)
        for (; old != end; old += Size, dst += Size)
            Move(dst, old);  // warm 1
        old = (u8*)v->data;  // warm 1
        if (s32 n = v->size) {  // warm 1
            u8* last = old + (s64)n * Size;  // warm 1
#pragma clang loop unroll(disable)
            for (; old != last; old += Size)
                Dtor(old);  // warm 1
            old = (u8*)v->data;  // warm 1
        }
    }
    if (v->holder.buffer == old)
        v->holder.buffer = v;
    else
        HeapFree(old);  // warm 500000
    v->data = (PushBlob<Size>*)buf;
    v->capacity = capacity;
}
