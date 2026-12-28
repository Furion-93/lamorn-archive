// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps692AEC(CInputStream& in) __asm__("Fn_7100692AEC");

// 0x7100692AEC
[[gnu::cold]] AllocSize MeasureProps692AEC(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x4BD23631:
            acc.AddPartRarer(MeasureCurve(in));  // count 300000000
            break;
        case 0x584AAB86:
            acc.AddPartRarer(MeasureCurve(in));  // count 300000000
            break;
        case 0xEFB7A18B:
            acc.AddPartRarer(MeasureCurve(in));
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
