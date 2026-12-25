#pragma once
// shape: 0x71007DE76C
// member: void (InlineVec24* vec, u64 count)
// attrs: cold
// refs: Alloc _ Dtor
// param Alloc: void (InlineVec24*, void**, size_t)
// param Dtor: void (void*)
//
// Reserve of a vector of 24-byte elements whose first buffer comes from an arena (Alloc, an
// ArenaBufferSized instance): move the elements into the new buffer, destroy the old ones (Dtor),
// free the old buffer unless it was the arena one. Names are guesses. The data store comes before the
// capacity store: that gives n x19 and vec x20 like in the original.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct InlineVecElem24 {
    u64 a, b, c;
};

struct InlineVec24 {
    void* arena;            // 0x00
    void* buffer;           // 0x08, the arena buffer while it is in use
    s32 size;               // 0x10
    s32 capacity;           // 0x14
    InlineVecElem24* data;  // 0x18
};

template <void (*Alloc)(InlineVec24*, void**, size_t), void (*Dtor)(void*)>
[[gnu::always_inline]] inline void InlineVecReserve24(InlineVec24* vec, u64 count) {
    u64 n = count;
    if (n <= (u64)(s64)vec->capacity)
        return;
    void* buf;
    Alloc(vec, &buf, n * sizeof(InlineVecElem24));
    InlineVecElem24* old = vec->data;
    if (vec->size != 0) {
        InlineVecElem24* dst = (InlineVecElem24*)buf;  // cold
#pragma nounroll
        for (InlineVecElem24 *p = old, *e = old + vec->size; p != e; ++p, ++dst)  // cold
            *dst = *p;  // cold
        old = vec->data;  // cold
        if (vec->size != 0) {  // cold
            for (InlineVecElem24 *p = old, *e = old + vec->size; p != e; ++p)  // cold
                Dtor(p);  // cold
            old = vec->data;  // cold
        }
    }
    if (vec->buffer == old)
        vec->buffer = vec;
    else
        Free(old);  // warm 50
    vec->data = (InlineVecElem24*)buf;
    vec->capacity = (s32)n;
}
