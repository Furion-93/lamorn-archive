// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps44C324(CInputStream& in) __asm__("Fn_710044C324");
AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");

AllocSize MeasurePropsA7FBD4(CInputStream& in) __asm__("Fn_7100A7FBD4");

// 0x7100A7FBD4
[[gnu::cold]] AllocSize MeasurePropsA7FBD4(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 100000000
        u16 size = in.ReadShort();
        switch (id) {
        case 0x244C1DA6:
            acc.AddPartRare(MeasureCurve(in));  // count 1000000
            break;
        case 0x7A8E80D5:
            acc.AddPartRare(MeasureProps4CDA68(in));  // count 1000000
            break;
        case 0xC62DEA80:
        case 0xCECEEE68:
        case 0x57ADC675:
        case 0x0ECCFAE5:
            acc.AddPartRare(MeasureProps44C324(in));  // count 1000000
            break;
        default:
            in.Skip(size);  // count 3000000000
            break;
        }
    }
    return acc;
}
