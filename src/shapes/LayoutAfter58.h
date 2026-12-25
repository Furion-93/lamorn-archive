#pragma once
// shape: 0x7100690160 args: 0x58
// shape: 0x71006CA3C0 args: 0x78
// shape: 0x71006BB510 args: 0x68
// shape: 0x7100679270 args: 0x48
// shape: 0x7100735530 args: 0x60
// shape: 0x710077E820 args: 0x80
// shape: 0x7100722160 args: 0x70
// shape: 0x71007DEAF0 args: 0xc0
// shape: 0x71008DEC60 args: 0x140
// shape: 0x7100746520 args: 0x98
// shape: 0x710071E050 args: 0x50
// shape: 0x7100A854F0 args: 0xf8
// shape: 0x7100891D10 args: 0xa8
// shape: 0x71008223A0 args: 0x40
// shape: 0x71007EEB90 args: 0xa0
// shape: 0x7100791A10 args: 0xb0
// shape: 0x7100794730 args: 0x88
// shape: 0x71007871A0 args: 0xf0
// shape: 0x710073C2E0 args: 0x108
// shape: 0x71006628D0 args: 0x148
// shape: 0x71007917F0 args: 0x150
// shape: 0x71007479D0 args: 0x90
// shape: 0x710093BB70 args: 0xd0
// shape: 0x7101145F00 args: 0xe8
// shape: 0x7100992A20 args: 0x130
// shape: 0x710098B850 args: 0x138
// shape: 0x7100944D50 args: 0xd8
// shape: 0x71009216E0 args: 0xb8
// shape: 0x710090FE80 args: 0x168
// shape: 0x7100842B70 args: 0x100
// shape: 0x71007D5CD0 args: 0x160
// shape: 0x71006F9C70 args: 0xe0
// shape: 0x7100AC6500 args: 0x228
// shape: 0x71009F1A50 args: 0x250
// shape: 0x7100955DF0 args: 0x158
// shape: 0x710081FD80 args: 0x248
// shape: 0x7100815280 args: 0x1a8
// shape: 0x710073F5C0 args: 0x180
// shape: 0x710058DEE0 args: 0xc8
// shape: 0x71012F3F50 args: 0x220
// shape: 0x71012B6320 args: 0x170
// shape: 0x71011A8370 args: 0x218
// shape: 0x710110F9D0 args: 0x1c8
// shape: 0x71010A4610 args: 0x1c0
// shape: 0x71010A36F0 args: 0x1e0
// shape: 0x7100B1BD60 args: 0x280
// shape: 0x7100AECD90 args: 0x2c8
// shape: 0x7100A9E650 args: 0x378
// shape: 0x7100A84F30 args: 0x338
// shape: 0x7100A7DF80 args: 0x1a0
// shape: 0x7100A7DDE0 args: 0x198
// shape: 0x7100A7B9C0 args: 0x178
// shape: 0x7100A485E0 args: 0x208
// shape: 0x71009C3120 args: 0x318
// shape: 0x710099D7D0 args: 0x1e8
// shape: 0x7100969970 args: 0x258
// shape: 0x7100941A00 args: 0x268
// shape: 0x7100940F10 args: 0x230
// shape: 0x7100926F60 args: 0x120
// shape: 0x710090A280 args: 0x128
// shape: 0x71008C5B10 args: 0x110
// shape: 0x7100839730 args: 0x188
// shape: 0x71007C5B00 args: 0x298
// member: LayoutSize ()
// refs: Inner
// param Inner: LayoutSize ()
//
// {alignment, size} of a Head-byte head (0x58 and others) followed by a part whose layout Inner returns: the part at
// the head's end rounded up to its alignment, at least 8-byte aligned; {8, Head} without a part.
// The results are two locals declared size first: the phis (and the csel after early if-conversion)
// then come in the original's order, size first.
#include "types.h"

struct LayoutSize {
    u64 align;
    u64 size;
};

template <LayoutSize (*Inner)(), u64 Head>
[[gnu::always_inline]] inline LayoutSize LayoutAfter58() {
    LayoutSize r = Inner();
    u64 size;
    u64 align;
    if (r.size == 0) {
        size = Head;
        align = 8;
    } else {
        align = r.align > 8 ? r.align : 8;
        size = ((r.align + Head - 1) & -r.align) + r.size;
    }
    return {align, size};
}
