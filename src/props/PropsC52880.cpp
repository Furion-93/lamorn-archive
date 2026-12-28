// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of a 0x60-byte head followed by what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize PartC52880(CInputStream& in) __asm__("Fn_71004ECA88");

AllocSize MeasurePropsC52880(CInputStream& in) __asm__("fn_7100C52880");

// 0x7100C52880
[[gnu::cold]] AllocSize MeasurePropsC52880(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x7D2C6888:
            acc.AddPartRarest(PartC52880(in));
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
