#pragma once
// shape: 0x710051B7CC
// member: void (ShapeVec8* vec, const u32* a, const u32* b)
// refs: Grow
// param Grow: void (ShapeVec8*, s64)
//
// emplace_back(a, b) on a vector of {u32, u32} pairs: grow to twice the capacity (4 when empty) when
// full, then store both values.
#include "shapes/PushBack8.h"

template <void (*Grow)(ShapeVec8*, s64)>
[[gnu::always_inline]] inline void PushBackPair32(ShapeVec8* vec, const u32* a, const u32* b) {
    if (vec->size >= vec->capacity)
        Grow(vec, vec->capacity == 0 ? 4 : vec->capacity * 2);
    u32* slot = (u32*)&vec->data[vec->size++];
    slot[0] = *a;
    slot[1] = *b;
}
