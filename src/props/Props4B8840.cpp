// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize SkipPropsLoad4B8A54(CInputStream& in) __asm__("_Z19SkipPropsLoad4B8A54R12CInputStream");

AllocSize MeasureProps4B8840(CInputStream& in) __asm__("Fn_71004B8840");

// 0x71004B8840
[[gnu::cold]] AllocSize MeasureProps4B8840(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x3872B996:
            acc.AddPartRarest(SkipPropsLoad4B8A54(in));  // count 500000000
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
