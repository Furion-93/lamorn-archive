// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710065CC14(CInputStream& in) __asm__("Fn_710065CC14");

AllocSize MeasureProps65C9D8(CInputStream& in) __asm__("Fn_710065C9D8");

// 0x710065C9D8
[[gnu::cold]] AllocSize MeasureProps65C9D8(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xEC4CE1B5:
            acc.AddPartRarest(MeasureTypedObject(in));  // count 1000000
            break;
        case 0x2CB16ECE:
            acc.AddPartRarest(Fn_710065CC14(in));  // count 500000000
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
