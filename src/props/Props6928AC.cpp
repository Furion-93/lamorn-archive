// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps692AEC(CInputStream& in) __asm__("Fn_7100692AEC");
AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasureProps6928AC(CInputStream& in) __asm__("Fn_71006928AC");

// 0x71006928AC
[[gnu::cold]] AllocSize MeasureProps6928AC(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x4A89F324:
            acc.AddPartRare(MeasureSkipArrays3A6A28(in));  // count 300000000
            break;
        case 0xEF741244:
            acc.AddPartRare(MeasureProps692AEC(in));  // count 300000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
