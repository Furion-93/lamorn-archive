// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100581628(CInputStream& in) __asm__("Fn_7100581628");
AllocSize Fn_7100734460(CInputStream& in) __asm__("Fn_7100734460");

AllocSize MeasureProps734270(CInputStream& in);

// 0x7100734270
[[gnu::cold]] AllocSize MeasureProps734270(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x0F926198:
            acc.AddPartRarest(Fn_7100581628(in));  // count 200000000
            break;
        case 0x7BDEB68A:
            acc.AddPartRarest(Fn_7100734460(in));  // count 200000000
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
    u64 size = 0x60;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 3999
        size = ((0x60 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 3999
    }
    return {align, size};
}
