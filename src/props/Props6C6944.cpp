// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize SkipAllPropertiesInline(CInputStream& in) __asm__("_Z23SkipAllPropertiesInlineR12CInputStream");

AllocSize MeasureProps6C6944(CInputStream& in) __asm__("Fn_71006C6944");

// 0x71006C6944
AllocSize MeasureProps6C6944(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x82F0E6BA:
            acc.AddPartRarest(SkipAllPropertiesInline(in));  // count 200000000
            break;
        case 0x8FA18E34:
            acc.AddPartRarest(MeasureCurve(in));  // count 200000000
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
    return acc;
}
