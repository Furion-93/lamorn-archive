// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Measure5C172C(CInputStream& in) __asm__("_Z13Measure5C172CR12CInputStream");

AllocSize MeasureProps5C1514(CInputStream& in) __asm__("Fn_71005C1514");

// 0x71005C1514
[[gnu::cold]] AllocSize MeasureProps5C1514(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xA4E7AE43:
            acc.AddPartRarest(Measure5C172C(in));
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
