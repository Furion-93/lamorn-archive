// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps60F730(CInputStream& in) __asm__("Fn_710060F730");
AllocSize MeasureProps60F944(CInputStream& in) __asm__("Fn_710060F944");

AllocSize MeasureProps60F4E4(CInputStream& in) __asm__("Fn_710060F4E4");

// 0x710060F4E4
[[gnu::cold]] AllocSize MeasureProps60F4E4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x78D66736:
            acc.AddPartRarer(MeasureProps60F730(in));  // count 500000000
            break;
        case 0x1717AE12:
            acc.AddPartRarer(MeasureProps60F944(in));  // count 500000000
            break;
        case 0x39B8267D:
            acc.AddPartRarer(MeasureProps60F730(in));  // count 500000000
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
