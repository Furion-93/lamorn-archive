#pragma once
// shape: 0x71003C559C args: 0x20
// shape: 0x71007EAB38 args: 0x68
// shape: 0x7100A02C7C args: 0x18
// shape: 0x7100A098D8 args: 0x110
// shape: 0x7100A43418 args: 0x48
// shape: 0x7100B13B1C args: 0x120
// shape: 0x7100F47914 args: 8
// member: InlineVec24* (InlineVec24* self, InlineVec24* other)
// attrs: cold
// refs: _ Dtor
// param Dtor: void (void*)
//
// InlineVecMoveSized.h where the destructor loop is the rarest block (after the buffer handover).
#include "shapes/InlineVecMoveSized.h"

template <void (*Dtor)(void*), int Size>
[[gnu::always_inline]] inline InlineVec24* InlineVecMoveSizedC(InlineVec24* self, InlineVec24* other) {
    if (self == other)
        return self;
    u8* data = (u8*)self->data;
    if (self->size != 0) {
        for (u8 *p = data, *e = data + (s64)self->size * Size; p != e; p += Size)  // cold
            Dtor(p);  // cold
        data = (u8*)self->data;  // cold
    }
    self->size = 0;
    if ((u8*)self->buffer == data)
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
        other->buffer = other;  // warm 1
        self->buffer = ob;  // warm 1
    }
    self->size = other->size;
    self->capacity = other->capacity;
    self->data = other->data;
    other->size = 0;
    other->capacity = 0;
    other->data = nullptr;
    return self;
}
