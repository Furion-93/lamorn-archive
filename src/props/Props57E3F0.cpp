// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps57E604(CInputStream& in) __asm__("Fn_710057E604");

AllocSize MeasureProps57E3F0(CInputStream& in) __asm__("Fn_710057E3F0");

// 0x710057E3F0
[[gnu::cold]] AllocSize MeasureProps57E3F0(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xBF7416F0:
            acc.AddPartRarest(MeasureProps57E604(in));  // count 500000000
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
