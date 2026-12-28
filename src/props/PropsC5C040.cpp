// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71004ECA88(CInputStream& in) __asm__("Fn_71004ECA88");

AllocSize MeasurePropsC5C040(CInputStream& in);  // 0x7100C5C040

// 0x7100C5C040
[[gnu::cold]] AllocSize MeasurePropsC5C040(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x96803382:
            acc.AddPartRarest(Fn_71004ECA88(in));
            break;
        default:
            SkipRare(in, size);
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
