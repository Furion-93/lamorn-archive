// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps508238(CInputStream& in);

// 0x7100508238
[[gnu::cold]] AllocSize MeasureProps508238(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x1C88ABB2:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0x74DFE6D6:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
    return acc;
}
