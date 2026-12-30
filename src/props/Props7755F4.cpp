// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"
#include "stream/ReadRare.h"

AllocSize MeasureProps44C324(CInputStream& in) __asm__("Fn_710044C324");
AllocSize MeasureProps775800(CInputStream& in) __asm__("_Z18MeasureProps775800R12CInputStream");

AllocSize MeasureProps7755F4(CInputStream& in) __asm__("Fn_71007755F4");

// 0x71007755F4
AllocSize MeasureProps7755F4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    s32 n = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < n; i++) {  // count 2999
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRareLast(in);  // count 3000000000
        switch (id) {  // count 2999
        case 0xC78EFE10:
            acc.AddPartRarest(MeasureProps775800(in));  // count 100000000
            break;
        case 0xA9CE9197:
            acc.AddPartRarest(MeasureProps44C324(in));  // count 100000000
            break;
        case 0x305960B7:
            acc.AddPartRarest(MeasureNothing41DBE0(in));  // count 100000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}  // count 250000000
