// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps7593C4(CInputStream& in) __asm__("Fn_71007593C4");
NOCAPTURE AllocSize MeasureArray759460(AllocSize* acc, CInputStream& in) __asm__("Fn_7100759460");
NOCAPTURE AllocSize MeasureArray759520(AllocSize* acc, CInputStream& in) __asm__("Fn_7100759520");

AllocSize MeasureProps7591D4(CInputStream& in) __asm__("Fn_71007591D4");

// 0x71007591D4
AllocSize MeasureProps7591D4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x51DDF4C7:  // AudioFilterPreset.SituationFilters
            acc = MeasureArray759520(&acc, in);
            break;
        case 0xEE6CC99D:  // AudioFilterPreset.Presets
            acc = MeasureArray759460(&acc, in);
            break;
        case 0x0BC37C6F:  // AudioFilterPreset.Volume
            r = MeasureProps7593C4(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold
            }
            break;
        case 0x640E46C8:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
