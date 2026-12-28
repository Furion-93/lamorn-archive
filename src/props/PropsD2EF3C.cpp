// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasurePropsD2EF3C(CInputStream& in) __asm__("Fn_7100D2EF3C");

// 0x7100D2EF3C
[[gnu::cold]] AllocSize MeasurePropsD2EF3C(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xD360852F:
            acc.AddPartRarest(MeasureCurve(in));  // count 360000000
            break;
        case 0x11810F65:
            acc.AddPartRarest(MeasureSkipArrays3A6A28(in));  // count 300000000
            break;
        case 0x96EAF041:
            acc.AddPartRarest(MeasureCurve(in));  // count 240000000
            break;
        default:
            SkipRare(in, size);  // count 100000000
            break;
        }
    }
    return acc;
}
