#pragma once
// shape: 0x71006370F0 args: 0x28
// shape: 0x71006F01A0 args: 0x50
// shape: 0x710096CEA8 args: 0x30
// shape: 0x71008D23A0 args: 0x48
// shape: 0x71008843F0 args: 0x120
// shape: 0x7100AF9358 args: 0xc
// shape: 0x7100A09860 args: 0x110
// shape: 0x71009E5F30 args: 0x60
// shape: 0x71009854B0 args: 0x108
// shape: 0x71003C5528 args: 0x20
// shape: 0x7100592A34 args: 0xd0
// shape: 0x71005C6450 args: 0x1a0
// shape: 0x71006922F0 args: 0x38
// shape: 0x710069C6FC args: 0x40
// shape: 0x71006FD530 args: 0x58
// shape: 0x71007288A0 args: 0x38
// shape: 0x7100774840 args: 0x80
// shape: 0x71007DDFEC args: 0x20
// shape: 0x71007EAAC0 args: 0x68
// shape: 0x7100822C8C args: 0x20
// shape: 0x71008C73D0 args: 0x150
// shape: 0x71008DBF9C args: 0x20
// shape: 0x71008EE9A0 args: 0x68
// shape: 0x71008EEED0 args: 0x58
// shape: 0x71009017B0 args: 0x68
// shape: 0x7100939A3C args: 0x20
// shape: 0x710098ECE0 args: 0x78
// shape: 0x710098F350 args: 0x38
// shape: 0x7100998C4C args: 0x40
// shape: 0x71009ADC70 args: 0x38
// shape: 0x71009B25C0 args: 0x118
// shape: 0x71009B7B40 args: 0x168
// shape: 0x71009D26A0 args: 0x118
// shape: 0x71009E6A70 args: 0x38
// shape: 0x71009E7460 args: 0x250
// shape: 0x71009EDF40 args: 0x118
// shape: 0x71009EF91C args: 0x80
// shape: 0x71009F5A40 args: 0x68
// shape: 0x7100A01DB0 args: 0x3a8
// shape: 0x7100A022BC args: 0x10
// shape: 0x7100A06DA0 args: 0x58
// shape: 0x7100A15DB0 args: 0x2e8
// shape: 0x7100A1BA80 args: 0xa8
// shape: 0x7100A5DDD0 args: 0x38
// shape: 0x7100A8F700 args: 0x138
// shape: 0x7100A8F810 args: 0x40
// shape: 0x7100AB3268 args: 0x20
// shape: 0x7100AC7C70 args: 0x1c
// shape: 0x7100ADA7FC args: 0x34
// shape: 0x7100ADF57C args: 0x40
// shape: 0x7100AF9990 args: 0x2c
// shape: 0x7100AFD690 args: 0x38
// member: void (InlineVec24* self)
// attrs: cold
// refs: _ Dtor
// param Dtor: void (void*)
//
// InlineVecDtor24 (InlineVecDtor24.h) for other element sizes.
#include "shapes/InlineVecReserve24.h"

template <void (*Dtor)(void*), int Size>
[[gnu::always_inline]] inline void InlineVecDtorSized(InlineVec24* self) {
    u8* data = (u8*)self->data;
    if (self->size != 0) {
        for (u8 *p = data, *e = data + (s64)self->size * Size; p != e; p += Size)  // cold
            Dtor(p);  // cold
        data = (u8*)self->data;  // cold
    }
    if ((u8*)self->buffer == data)
        self->buffer = self;
    else
        Free(data);
}
