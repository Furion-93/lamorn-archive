// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71004ECA88(CInputStream& in) __asm__("Fn_71004ECA88");
AllocSize Fn_710067BA10(CInputStream& in) __asm__("Fn_710067BA10");

AllocSize MeasureProps67B820(CInputStream& in);

// 0x710067B820
[[gnu::cold]] AllocSize MeasureProps67B820(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x3826B691:
            acc.AddPartRarest(Fn_710067BA10(in));  // count 300000000
            break;
        case 0xAE98C24C:
            acc.AddPartRarest(Fn_71004ECA88(in));  // count 300000000
            break;
        default:
            in.Skip(size);  // count 10000000
            break;
        }
    }
    u64 size = 0x68;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 4999
        size = ((0x68 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 4999
    }
    return {align, size};
}
