#pragma once
// shape: 0x7100ED5BE0 args: 0x40
// shape: 0x7100ED5C40 args: 0x80
// shape: 0x7100ED5740 args: 0xc0
// shape: 0x7100ED5C00 args: 0x100
// shape: 0x7100ED5DC0 args: 0x140
// shape: 0x7100ED5D40 args: 0x180
// shape: 0x7100ED5EC0 args: 0x1c0
// shape: 0x7100ED5BC0 args: 0x200
// shape: 0x7100ED5DA0 args: 0x2c0
// shape: 0x7100ED5F40 args: 0x240
// shape: 0x7100ED5DE0 args: 0x340
// shape: 0x7100ED9D80 args: 0x300
// shape: 0x7100ED5F20 args: 0x4c0
// shape: 0x7100ED5C20 args: 0x3c0
// shape: 0x7100ED64A0 args: 0x380
// shape: 0x7100EE0160 args: 0x440
// shape: 0x7100EDFBA0 args: 0x600
// shape: 0x7100EDA200 args: 0x500
// shape: 0x7100ED5CE0 args: 0x280
// shape: 0x710127E820 args: 0xc80
// shape: 0x7100EDFD80 args: 0xd40
// shape: 0x7100EDFB80 args: 0x540
// shape: 0x7100EDCCC0 args: 0x400
// shape: 0x7100ED9EC0 args: 0x6c0
// shape: 0x710127F8E0 args: 0xa40
// shape: 0x7100EE59C0 args: 0x680
// shape: 0x7100EE5240 args: 0x480
// shape: 0x7100EE42C0 args: 0x740
// shape: 0x7100EE0800 args: 0x640
// shape: 0x7100EE0320 args: 0xf00
// shape: 0x7100EDEF20 args: 0x700
// shape: 0x7100ED9E20 args: 0xac0
// shape: 0x7100ED6460 args: 0x7c0
// shape: 0x7100ED6100 args: 0xe00
// shape: 0x7101280E60 args: 0xe80
// shape: 0x71012805A0 args: 0x8c0
// shape: 0x710127FBA0 args: 0x940
// shape: 0x710127FA40 args: 0x780
// shape: 0x710127EAA0 args: 0xa80
// shape: 0x7100EE65A0 args: 0x880
// shape: 0x7100EE5640 args: 0x980
// shape: 0x7100EE0860 args: 0x9c0
// shape: 0x7100EDFC80 args: 0x840
// member: SizeAlign (u64 align, u64 size)
// refs:
//
// Layout of a record that grows by a 64-byte aligned part of Size bytes (a leaf: LayoutAppend.h's
// Inner): alignment at least 64, size so far rounded up to 64 plus Size.
#include "shapes/LayoutAppend.h"

template <u64 Size>
[[gnu::always_inline]] inline SizeAlign LayoutLeaf64(u64 align, u64 size) {
    return {align > 64 ? align : 64, ((size + 63) & ~(u64)63) + Size};
}
