// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps662AF0(CInputStream& in) __asm__("Fn_7100662AF0");

AllocSize MeasureProps842BB4(CInputStream& in) __asm__("Fn_7100842BB4");

// 0x7100842BB4
[[gnu::cold]] AllocSize MeasureProps842BB4(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {  // count 500
        case 0xF70F28FD:
            acc.AddPartRarest(MeasureProps662AF0(in));
            break;
        case 0xD46F3F27:
            acc.AddPartRarest(MeasureNothing659964(in));  // count 10
            break;
        case 0x2F2013C2:
            acc.AddPartRarest(MeasureNothing6597B0(in));  // count 10
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
