#pragma once
// shape: 0x710056EF90 args: 0x1f0
// shape: 0x71006E4870 args: 0x130
// shape: 0x7100718434 args: 0x20
// shape: 0x71007A0334 args: 0x40
// shape: 0x7100857404 args: 0x20
// shape: 0x710086CAD4 args: 0x48
// shape: 0x71008FF8D0 args: 0x88
// shape: 0x710091F8A8 args: 0x38
// shape: 0x710094838C args: 0x38
// shape: 0x71009BCC2C args: 0x78
// shape: 0x71009C2D90 args: 0x30
// shape: 0x7100A725A0 args: 0x30
// shape: 0x7100A79F0C args: 0x20
// shape: 0x7100AB7854 args: 0x18
// shape: 0x7100AE4404 args: 0x18
// shape: 0x7100AE5FBC args: 0x38
// shape: 0x7100AF858C args: 0x50
// shape: 0x7100B00B6C args: 0x58
// shape: 0x7100B02070 args: 0x30
// shape: 0x7100B1F038 args: 0x20
// shape: 0x7100B20C18 args: 0x44
// shape: 0x7100B29A8C args: 0x20
// shape: 0x7100B2C1BC args: 0x120
// member: InlineVec24* (InlineVec24* self, InlineVec24* other)
// attrs: cold
// refs: Dtor _
// param Dtor: void (void*)
//
// InlineVecMoveSized.h where freeing the old buffer was rarer than destroying items (its block comes
// after the destructor loop).
#include "shapes/InlineVecMoveSized.h"

template <void (*Dtor)(void*), int Size>
[[gnu::always_inline]] inline InlineVec24* InlineVecMoveSizedB(InlineVec24* self, InlineVec24* other) {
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
