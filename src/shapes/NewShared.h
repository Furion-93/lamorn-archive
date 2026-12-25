#pragma once
// shape: 0x710007EE70 args: 0x58
// shape: 0x7101054B10 args: 0xa0
// shape: 0x7100386070 args: 0x18
// shape: 0x71010DD1C0 args: 0x90
// shape: 0x710025CB10 args: 0x78
// shape: 0x71010D13D0 args: 0xd0
// shape: 0x71010B1A30 args: 0xd8
// shape: 0x71010ACB10 args: 0xe8
// shape: 0x710110ABA0 args: 0xb0
// shape: 0x71010B2C70 args: 0x80
// shape: 0x71008D8DD0 args: 0x88
// shape: 0x7100588BD0 args: 0x68
// shape: 0x71010DEE60 args: 0xa8
// shape: 0x7101084E90 args: 0xe0
// shape: 0x71007AD7D0 args: 0x48
// shape: 0x71005EA350 args: 0x28
// shape: 0x7100063FA0 args: 0x20
// shape: 0x71008D4C50 args: 0x60
// shape: 0x71010B60E0 args: 0x1c8
// shape: 0x71010B5550 args: 0xc0
// shape: 0x7101094D50 args: 0x130
// shape: 0x710106ECD0 args: 0xb8
// shape: 0x71009181A0 args: 0x70
// shape: 0x7101189100 args: 0x128
// shape: 0x7101146210 args: 0xc8
// shape: 0x7101143170 args: 0x120
// shape: 0x71010B7070 args: 0x178
// shape: 0x71010B2450 args: 0x140
// shape: 0x71010AAEB0 args: 0x1e8
// shape: 0x71010A7C70 args: 0x188
// shape: 0x71010708C0 args: 0x98
// shape: 0x7101038110 args: 0x50
// shape: 0x71009D5930 args: 0x1b8
// shape: 0x710071E820 args: 0x110
// shape: 0x71006348B0 args: 0x200
// shape: 0x7101302060 args: 0x138
// shape: 0x71012ED830 args: 0x260
// shape: 0x71012C5FE0 args: 0x148
// shape: 0x71012B37A0 args: 0x230
// shape: 0x71012A6D80 args: 0x358
// shape: 0x71011BCE00 args: 0x158
// shape: 0x710118FEE0 args: 0x168
// shape: 0x7101182BD0 args: 0xf0
// shape: 0x7101171E40 args: 0x40
// shape: 0x710111E750 args: 0x228
// shape: 0x710110FD80 args: 0x1a8
// shape: 0x71010D7BD0 args: 0x170
// shape: 0x71010B7770 args: 0x180
// shape: 0x71010A49B0 args: 0x1a0
// shape: 0x71010A3A50 args: 0x1c0
// shape: 0x710108CCB0 args: 0x278
// shape: 0x7101064A50 args: 0x398
// shape: 0x7100A6E130 args: 0x118
// shape: 0x71009D52A0 args: 0xf8
// shape: 0x71009578A0 args: 0x3a8
// member: ShapeShared (void)
// refs: _ _ Vtbl Ctor
// param Ctor: void (u8*)
//
// make_shared: one heap block (Size bytes, "NA(0)") holds the control object (vtable, count 1) and the
// object at +0x10, which the constructor (out of line) builds; returns {object, control block}.
#include "memory/Alloc.h"
#include "shapes/AllocShared.h"

template <u8* Vtbl, void (*Ctor)(u8*), size_t Size>
[[gnu::always_inline]] inline ShapeShared NewShared() {
    u8* block = (u8*)operator new(Size, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = Vtbl;
    Ctor(block + 0x10);
    return {block + 0x10, block};
}
