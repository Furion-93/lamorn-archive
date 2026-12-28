// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71003A5260(CInputStream& in) __asm__("Fn_71003A5260");
AllocSize Fn_71003A5310(CInputStream& in) __asm__("Fn_71003A5310");

AllocSize MeasureProps3A56F4(CInputStream& in) __asm__("Fn_71003A56F4");

// 0x71003A56F4
[[gnu::cold]] AllocSize MeasureProps3A56F4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x52EBF0C3:
            acc.AddPartRarer(Fn_71003A5260(in));
            break;
        case 0x0717E617:
            acc.AddPartRarer(Fn_71003A5310(in));
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
