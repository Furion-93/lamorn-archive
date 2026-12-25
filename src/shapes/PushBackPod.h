#pragma once
// shape: 0x7100DB5624 args: 240
// member: void (void* vec, const void* value)
// refs: Grow _
// profile: hot
// param Grow: void (void*, s64)
//
// PushBack8.h for a plain element of Size bytes (an inline copy; the originals that call memcpy out of line keep the constant in one register, not matched yet).
#include "shapes/PushBackCopy.h"

template <void (*Grow)(void*, s64), int Size>
[[gnu::always_inline]] inline void PushBackPod(void* v, const void* value) {  // hot 10000
    PushBlobVec<Size>* vec = (PushBlobVec<Size>*)v;
    if (vec->size >= vec->capacity)
        Grow(vec, vec->capacity == 0 ? 4 : vec->capacity * 2);
    __builtin_memcpy(&vec->data[vec->size++], value, Size);
}
