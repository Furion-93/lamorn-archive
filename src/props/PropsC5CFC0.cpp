// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of a 0x48-byte head followed by what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize PartC5CFC0(CInputStream& in) __asm__("fn_7100568890");

AllocSize MeasurePropsC5CFC0(CInputStream& in) __asm__("fn_7100C5CFC0");

// 0x7100C5CFC0
[[gnu::cold]] AllocSize MeasurePropsC5CFC0(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x0E3005E9:
            acc.AddPartRarest(PartC5CFC0(in));
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
    u64 size = 0x48;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 3999
        size = ((0x48 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 3999
    }
    return {align, size};
}
