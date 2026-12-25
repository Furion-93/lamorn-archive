#pragma once
// shape: 0x7100042C90
// member: void (ShapeVec8* vec, const u64* value)
// refs: Grow
// param Grow: void (ShapeVec8*, s64)
//
// push_back of an 8-byte element: grow (Grow, out of line) to twice the capacity (4 when empty) when
// full, then append.
#include "types.h"

struct ShapeVec8 {
    s32 size;       // 0x00
    s32 capacity;   // 0x04
    u64* data;      // 0x08
};

template <void (*Grow)(ShapeVec8*, s64)>
[[gnu::always_inline]] inline void PushBack8(ShapeVec8* vec, const u64* value) {
    if (vec->size >= vec->capacity)
        Grow(vec, vec->capacity == 0 ? 4 : vec->capacity * 2);
    u64* slot = &vec->data[vec->size++];
    *slot = *value;
}
