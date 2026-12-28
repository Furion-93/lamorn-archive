// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");

AllocSize MeasureProps7871E4(CInputStream& in) __asm__("Fn_71007871E4");

// 0x71007871E4
[[gnu::cold]] AllocSize MeasureProps7871E4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    s32 n = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x43C69B2C:
            acc.AddPartRare(MeasureTypedObject(in));  // count 200000000
            break;
        case 0xE6001CA5:
            acc.AddPartRare(MeasureProps4CDA68(in));  // count 200000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
