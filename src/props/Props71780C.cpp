// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100545BF8(CInputStream& in) __asm__("Fn_7100545BF8");

AllocSize MeasureProps71780C(CInputStream& in) __asm__("Fn_710071780C");

// 0x710071780C
[[gnu::cold]] AllocSize MeasureProps71780C(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xED5F6939:
            acc.AddPartRarer(Fn_7100545BF8(in));
            break;
        case 0xB0F2991F:
            acc.AddPartRarer(Fn_7100545BF8(in));
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
