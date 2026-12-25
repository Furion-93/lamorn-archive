#pragma once
// shape: 0x71006E7910 args: 0x20
// shape: 0x7100751210 args: 0x40
// shape: 0x710084FE50 args: 8
// shape: 0x7100A19800 args: 0x10
// shape: 0x710084EAD0 args: 0x80
// shape: 0x71009B03E0 args: 4
// shape: 0x71005BC540 args: 0x18
// shape: 0x71007450B0 args: 0x28
// shape: 0x71008025A0 args: 0x38
// shape: 0x7100997110 args: 0x30
// shape: 0x71008A9AB0 args: 0x58
// shape: 0x7100751280 args: 0x50
// shape: 0x710053C590 args: 0x68
// shape: 0x7100745130 args: 0x78
// shape: 0x710050AAD0 args: 0x44
// shape: 0x7100F98580 args: 0xc0
// shape: 0x71009DA090 args: 0x60
// shape: 0x71009CEEE0 args: 0x118
// shape: 0x71009732B0 args: 0x168
// shape: 0x71008FB460 args: 0x48
// shape: 0x7100882380 args: 0x120
// shape: 0x7100703EE0 args: 0x130
// shape: 0x7100FFB090 args: 0xa0
// shape: 0x7100FD79C0 args: 0x74
// shape: 0x7100FBA190 args: 0x14
// shape: 0x7100F4DDF0 args: 0xc
// shape: 0x7100A94F90 args: 0x250
// shape: 0x7100A806D0 args: 0x34
// shape: 0x7100A7B1F0 args: 0x3a8
// shape: 0x7100A6CAA0 args: 0x110
// shape: 0x7100A69BF0 args: 0x2e8
// shape: 0x7100A588F0 args: 0x1c
// shape: 0x7100A57EE0 args: 0xa8
// shape: 0x71009D10C0 args: 0x54
// shape: 0x710099A300 args: 0x150
// shape: 0x710097B6B0 args: 0x88
// shape: 0x7100762930 args: 0x1a0
// shape: 0x71007451B0 args: 0xe0
// member: void (ShapeVec* vec, void* a, void* b)
// refs: Count Grow Construct
// param Count: u32 (ShapeVec*, void*, void*, s32)
// param Grow: void (ShapeVec*)
// param Construct: void (void*, void*, void*)
//
// Appends Count(...) elements (Size bytes each) to a vector: per element grow by one (Grow, out of
// line) and construct the new last element from a and b.
#include "types.h"

struct ShapeVec {
    u64 unk00;
    u64 unk08;
    s32 size;   // 0x10
    u32 unk14;
    u8* data;   // 0x18
};

template <u32 (*Count)(ShapeVec*, void*, void*, s32), void (*Grow)(ShapeVec*),
          void (*Construct)(void*, void*, void*), s64 Size>
[[gnu::always_inline]] inline void AppendCount(ShapeVec* vec, void* a, void* b) {
    for (u32 n = Count(vec, a, b, vec->size); n != 0; n--) {
        Grow(vec);
        Construct(vec->data + vec->size * Size - Size, a, b);
    }
}
