// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of a 0x50-byte head followed by what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize PartCF8540(CInputStream& in) __asm__("fn_7100568890");

AllocSize MeasurePropsCF8540(CInputStream& in) __asm__("fn_7100CF8540");

// 0x7100CF8540
[[gnu::cold]] AllocSize MeasurePropsCF8540(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x27F7FD3E:
            acc.AddPartRare(PartCF8540(in));  // count 100000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    u64 size = 0x50;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 250000000
        size = ((0x50 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 250000000
    }
    return {align, size};
}
