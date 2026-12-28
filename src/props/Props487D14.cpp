// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");
AllocSize MeasureProps487F50(CInputStream& in) __asm__("_Z18MeasureProps487F50R12CInputStream");

AllocSize MeasureProps487D14(CInputStream& in) __asm__("Fn_7100487D14");

// 0x7100487D14
[[gnu::cold]] AllocSize MeasureProps487D14(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x95280774:
            acc.AddPartRare(MeasureProps487F50(in));  // count 1000000
            break;
        case 0x4E030510:
            acc.AddPartRare(MeasureProps4CDA68(in));  // count 1000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
