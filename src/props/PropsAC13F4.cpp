// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePropsAC13F4(CInputStream& in) __asm__("Fn_7100AC13F4");

// 0x7100AC13F4
[[gnu::cold]] AllocSize MeasurePropsAC13F4(CInputStream& in) {
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 10000
        switch (id) {
        case 0x5B6D16CC:  // LayoutListAnalogScroller.PositionCurve
            acc.AddPartRarer(MeasureCurve(in));  // cold
            break;
        case 0xF82B8C91:  // LayoutListAnalogScroller.BrakeCurve
            acc.AddPartRarer(MeasureCurve(in));  // cold
            break;
        case 0xA4C413C6:  // LayoutListAnalogScroller.ImpulseCurve
            acc.AddPartRarer(MeasureCurve(in));  // cold
            break;
        case 0x171AC2E6:  // LayoutListAnalogScroller.AccelerationCurve
            acc.AddPartRarer(MeasureCurve(in));  // cold
            break;
        case 0x2298F6C7:  // LayoutListAnalogScroller.ReleaseCurve
            acc.AddPartRarer(MeasureCurve(in));  // cold
            break;
        default:
            in.Skip(size);  // count 2
            break;
        }
    }
    return acc;
}
