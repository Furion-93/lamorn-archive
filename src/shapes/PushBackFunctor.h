#pragma once
// shape: 0x71002FC7DC
// member: void (ShapeVec32* vec, const ShapeFunctor* value)
// refs: Grow
// param Grow: void (ShapeVec32*, s64)
// profile: hot
//
// push_back of a 32-byte element (PushBack8.h layout): grow (Grow, out of line) to twice the capacity
// (4 when empty) when full, then copy-construct the element in place. The element looks like a small
// callable: when it has a handler (+0x18), its first word points at the element itself.
#include "shapes/PushBack8.h"

struct ShapeFunctor {
    void* self;      // 0x00
    struct { u64 a, b; } data;  // 0x08, copied as one
    void* handler;   // 0x18
};

// the copy constructor: value-initialized, then copied
[[gnu::always_inline]] inline void ShapeFunctorCopy(ShapeFunctor* dst, const ShapeFunctor& other) {
    *dst = ShapeFunctor{};
    dst->self = other.self;
    dst->data = other.data;
    dst->handler = other.handler;
    if (dst->handler)
        dst->self = dst;  // cold
}

struct ShapeVec32 {
    s32 size;            // 0x00
    s32 capacity;        // 0x04
    ShapeFunctor* data;  // 0x08
};

template <void (*Grow)(ShapeVec32*, s64)>
[[gnu::always_inline]] inline void PushBackFunctor(ShapeVec32* vec, const ShapeFunctor* value) {
    if (vec->size >= vec->capacity)
        Grow(vec, vec->capacity == 0 ? 4 : vec->capacity * 2);
    ShapeFunctorCopy(&vec->data[vec->size++], *value);
}
