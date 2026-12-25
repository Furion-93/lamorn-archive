#pragma once
// shape: 0x71005E8488
// member: InlineVec24* (InlineVec24* self, InlineVec24* other)
// refs: Clear _
// param Clear: void (InlineVec24*)
// profile: hot
//
// InlineVecMove24 (InlineVecMove24.h) of a vector whose elements Clear destroys (out of line):
// clear and free the own elements, take over the other's arena, buffer state and elements.
#include "shapes/InlineVecReserve24.h"

template <void (*Clear)(InlineVec24*)>
[[gnu::always_inline]] inline InlineVec24* InlineVecMoveClear(InlineVec24* self, InlineVec24* other) {
    if (self == other)
        return self;
    Clear(self);
    void* data = self->data;
    if (self->buffer == data)
        self->buffer = self;
    else
        Free(data);  // cold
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
