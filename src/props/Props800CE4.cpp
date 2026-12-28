// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");

AllocSize MeasureProps800CE4(CInputStream& in) __asm__("Fn_7100800CE4");

// 0x7100800CE4
[[gnu::cold]] AllocSize MeasureProps800CE4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    s32 n = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xAA231637:
            acc.AddPartRarer(MeasureProps4CDA68(in));  // count 500000000
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
