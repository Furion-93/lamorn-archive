// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710054C6A4(CInputStream& in) __asm__("Fn_710054C6A4");

AllocSize MeasureProps779F94(CInputStream& in) __asm__("Fn_7100779F94");

// 0x7100779F94
[[gnu::cold]] AllocSize MeasureProps779F94(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x6A1BA15E:
            acc.AddPartRarest(Fn_710054C6A4(in));  // count 200000000
            break;
        case 0xF5CAA637:
            acc.AddPartRarest(Fn_710054C6A4(in));  // count 200000000
            break;
        case 0x4AF332F5:
            acc.AddPartRarest(MeasureNothing41DBE0(in));  // count 200000000
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
