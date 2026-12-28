// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");

AllocSize MeasureProps8F00C4(CInputStream& in) __asm__("Fn_71008F00C4");

// 0x71008F00C4
[[gnu::cold]] AllocSize MeasureProps8F00C4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xB26BCE23:
            acc.AddPartRare(MeasureCurve(in));  // count 300000000
            break;
        case 0x4C886B62:
            acc.AddPartRare(MeasureProps4CDA68(in));  // count 300000000
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
