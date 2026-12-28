// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710054C6A4(CInputStream& in) __asm__("Fn_710054C6A4");
AllocSize Fn_710054CB84(CInputStream& in) __asm__("Fn_710054CB84");

AllocSize MeasureProps54C454(CInputStream& in) __asm__("Fn_710054C454");

// 0x710054C454
[[gnu::cold]] AllocSize MeasureProps54C454(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x9514E49A:
            acc.AddPartRarer(Fn_710054CB84(in));  // count 300000000
            break;
        case 0xDDCFA33B:
            acc.AddPartRarer(Fn_710054C6A4(in));  // count 300000000
            break;
        case 0xE0BDA879:
            acc.AddPartRarer(Fn_710054C6A4(in));
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
