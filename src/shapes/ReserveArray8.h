#pragma once
// shape: 0x710000EF54
// member: void (ShapeVec8* vec, u64 count)
// refs: _ _ _
// attrs: cold
//
// Grows an array of 8-byte elements (PushBack8.h layout) to count: new[] with the usual tag (nothing
// for 0), copy the old elements, free the old buffer (the global Free). Every copy is identical (one
// function, the others become D). The function never ran in the original's profile.
#include "shapes/PushBack8.h"
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

[[gnu::always_inline]] inline void ReserveArray8(ShapeVec8* vec, u64 count) {
    if ((u64)vec->capacity >= count)
        return;
    u64* data;
    if (count * 8)
        data = (u64*)operator new[](count * 8, "NA(0)", nullptr);
    else
        data = nullptr;  // cold
    u64* src = vec->data;
    u64* end = vec->data + vec->size;
    for (u64* dst = data; src != end; ++src, ++dst)
        *dst = *src;
    Free(vec->data);
    vec->data = data;
    vec->capacity = count;
}
