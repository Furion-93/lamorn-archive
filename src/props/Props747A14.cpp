// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps747A14(CInputStream& in) __asm__("Fn_7100747A14");

// 0x7100747A14
[[gnu::cold]] AllocSize MeasureProps747A14(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x7076A0D6:
            acc.AddPartRarest(MeasureCurve(in));  // count 137755102
            break;
        case 0xE28CFBDB:
            acc.AddPartRarest(MeasureNothing58E0DC(in));  // count 300000000
            break;
        default:
            in.Skip(size);  // count 153061224
            break;
        }
    }
    return acc;
}
