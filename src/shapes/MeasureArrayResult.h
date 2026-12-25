#pragma once
// shape: 0x71004264F0 args: 0x44, 4
// shape: 0x71004B8B10 args: 0x24, 4
// shape: 0x710053F4D0 args: 0x20, 8
// shape: 0x7100675290 args: 0x28, 4
// shape: 0x71006796F0 args: 0x28, 8
// shape: 0x710070F310 args: 0x1f0, 8
// shape: 0x7100746380 args: 0x70, 8
// shape: 0x71007476A0 args: 0x18, 4
// shape: 0x7100759460 args: 0x50, 8
// shape: 0x7100759520 args: 0x40, 8
// shape: 0x71007916A0 args: 0x68, 8
// shape: 0x710079F040 args: 0x20, 4
// shape: 0x710079F4C0 args: 0x1a0, 8
// shape: 0x71007A4C00 args: 0x130, 8
// shape: 0x71007AE0A0 args: 0x18, 8
// shape: 0x71007D96A0 args: 0x38, 8
// shape: 0x71007F5A20 args: 0x48, 8
// shape: 0x7100893010 args: 0x80, 8
// shape: 0x7100896CA0 args: 0x58, 8
// shape: 0x71008AFF50 args: 0x120, 8
// shape: 0x71009300F0 args: 0x118, 8
// shape: 0x7100991830 args: 0x1c, 4
// shape: 0x71009BAB10 args: 0x88, 8
// shape: 0x71009C3F30 args: 0x30, 8
// shape: 0x71009C49F0 args: 0x54, 4
// shape: 0x71009C4AB0 args: 0x108, 8
// shape: 0x71009F9D70 args: 0x60, 8
// shape: 0x7100A09D20 args: 0x78, 8
// shape: 0x7100A13DF0 args: 0x40, 4
// shape: 0x7100A13FC0 args: 0xa8, 8
// shape: 0x7100A17C30 args: 0x80, 4
// shape: 0x7100A45B80 args: 0x2e8, 8
// shape: 0x7100A57AB0 args: 0x50, 4
// shape: 0x7100A66510 args: 0x250, 8
// shape: 0x7100A6AAC0 args: 0x38, 4
// shape: 0x7100A7AD00 args: 0x3a8, 8
// shape: 0x7100A925A0 args: 0x34, 4
// shape: 0x7100CE4E50 args: 0x2c, 4
// shape: 0x7100CE7140 args: 0x138, 8
// shape: 0x7100F3AD00 args: 0x168, 8
// shape: 0x7100F992B0 args: 0xc0, 8
// shape: 0x7100FBC2A0 args: 0x14, 4
// shape: 0x7100FD8000 args: 0x74, 4
// shape: 0x7100FFB750 args: 0xa0, 8
// shape: 0x71007E5C10 args: 0x8, 4
// member: AllocSize (AllocSize* acc, CInputStream& in)
// refs: _ Measure
// param Measure: AllocSize (CInputStream&)
// profile: hot 1000000
//
// MeasureElemArrayResult (src/stream/MeasureElemArray.cpp) for other element types: the array grows the
// running {alignment, size} by count * Size (Align-aligned), then every element's own data is measured
// and appended with its alignment; returns the total. The loop never ran in the original's profile.
// The count stays in a stack slot around the call like in the original only with `hot 1000000` on both the
// definition (profile line) and the ReadLong line.
#include "game/PropertySize.h"

template <AllocSize (*Measure)(CInputStream&), u64 Size, u64 Align>
[[gnu::always_inline]] inline AllocSize MeasureArrayResult(AllocSize* acc, CInputStream& in) {
    u32 count = in.ReadLong();  // hot 1000000
    if (count != 0) {
        acc->mAlign = acc->mAlign > Align ? acc->mAlign : Align;  // cold
        acc->mSize = ((acc->mSize + Align - 1) & ~(Align - 1)) + (u64)count * Size;  // cold
        do {
            AllocSize s = Measure(in);  // cold
            u64 align = acc->mAlign;  // cold
            u64 size;  // cold
            if (s.mSize != 0) {  // cold
                align = align > s.mAlign ? align : s.mAlign;  // cold
                size = ((s.mAlign + acc->mSize - 1) & -s.mAlign) + s.mSize;  // cold
            } else {
                size = acc->mSize;  // warm 100
            }
            acc->mAlign = align;  // cold
            acc->mSize = size;  // cold
        } while (--count != 0);  // cold
    }
    return *acc;
}
