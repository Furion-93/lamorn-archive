// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps773CDC(CInputStream& in) __asm__("Fn_7100773CDC");

// 0x7100773CDC
[[gnu::cold]] AllocSize MeasureProps773CDC(CInputStream& in) {
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xD2896CD1:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0xEA9272E8:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0x425671E0:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0x45FC01A5:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0xCBD03953:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0x26C4BCE8:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0x2C6F22FC:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0x093D69F3:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0x5E255091:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        case 0xD21492A5:
            acc.AddPartRarest(MeasureCurve(in));
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
