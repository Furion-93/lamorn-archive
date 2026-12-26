// Reserve of a vector of 4-byte elements whose first buffer comes from an arena (Fn_71005368D0): copy
// the elements into the new buffer and free the old one unless it was the arena one (as
// InlineVecReserve24, src/shapes/InlineVecReserve24.h). Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct InlineVec4_536840 {
    void* arena;    // 0x00
    void* buffer;   // 0x08, the arena buffer while it is in use
    s32 size;       // 0x10
    s32 capacity;   // 0x14
    u32* data;      // 0x18
};

void ArenaAlloc536840(InlineVec4_536840* vec, void** out, size_t size) __asm__("Fn_71005368D0");  // 0x71005368D0

void InlineVecReserve536840(InlineVec4_536840* vec, u64 count);  // 0x7100536840

// 0x7100536840
void InlineVecReserve536840(InlineVec4_536840* vec, u64 count) {  // hot 100000
    u64 n = count;
    if (n <= (u64)(s64)vec->capacity)
        return;
    void* buf;
    ArenaAlloc536840(vec, &buf, n * sizeof(u32));
    u32* old = vec->data;
    if (vec->size != 0) {
        u32* dst = (u32*)buf;  // cold
#pragma nounroll
        for (u32 *p = old, *e = old + vec->size; p != e; ++p, ++dst)  // cold
            *dst = *p;  // cold
        old = vec->data;  // cold
    }
    if (vec->buffer == old)
        vec->buffer = vec;
    else
        Free(old);  // warm 50
    vec->data = (u32*)buf;
    vec->capacity = (s32)n;
}

void ArenaAlloc9D3BC0(InlineVec4_536840* vec, void** out, size_t size) __asm__("Fn_71009D3C50");  // 0x71009D3C50

void InlineVecReserve9D3BC0(InlineVec4_536840* vec, u64 count) __asm__("Fn_71009D3BC0");  // 0x71009D3BC0

// 0x71009D3BC0
void InlineVecReserve9D3BC0(InlineVec4_536840* vec, u64 count) {  // hot 100000
    u64 n = count;
    if (n <= (u64)(s64)vec->capacity)
        return;
    void* buf;
    ArenaAlloc9D3BC0(vec, &buf, n * sizeof(u32));
    u32* old = vec->data;
    if (vec->size != 0) {
        u32* dst = (u32*)buf;  // cold
#pragma nounroll
        for (u32 *p = old, *e = old + vec->size; p != e; ++p, ++dst)  // cold
            *dst = *p;  // cold
        old = vec->data;  // cold
    }
    if (vec->buffer == old)
        vec->buffer = vec;
    else
        Free(old);  // warm 50
    vec->data = (u32*)buf;
    vec->capacity = (s32)n;
}

void ArenaAllocB14100(InlineVec4_536840* vec, void** out, size_t size) __asm__("Fn_7100B14190");  // 0x7100B14190

void InlineVecReserveB14100(InlineVec4_536840* vec, u64 count) __asm__("Fn_7100B14100");  // 0x7100B14100

// 0x7100B14100
void InlineVecReserveB14100(InlineVec4_536840* vec, u64 count) {  // hot 100000
    u64 n = count;
    if (n <= (u64)(s64)vec->capacity)
        return;
    void* buf;
    ArenaAllocB14100(vec, &buf, n * sizeof(u32));
    u32* old = vec->data;
    if (vec->size != 0) {
        u32* dst = (u32*)buf;  // cold
#pragma nounroll
        for (u32 *p = old, *e = old + vec->size; p != e; ++p, ++dst)  // cold
            *dst = *p;  // cold
        old = vec->data;  // cold
    }
    if (vec->buffer == old)
        vec->buffer = vec;
    else
        Free(old);  // warm 50
    vec->data = (u32*)buf;
    vec->capacity = (s32)n;
}
