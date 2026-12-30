// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps6E08C0(CInputStream& in) __asm__("_Z18MeasureProps6E08C0R12CInputStream");
AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasureProps6E07A4(CInputStream& in) __asm__("Fn_71006E07A4");

// 0x71006E07A4
[[gnu::cold]] AllocSize MeasureProps6E07A4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();  // count 3000000000
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF300B308:
            acc.AddPartRare(MeasureSkipArrays3A6A28(in));  // count 56666666
            break;
        case 0x3FA41FD4:
            acc.AddPartRare(MeasureNothing41DBE0(in));  // count 27777777
            break;
        case 0xFAA7EDC3:
            acc.AddPartRare(MeasureProps6E08C0(in));  // count 499999999
            break;
        case 0x6CD390C3:
            acc.AddPartRare(MeasureNothing41DBE0(in));  // count 5555555
            break;
        default:
            in.Skip(size);  // count 555555555
            break;
        }
    }
    return acc;
}
