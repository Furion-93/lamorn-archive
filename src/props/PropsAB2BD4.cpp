// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps773CDC(CInputStream& in) __asm__("Fn_7100773CDC");

AllocSize MeasurePropsAB2BD4(CInputStream& in) __asm__("Fn_7100AB2BD4");

// 0x7100AB2BD4
[[gnu::cold]] AllocSize MeasurePropsAB2BD4(CInputStream& in) {
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x41C694BE:
            acc.AddPartRarer(MeasureProps773CDC(in));
            break;
        case 0x2EDB18B9:
            acc.AddPartRarer(MeasureProps773CDC(in));
            break;
        case 0x82D9CDD1:
            acc.AddPartRarer(MeasureCurve(in));
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
