// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps662AF0(CInputStream& in) __asm__("Fn_7100662AF0");
AllocSize MeasureProps88C5F0(CInputStream& in) __asm__("_Z18MeasureProps88C5F0R12CInputStream");

AllocSize MeasurePropsA4A604(CInputStream& in) __asm__("Fn_7100A4A604");

// 0x7100A4A604
[[gnu::cold]] AllocSize MeasurePropsA4A604(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {  // count 100999
        case 0x31C2BE58:
            acc.AddPartRare(MeasureProps88C5F0(in));  // count 10999
            break;
        case 0x3C3B7612:
            acc.AddPartRare(MeasureCurve(in));  // count 10999
            break;
        case 0x5BE85AF8:
            acc.AddPartRare(MeasureProps662AF0(in));  // count 10999
            break;
        default:
            in.Skip(size);  // count 1000000000
            break;
        }
    }
    return acc;
}
