// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps7DEB34(CInputStream& in) __asm__("Fn_71007DEB34");

// 0x71007DEB34
[[gnu::cold]] AllocSize MeasureProps7DEB34(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x5D756A1E:
            acc.AddPartRare(MeasureNothing66E204(in));  // count 200000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
