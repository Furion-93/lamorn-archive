// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps794774(CInputStream& in) __asm__("Fn_7100794774");

// 0x7100794774
[[gnu::cold]] AllocSize MeasureProps794774(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xCEC83EF0:
            acc.AddPartRarer(MeasureNothing41DBE0(in));  // count 300000000
            break;
        case 0x6BC61EF0:
            acc.AddPartRarer(MeasureCurve(in));  // count 100000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
