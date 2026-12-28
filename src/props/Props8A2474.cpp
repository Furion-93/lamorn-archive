// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps487D14(CInputStream& in) __asm__("Fn_7100487D14");

AllocSize MeasureProps8A2474(CInputStream& in);

// 0x71008A2474
[[gnu::cold]] AllocSize MeasureProps8A2474(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {  // count 10000
        case 0x5CDB8BB9:
            acc.AddPartRarer(MeasureCurve(in));
            break;
        case 0x9FC29142:
            acc.AddPartRarer(MeasureTypedObject(in));  // count 500
            break;
        case 0x6172A70D:
            acc.AddPartRarer(MeasureProps487D14(in));  // count 500
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
