// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71003A5260(CInputStream& in) __asm__("Fn_71003A5260");
AllocSize Fn_71003A5310(CInputStream& in) __asm__("Fn_71003A5310");

AllocSize MeasureProps3A5020(CInputStream& in) __asm__("Fn_71003A5020");

// 0x71003A5020
[[gnu::cold]] AllocSize MeasureProps3A5020(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xC21D10D8:
            acc.AddPartRarest(Fn_71003A5260(in));
            break;
        case 0xDB363A7C:
            acc.AddPartRarest(Fn_71003A5310(in));
            break;
        default:
            SkipRare(in, size);  // count 100000000
            break;
        }
    }
    return acc;
}
