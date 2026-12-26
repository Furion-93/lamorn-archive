#pragma once
// shape: 0x7100637170 args: 0x28
// shape: 0x7100A078F8 args: 0x30
// shape: 0x7100884470 args: 0x120
// shape: 0x71006F0290 args: 0x50
// shape: 0x710064E118 args: 0x48
// shape: 0x7100B464D0 args: 0xc
// shape: 0x71009E5FA8 args: 0x60
// shape: 0x7100985528 args: 0x108
// shape: 0x7100692368 args: 0x38
// shape: 0x710069C774 args: 0x40
// shape: 0x71006CC64C args: 0x40
// shape: 0x71006E22C4 args: 0x20
// shape: 0x71006FD5D4 args: 0x58
// shape: 0x7100728920 args: 0x38
// shape: 0x71007879CC args: 0x40
// shape: 0x71007AD900 args: 0x1a0
// shape: 0x7100822D00 args: 0x20
// shape: 0x71008EEA18 args: 0x68
// shape: 0x71008EEF70 args: 0x58
// shape: 0x710098ED80 args: 0x78
// shape: 0x710098F3CC args: 0x38
// shape: 0x71009ADD14 args: 0x38
// shape: 0x71009B26C0 args: 0x118
// shape: 0x71009B7BB8 args: 0x168
// shape: 0x71009C9B08 args: 0x40
// shape: 0x71009D2778 args: 0x118
// shape: 0x71009E6AEC args: 0x38
// shape: 0x71009E74E0 args: 0x250
// shape: 0x71009EDFBC args: 0x118
// shape: 0x71009EFAF8 args: 0x80
// shape: 0x71009F5B20 args: 0x68
// shape: 0x7100A01E50 args: 0x3a8
// shape: 0x7100A02484 args: 0x10
// shape: 0x7100A06E40 args: 0x58
// shape: 0x7100A15E60 args: 0x2e8
// shape: 0x7100A19CD0 args: 0x150
// shape: 0x7100A1BB28 args: 0xa8
// shape: 0x7100A5DE50 args: 0x38
// shape: 0x7100A7A9D0 args: 0x40
// shape: 0x7100A80C90 args: 0x68
// shape: 0x7100A8FA14 args: 0x138
// shape: 0x7100ACEB70 args: 0x38
// shape: 0x7100AECA98 args: 0x20
// shape: 0x7100AF47B4 args: 0x58
// shape: 0x7100AF9B84 args: 0x2c
// shape: 0x7100AFD88C args: 0x38
// shape: 0x7100B202EC args: 0x40
// shape: 0x7100FB80F8 args: 0x20
// shape: 0x7100FF8F28 args: 0x40
// shape: 0x7101237D2C args: 0x1c
// shape: 0x710123FC7C args: 0x34
// shape: 0x7100950BE0 args: 8
// member: InlineVec24* (InlineVec24* self, InlineVec24* other)
// attrs: cold
// refs: _ Dtor
// param Dtor: void (void*)
//
// InlineVecMove24 (InlineVecMove24.h) for other element sizes.
#include "shapes/InlineVecReserve24.h"

template <void (*Dtor)(void*), int Size>
[[gnu::always_inline]] inline InlineVec24* InlineVecMoveSized(InlineVec24* self, InlineVec24* other) {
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
