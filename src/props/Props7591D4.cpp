// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps7593C4(CInputStream& in) __asm__("Fn_71007593C4");
NOCAPTURE AllocSize MeasureArray759460(AllocSize* acc, CInputStream& in) __asm__("Fn_7100759460");
NOCAPTURE AllocSize MeasureArray759520(AllocSize* acc, CInputStream& in) __asm__("Fn_7100759520");

AllocSize MeasureProps7591D4(CInputStream& in) __asm__("Fn_71007591D4");

// 0x71007591D4
[[gnu::cold]] AllocSize MeasureProps7591D4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x640E46C8:
            r = MeasureCurve(in);  // cold
            sum.mAlign = acc.mAlign;  // cold
            if (r.mSize != 0) {  // cold
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;  // count 1402918
            break;
        case 0xEE6CC99D:  // AudioFilterPreset.Presets
            acc = MeasureArray759460(&acc, in);  // count 105686493
            break;
        case 0x0BC37C6F:  // AudioFilterPreset.Volume
            r = MeasureProps7593C4(in);  // cold
            sum.mAlign = acc.mAlign;  // cold
            if (r.mSize != 0) {  // cold
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;  // count 123456789
            break;
        case 0x51DDF4C7:  // AudioFilterPreset.SituationFilters
            acc = MeasureArray759520(&acc, in);  // count 91657313
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
    return acc;
}
