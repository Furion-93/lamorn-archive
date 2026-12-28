// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps5C1514(CInputStream& in) __asm__("Fn_71005C1514");

AllocSize MeasureProps5C12FC(CInputStream& in) __asm__("Fn_71005C12FC");

// 0x71005C12FC
[[gnu::cold]] AllocSize MeasureProps5C12FC(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x0237E92D:
            acc.AddPartRarest(MeasureProps5C1514(in));
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
