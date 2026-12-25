#pragma once
// shape: 0x71008EF040 args: 0x58
// shape: 0x71007EAC08 args: 0x68
// shape: 0x71009B2790 args: 0x118
// shape: 0x710095C0D4 args: 0xa8
// shape: 0x7100A8F8A8 args: 0x138
// shape: 0x7100A15F30 args: 0x2e8
// shape: 0x7100A01F20 args: 0x3a8
// shape: 0x71009B7C88 args: 0x168
// shape: 0x71007AD9D0 args: 0x1a0
// member: void (InlineVecN* vec, u64 count)
// refs: Alloc _ Move Dtor
// param Alloc: void (InlineVecN*, void**, size_t)
// param Move: void (void* dst, void* src)
// param Dtor: void (void*)
// profile: hot
//
// InlineVecReserve24.h for elements of Size bytes with a constructor of their own: the elements are
// constructed in the new buffer from the old ones (Move), the old ones destroyed (Dtor), the old
// buffer freed unless it was the arena one. Names are guesses. As there, the data store comes
// before the capacity store (n in x19, vec in x20), and the copy loop walks typed elements (with
// u8 pointers the load of the new buffer is scheduled after the size constant).
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct InlineVecN {
    void* arena;   // 0x00
    void* buffer;  // 0x08, the arena buffer while it is in use
    s32 size;      // 0x10
    s32 capacity;  // 0x14
    u8* data;      // 0x18
};

template <void (*Alloc)(InlineVecN*, void**, size_t), void (*Move)(void*, void*), void (*Dtor)(void*),
          size_t Size>
[[gnu::always_inline]] inline void InlineVecReserveN(InlineVecN* vec, u64 count) {
    struct Elem {
        u8 bytes[Size];
    };
    u64 n = count;
    if (n <= (u64)(s64)vec->capacity)
        return;
    void* buf;
    Alloc(vec, &buf, n * Size);
    u8* old = vec->data;
    if (vec->size != 0) {
        Elem* dst = (Elem*)buf;  // cold
        for (Elem *p = (Elem*)old, *e = (Elem*)old + vec->size; p != e; ++p, ++dst)  // cold
            Move(dst, p);  // cold
        old = vec->data;  // cold
        if (vec->size != 0) {  // cold
            for (u8 *p = old, *e = old + (s64)vec->size * Size; p != e; p += Size)  // cold
                Dtor(p);  // cold
            old = vec->data;  // cold
        }
    }
    if (vec->buffer == old)
        vec->buffer = vec;
    else
        Free(old);  // warm 1
    vec->data = (u8*)buf;
    vec->capacity = (s32)n;
}
