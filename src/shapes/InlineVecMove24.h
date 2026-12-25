#pragma once
// shape: 0x71007DE69C
// member: InlineVec24* (InlineVec24* self, InlineVec24* other)
// attrs: cold
// refs: _ Dtor
// param Dtor: void (void*)
// keep: mismatch
//
// Move assignment of the arena vector of 24-byte elements (InlineVecReserve24.h): destroy and free
// the own elements, take over the other's arena, buffer state and elements. Names are guesses.
// Mismatch: LLVM 19 shrink-wraps the prologue into the cold paths.
#include "shapes/InlineVecReserve24.h"

template <void (*Dtor)(void*)>
[[gnu::always_inline]] inline InlineVec24* InlineVecMove24(InlineVec24* self, InlineVec24* other) {
    if (self == other)
        return self;
    InlineVecElem24* data = self->data;
    if (self->size != 0) {
        for (InlineVecElem24 *p = data, *e = data + self->size; p != e; ++p)  // cold
            Dtor(p);  // cold
        data = self->data;  // cold
    }
    self->size = 0;
    if (self->buffer == data)
        self->buffer = self;
    else
        Free(data);  // warm 50
    self->arena = other->arena;
    self->buffer = nullptr;
    void* ob = other->buffer;
    if (!ob) {
        other->buffer = other;
    } else if (ob == other) {
        self->buffer = self;  // cold
    } else {
        other->buffer = other;  // cold
        self->buffer = ob;  // cold
    }
    self->size = other->size;
    self->capacity = other->capacity;
    self->data = other->data;
    other->size = 0;
    other->capacity = 0;
    other->data = nullptr;
    return self;
}
