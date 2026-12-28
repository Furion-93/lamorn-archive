// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps662AF0(CInputStream& in) __asm__("Fn_7100662AF0");
AllocSize MeasureProps88C5F0(CInputStream& in) __asm__("_Z18MeasureProps88C5F0R12CInputStream");

AllocSize MeasurePropsA4A604(CInputStream& in) __asm__("Fn_7100A4A604");

// 0x7100A4A604
AllocSize MeasurePropsA4A604(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x31C2BE58:
            r = MeasureProps88C5F0(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        case 0x5BE85AF8:
            r = MeasureProps662AF0(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        case 0x3C3B7612:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // cold
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
