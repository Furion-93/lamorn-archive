#pragma once
// shape: 0x7100109CE4 args: 16
// member: void (void* vec, const void* value)
// refs: Copy Grow
// param Grow: void (void*, s64)
// param Copy: void (void*, const void*)
// profile: hot
// attrs: cold
//
// PushBackCopy.h where growing is a cold block after the tail call. `attrs: cold` keeps
// clang from shrink-wrapping, so both arguments stay in x19/x20 from the start.
#include "shapes/PushBackCopy.h"

template <void (*Copy)(void*, const void*), void (*Grow)(void*, s64), int Size>
[[gnu::always_inline]] inline void PushBackCopyRare(void* v, const void* value) {
    PushBlobVec<Size>* vec = (PushBlobVec<Size>*)v;
    if (vec->size >= vec->capacity)
        Grow(vec, vec->capacity == 0 ? 4 : vec->capacity * 2);  // cold
    Copy(&vec->data[vec->size++], value);
}
