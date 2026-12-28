// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of a 0x78-byte head followed by what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize PartCF9680(CInputStream& in) __asm__("fn_71005A4948");

AllocSize MeasurePropsCF9680(CInputStream& in) __asm__("fn_7100CF9680");

// 0x7100CF9680
[[gnu::cold]] AllocSize MeasurePropsCF9680(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x1B9704B1:
            acc.AddPartRarest(PartCF9680(in));
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
    u64 size = 0x78;
    u64 align = 0x8;
    if (acc.mSize != 0) {
        align = acc.mAlign > 0x8 ? acc.mAlign : 0x8;  // count 10999
        size = ((0x78 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;  // count 10999
    }
    return {align, size};
}
