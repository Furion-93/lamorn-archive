// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of a 0x50-byte head followed by what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize PartC870A0(CInputStream& in) __asm__("fn_71005C9870");

AllocSize MeasurePropsC870A0(CInputStream& in) __asm__("fn_7100C870A0");

// 0x7100C870A0
[[gnu::cold]] AllocSize MeasurePropsC870A0(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x2FA93C44:
            acc.AddPartRarest(PartC870A0(in));  // count 123456789
            break;
        default:
            in.Skip(size);  // count 3999
            break;
        }
    }
    u64 size = 0x50;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 4999
        size = ((0x50 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 4999
    }
    return {align, size};
}
