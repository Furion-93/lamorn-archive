// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps44C324(CInputStream& in) __asm__("Fn_710044C324");
AllocSize MeasurePropsCB7D50(CInputStream& in) __asm__("_Z18MeasurePropsCB7D50R12CInputStream");

AllocSize MeasurePropsAC6F94(CInputStream& in) __asm__("Fn_7100AC6F94");

// 0x7100AC6F94
[[gnu::cold]] AllocSize MeasurePropsAC6F94(CInputStream& in) {
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xE215D3F3:
            acc.AddPartRare(MeasurePropsCB7D50(in));
            break;
        case 0x446462FF:
            acc.AddPartRare(MeasureProps44C324(in));
            break;
        case 0xC4762207:
            acc.AddPartRare(MeasurePropsCB7D50(in));
            break;
        case 0x7A2B512F:
            acc.AddPartRare(MeasureProps44C324(in));
            break;
        case 0x987539D3:
            acc.AddPartRare(MeasureCurve(in));
            break;
        case 0x9B57EE80:
            acc.AddPartRare(MeasureCurve(in));
            break;
        case 0xFBAD633A:
            acc.AddPartRare(MeasureCurve(in));
            break;
        case 0x08435338:
            acc.AddPartRare(MeasureCurve(in));
            break;
        case 0x5C6BBAB7:
            acc.AddPartRare(MeasureCurve(in));
            break;
        case 0x31196DA9:
            acc.AddPartRare(MeasureCurve(in));
            break;
        case 0x134D3F36:
            acc.AddPartRare(MeasureCurve(in));
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
