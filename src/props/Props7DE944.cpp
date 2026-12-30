// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureList6A3730(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71006A3730");

AllocSize MeasureProps7DE944(CInputStream& in) __asm__("Fn_71007DE944");

// 0x71007DE944
[[gnu::cold]] AllocSize MeasureProps7DE944(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadShortWide(in);
#pragma nounroll
    for (u16 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x967095B2:
            acc = MeasureList6A3730(&acc, in, size);  // count 123456789
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
