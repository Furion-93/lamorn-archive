#pragma once
// shape: 0x71003C48B0 args: 32
// shape: 0x710066BDC8 args: 24
// shape: 0x71005F1354 args: 0x28
// shape: 0x710062FD58 args: 0x38
// member: void (void* self)
// refs: Ctor Grow
// param Ctor: void (void*)
// param Grow: void (void*, s64)
// profile: hot
// attrs: cold
//
// emplace_back() on an arena vector (ArenaVecAssign.h layout, Size-byte elements): grow when full
// (rare), then construct the new element in place (Ctor, tail call). [[gnu::cold]] (attrs) with the hot profile keeps
// self in x19 from the start like the original (no shrink-wrapping of the hot path).
#include "shapes/ArenaBuffer.h"
#include "shapes/PushBackCopy.h"

template <int Size>
struct ArenaBlobVec {
    ArenaBufferHolder holder;  // 0x00
    s32 size;                  // 0x10
    s32 capacity;              // 0x14
    PushBlob<Size>* data;      // 0x18
};

template <void (*Ctor)(void*), void (*Grow)(void*, s64), int Size>
[[gnu::always_inline]] inline void ArenaEmplaceBack(void* self) {
    ArenaBlobVec<Size>* vec = (ArenaBlobVec<Size>*)self;
    if (vec->size >= vec->capacity)
        Grow(vec, vec->capacity == 0 ? 4 : vec->capacity * 2);  // cold
    Ctor(&vec->data[vec->size++]);
}
