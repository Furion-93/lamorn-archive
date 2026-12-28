// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

NOCAPTURE AllocSize MeasureArray79F4C0(AllocSize* acc, CInputStream& in) __asm__("Fn_710079F4C0");

AllocSize MeasureProps79F2E4(CInputStream& in) __asm__("Fn_710079F2E4");

// 0x710079F2E4
[[gnu::cold]] AllocSize MeasureProps79F2E4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    s32 n = ReadShortWide(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x733004B4:
            acc = MeasureArray79F4C0(&acc, in);  // count 123456789
            break;
        case 0x26FC471E:
            acc = MeasureArray79F4C0(&acc, in);  // count 123456789
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
