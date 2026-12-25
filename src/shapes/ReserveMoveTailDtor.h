#pragma once
// shape: 0x7100692438
// member: void (void* v, u64 capacity)
// refs: Alloc _ Move Dtor
// param Alloc: void (ArenaBufferHolder*, void**, size_t)
// param Move: void (void*, void*)
// param Dtor: void (void*)
// profile: hot
//
// ReserveArenaMoveDtor.h for 0x38-byte items whose move copies the first 0x14 bytes inline and moves
// the rest (+0x18) out of line (Move); Dtor destroys a whole item. Names are guesses. The asm use of
// dst after the call keeps LLVM 19 from folding the destination step into the head store (post-index).
#include "shapes/ArenaEmplaceBack.h"

void Free(void* ptr);  // 0x7100002A38

template <void (*Alloc)(ArenaBufferHolder*, void**, size_t), void (*Move)(void*, void*), void (*Dtor)(void*)>
[[gnu::always_inline]] inline void ReserveMoveTailDtor(void* vp, u64 capacity) {
    ArenaBlobVec<0x38>* v = (ArenaBlobVec<0x38>*)vp;
    if ((u64)(s64)v->capacity >= capacity)
        return;  // cold
    void* buf;
    Alloc(&v->holder, &buf, capacity * 0x38);
    u8* old = (u8*)v->data;
    if (v->size) {
        u8* dst = (u8*)buf;  // warm 50
        u8* end = old + (s64)v->size * 0x38;  // warm 50
#pragma clang loop unroll(disable)
        for (; old != end; old += 0x38, dst += 0x38) {
            __builtin_memcpy(dst, old, 0x14);  // warm 50
            Move(dst + 0x18, old + 0x18);  // warm 50
            asm volatile("" : : "r"(dst));  // warm 50
        }
        old = (u8*)v->data;  // cold
        if (s32 n = v->size) {  // warm 50
            u8* last = old + (s64)n * 0x38;  // warm 50
#pragma clang loop unroll(disable)
            for (; old != last; old += 0x38)
                Dtor(old);  // warm 50
            old = (u8*)v->data;  // cold
        }
    }
    if (v->holder.buffer == old)
        v->holder.buffer = v;
    else
        Free(old);  // warm
    v->data = (PushBlob<0x38>*)buf;
    v->capacity = capacity;
}
