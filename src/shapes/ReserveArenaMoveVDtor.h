#pragma once
// shape: 0x71003FB2A4 args: 0x58
// shape: 0x71003FAFBC args: 0x68
// member: void (void* v, u64 capacity)
// refs: _ _ _ _ Move
// param Move: void (void*, void*)
// profile: hot
// keep: mismatch
//
// ReserveArenaMoveDtor.h with the arena allocation inline (the heap path cold), items with a virtual
// destructor (vtable slot 0) and the old buffer freed through its heap (HeapFree). Names are guesses.
// Status M: the arena bump adds the size as `add x9, x0, x9`, the original as `add x9, x9, x0` (Opaque
// variants move the add instead).
#include "shapes/ReserveArenaMoveDtor.h"
#include "util/Heap.h"

struct VDtorItem {
    virtual void Dtor();
};

template <void (*Move)(void*, void*), int Size>
[[gnu::always_inline]] inline void ReserveArenaMoveVDtor(void* vp, u64 capacity) {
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
        arena->used = (uintptr_t)(p + (arena->used - (uintptr_t)cur)) + bytes;
        v->holder.buffer = buf;
    } else
        buf = operator new[](bytes, "NA(0)", nullptr);  // warm 450
    u8* old = (u8*)v->data;
    if (v->size) {
        u8* dst = (u8*)buf;  // warm 300
        u8* end = old + (s64)v->size * Size;  // warm 300
#pragma clang loop unroll(disable)
        for (; old != end; old += Size, dst += Size)
            Move(dst, old);  // warm 300
        old = (u8*)v->data;  // warm 300
        if (s32 n = v->size) {  // warm 300
            u8* last = old + (s64)n * Size;  // warm 300
#pragma clang loop unroll(disable)
            for (; old != last; old += Size)
                ((VDtorItem*)old)->Dtor();  // warm 300
            old = (u8*)v->data;  // warm 300
        }
    }
    if (v->holder.buffer == old)
        v->holder.buffer = v;
    else
        HeapFree(old);  // warm 500
    v->data = (PushBlob<Size>*)buf;
    v->capacity = capacity;
}
