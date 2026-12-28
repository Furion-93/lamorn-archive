// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71004CCF3C(CInputStream& in) __asm__("Fn_71004CCF3C");

AllocSize MeasureProps69C074(CInputStream& in) __asm__("Fn_710069C074");

// 0x710069C074
[[gnu::cold]] AllocSize MeasureProps69C074(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xB3D40A89:
            acc.AddPartRarer(Fn_71004CCF3C(in));
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
