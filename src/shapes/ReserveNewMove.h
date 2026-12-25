#pragma once
// shape: 0x71007BFB44 args: 40
// member: void (ShapeVec8* vec, u64 capacity)
// refs: _ _ MoveRange _
// param MoveRange: void (void*, void*, void*)
// profile: hot
//
// reserve(capacity) on a {size, capacity, data} vector of Size-byte items: a new[] buffer (none for
// 0), the items moved over (MoveRange(first, last, to)), the old buffer freed.
#include "shapes/PushBack8.h"
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

template <void (*MoveRange)(void*, void*, void*), int Size>
[[gnu::always_inline]] inline void ReserveNewMove(ShapeVec8* vec, u64 capacity) {
    if ((u64)(s64)vec->capacity >= capacity)
        return;  // cold
    u64 bytes = capacity * Size;
    void* buf = bytes ? operator new[](bytes, "NA(0)", nullptr) : nullptr;
    u8* data = (u8*)vec->data;
    MoveRange(data, data + (s64)vec->size * Size, buf);
    Free(vec->data);
    vec->data = (u64*)buf;
    vec->capacity = capacity;
}
