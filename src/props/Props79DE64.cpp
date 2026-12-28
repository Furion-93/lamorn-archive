// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710079E028(CInputStream& in) __asm__("Fn_710079E028");

AllocSize MeasureProps79DE64(CInputStream& in);

// 0x710079DE64
[[gnu::cold]] AllocSize MeasureProps79DE64(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xEFEF4B23:
            acc.AddPartRarer(MeasureNothing41DBE0(in));  // count 300000000
            break;
        case 0x3723BADD:
            acc.AddPartRarer(Fn_710079E028(in));  // count 999
            break;
        case 0x0F0F0A4E:
            acc.AddPartRarer(Fn_710079E028(in));  // count 200000000
            break;
        case 0x9193B19E:
            acc.AddPartRarer(MeasureNothing41DBE0(in));  // count 200000000
            break;
        case 0xA59BAFB6:
            acc.AddPartRarer(Fn_710079E028(in));  // count 200000000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
