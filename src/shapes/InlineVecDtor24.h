#pragma once
// shape: 0x71005E57D8
// member: void (InlineVec24* self)
// attrs: cold
// refs: _ Dtor
// param Dtor: void (void*)
//
// Destructor of the arena vector of 24-byte elements (InlineVecReserve24.h): destroy the elements,
// free the buffer unless it is the arena one. Names are guesses.
#include "shapes/InlineVecReserve24.h"

template <void (*Dtor)(void*)>
[[gnu::always_inline]] inline void InlineVecDtor24(InlineVec24* self) {
    InlineVecElem24* data = self->data;
    if (self->size != 0) {
        for (InlineVecElem24 *p = data, *e = data + self->size; p != e; ++p)  // cold
            Dtor(p);  // cold
        data = self->data;  // cold
    }
    if (self->buffer == data)
        self->buffer = self;
    else
        Free(data);
}
