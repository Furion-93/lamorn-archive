// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasureProps772254(CInputStream& in) __asm__("Fn_7100772254");

// 0x7100772254
[[gnu::cold]] AllocSize MeasureProps772254(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x3FEE53E1:
            acc.AddPartRarest(MeasureSkipArrays3A6A28(in));  // count 1000000
            break;
        case 0x322B2B5A:
            acc.AddPartRarest(MeasureNothing41DBE0(in));  // count 1000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
