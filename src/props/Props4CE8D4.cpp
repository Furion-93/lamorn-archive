// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71004CEAE8(CInputStream& in) __asm__("Fn_71004CEAE8");

AllocSize MeasureProps4CE8D4(CInputStream& in) __asm__("Fn_71004CE8D4");

// 0x71004CE8D4
[[gnu::cold]] AllocSize MeasureProps4CE8D4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x44C189DD:
            acc.AddPartRare(Fn_71004CEAE8(in));  // count 200000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
