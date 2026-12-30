// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"
#include "stream/ReadRare.h"

AllocSize Fn_7100477480(CInputStream& in) __asm__("Fn_7100477480");
AllocSize Fn_710062B0FC(CInputStream& in) __asm__("Fn_710062B0FC");

AllocSize MeasureProps87C1F4(CInputStream& in) __asm__("Fn_710087C1F4");

// 0x710087C1F4
[[gnu::cold]] AllocSize MeasureProps87C1F4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};  // count 10999
#pragma nounroll  // count 10999
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRareLast(in);
        switch (id) {
        case 0x9FF0FBC6:
            acc.AddPartRare(Fn_7100477480(in));
            break;
        case 0x6F544801:
            acc.AddPartRare(Fn_710062B0FC(in));
            break;
        default:
            in.Skip(size);  // count 1250000000
            break;
        }
    }
    return acc;  // count 3999
}
