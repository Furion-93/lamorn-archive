// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");

AllocSize MeasureProps78D8A4(CInputStream& in) __asm__("Fn_710078D8A4");

// 0x710078D8A4
[[gnu::cold]] AllocSize MeasureProps78D8A4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadShortWide(in);
#pragma nounroll
    for (u16 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x1F1346C6:
            acc.AddPartRarest(MeasureTypedObject(in));  // count 623456789
            break;
        case 0x40169459:
            acc.AddPartRarest(MeasureProps4CDA68(in));  // count 38966049
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
