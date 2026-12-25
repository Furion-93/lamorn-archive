#pragma once
// shape: 0x71001A59C8
// member: void (ShapeVec32* vec, const ShapeFunctor* value)
// refs: Grow
// param Grow: void (ShapeVec32*, s64)
// attrs: cold
//
// PushBackFunctor.h in a function that never ran in the original's profile (arguments stay in x19/x20,
// the grow is laid out after the return).
#include "shapes/PushBackFunctor.h"

template <void (*Grow)(ShapeVec32*, s64)>
[[gnu::always_inline]] inline void PushBackFunctorRare(ShapeVec32* vec, const ShapeFunctor* value) {
    if (vec->size >= vec->capacity)
        Grow(vec, vec->capacity == 0 ? 4 : vec->capacity * 2);  // cold
    ShapeFunctorCopy(&vec->data[vec->size++], *value);
}
