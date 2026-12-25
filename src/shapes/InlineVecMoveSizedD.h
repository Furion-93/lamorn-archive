#pragma once
// shape: 0x7100A2942C args: 0x28
// shape: 0x7100606050 args: 0x70
// shape: 0x7100813928 args: 0x48
// shape: 0x71008400FC args: 0x80
// shape: 0x7100870FC8 args: 0x210
// shape: 0x71008878C4 args: 0x1c
// shape: 0x71008A7834 args: 0x30
// shape: 0x71008D0274 args: 0x18
// shape: 0x7100905E04 args: 0x24
// shape: 0x710090D6E4 args: 0x54
// shape: 0x710092A814 args: 0x40
// shape: 0x710095C008 args: 0xa8
// shape: 0x7100981F24 args: 0x18
// shape: 0x71009E26CC args: 0x20
// shape: 0x71009E2E8C args: 0x20
// shape: 0x71009FC12C args: 0x18
// shape: 0x7100A1AA6C args: 0x44
// shape: 0x7100A4C5CC args: 0x78
// shape: 0x7100A53C9C args: 0xe0
// shape: 0x7100A80B10 args: 0x40
// shape: 0x7100A82338 args: 0x80
// shape: 0x7100A843A8 args: 0x20
// shape: 0x7100A8F2D8 args: 0x40
// shape: 0x7100A9F6DC args: 0x38
// shape: 0x7100AA49B0 args: 0x18
// shape: 0x7100B281F8 args: 0x20
// shape: 0x7100B2A0B8 args: 0x60
// shape: 0x7100F3A608 args: 0x168
// shape: 0x7100F3AAC8 args: 0x50
// shape: 0x7100F99028 args: 0xc0
// shape: 0x7100FAABA8 args: 0x38
// shape: 0x7100FBC068 args: 0x14
// shape: 0x7100FC52A4 args: 0x40
// shape: 0x7100FCBB68 args: 0xc0
// shape: 0x7100FD7DB8 args: 0x74
// shape: 0x7100FE70D4 args: 0x10
// shape: 0x7100FEC0BC args: 0x78
// shape: 0x7100FFB4A8 args: 0xa0
// shape: 0x7101013BD4 args: 0x40
// shape: 0x7101023704 args: 0x20
// shape: 0x71010A5508 args: 0x18
// shape: 0x7101114D98 args: 0x50
// shape: 0x71011CB458 args: 0x130
// shape: 0x71011D1744 args: 0x10
// shape: 0x71011D42C8 args: 0x58
// shape: 0x71012E0408 args: 0x18
// shape: 0x710136AAB4 args: 0x20
// shape: 0x710136AE08 args: 0x30
// shape: 0x7100FE5FA0 args: 8
// member: InlineVec24* (InlineVec24* self, InlineVec24* other)
// refs: Dtor _
// param Dtor: void (void*)
// profile: hot
//
// InlineVecMoveSized.h where the destructor loop ran in the profile (it stays in line).
#include "shapes/InlineVecMoveSized.h"

template <void (*Dtor)(void*), int Size>
[[gnu::always_inline]] inline InlineVec24* InlineVecMoveSizedD(InlineVec24* self, InlineVec24* other) {
    if (self == other)
        return self;
    u8* data = (u8*)self->data;
    if (self->size != 0) {
#pragma clang loop unroll(disable)
        for (u8 *p = data, *e = data + (s64)self->size * Size; p != e; p += Size)
            Dtor(p);
        data = (u8*)self->data;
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
