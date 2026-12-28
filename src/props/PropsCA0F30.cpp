// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePropsCA0F30(CInputStream& in);

// 0x7100CA0F30
[[gnu::cold]] AllocSize MeasurePropsCA0F30(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xC5D9FB64:
            acc.AddPartRare(MeasureCurve(in));  // count 200000000
            break;
        case 0x379BD81A:
            acc.AddPartRare(MeasureCurve(in));  // count 200000000
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
