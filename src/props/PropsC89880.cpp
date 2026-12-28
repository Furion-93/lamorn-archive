// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePropsC89880(CInputStream& in);

// 0x7100C89880
[[gnu::cold]] AllocSize MeasurePropsC89880(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xC11CA47D:
            acc.AddPartRare(MeasureNothing41DBE0(in));  // count 1000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    u64 size = 0x68;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 300000000
        size = ((0x68 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 300000000
    }
    return {align, size};
}
