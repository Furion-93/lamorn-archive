// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps3A491C(CInputStream& in);

// 0x71003A491C
[[gnu::cold]] AllocSize MeasureProps3A491C(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xA306F8B6:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0xCA7E1D6F:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
    return acc;
}
