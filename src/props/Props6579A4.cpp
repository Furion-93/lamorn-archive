// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Measure5C172C(CInputStream& in) __asm__("_Z13Measure5C172CR12CInputStream");

AllocSize MeasureProps6579A4(CInputStream& in) __asm__("Fn_71006579A4");

// 0x71006579A4
[[gnu::cold]] AllocSize MeasureProps6579A4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xA93386B8:  // e9777bb7.Struct
            acc.AddPartRarest(Measure5C172C(in));
            break;
        default:
            in.Skip(size);  // count 300000000
            break;
        }
    }
    return acc;
}
