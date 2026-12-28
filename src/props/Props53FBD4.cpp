// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71001543E0(CInputStream& in, u32 number) __asm__("Fn_71001543E0");

AllocSize MeasureProps53FBD4(CInputStream& in) __asm__("Fn_710053FBD4");

// 0x710053FBD4
[[gnu::cold]] AllocSize MeasureProps53FBD4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 number;
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x024C807F:  // LayoutList.OffsetCurve
            number = ReadLongRare2(in);
            if (number == 0)
                break;
            r = Fn_71001543E0(in, number);
            r.mAlign = r.mAlign > 1 ? r.mAlign : 1;
            acc.AddPartRarest(r);
            break;
        case 0xADB0BFA9:  // LayoutList.SecondaryModifier
            number = ReadLongRare3(in);
            if (number == 0)
                break;
            r = Fn_71001543E0(in, number);
            r.mAlign = r.mAlign > 1 ? r.mAlign : 1;
            acc.AddPartRarest(r);
            break;
        case 0x5FFEF3FC:  // LayoutList.RowScaleModifier
            number = ReadLongRare4(in);
            if (number == 0)
                break;
            r = Fn_71001543E0(in, number);
            r.mAlign = r.mAlign > 1 ? r.mAlign : 1;
            acc.AddPartRarest(r);
            break;
        default:
            SkipRare(in, size);  // count 3000000000
            break;
        }
    }
    return acc;
}
