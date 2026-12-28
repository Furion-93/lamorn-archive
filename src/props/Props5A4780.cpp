// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of a 0x50-byte head followed by what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Measure5A4780Part(CInputStream& in) __asm__("Fn_71005A4948");

AllocSize MeasureProps5A4780(CInputStream& in);

// 0x71005A4780
[[gnu::cold]] AllocSize MeasureProps5A4780(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xBC21E754:
            acc.AddPartRarest(Measure5A4780Part(in));  // count 3000000000
            break;
        default:
            in.Skip(size);  // count 100000000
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
