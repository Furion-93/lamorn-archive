#pragma once
// shape: 0x71006E20EC args: 32
// shape: 0x71006CC5AC args: 64
// shape: 0x71005E0800 args: 8
// member: void (InlineVec24* self)
// refs: Dtor _
// param Dtor: void (void*)
// profile: hot
// keep: mismatch
//
// InlineVecDtorSizedD.h where the destructor loop is a cold block too (between the return and the
// tail call to Free). Status M: the original keeps self in x19 from the start (docs/compiler.md, kein
// Aufteilen).
#include "shapes/InlineVecDtorSizedD.h"

template <void (*Dtor)(void*), int Size>
[[gnu::always_inline]] inline void InlineVecDtorSizedE(InlineVec24* self) {
    u8* data = (u8*)self->data;
    if (self->size != 0) {
#pragma clang loop unroll(disable)
        for (u8 *p = data, *e = data + (s64)self->size * Size; p != e; p += Size)  // cold
            Dtor(p);  // cold
        data = (u8*)self->data;  // cold
    }
    if ((u8*)self->buffer == data)
        self->buffer = self;
    else
        Free(data);  // cold
}
