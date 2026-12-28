// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps6A384C(CInputStream& in);

// 0x71006A384C
[[gnu::cold]] AllocSize MeasureProps6A384C(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u32 n = ReadShortWide(in);
#pragma nounroll
    for (u16 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x92FF9AA4:
            acc.AddPartRare(MeasureCurve(in));  // count 200000000
            break;
        case 0xD642846A:
            acc.AddPartRare(MeasureCurve(in));  // count 200000000
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
