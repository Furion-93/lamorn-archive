// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100578B10(CInputStream& in) __asm__("Fn_7100578B10");
AllocSize MeasureProperties578CC4(CInputStream& in) __asm__("_Z23MeasureProperties578CC4R12CInputStream");

AllocSize MeasureProps578944(CInputStream& in);

// 0x7100578944
[[gnu::cold]] AllocSize MeasureProps578944(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x75F771C1:
            acc.AddPartRarest(MeasureProperties578CC4(in));  // count 500000000
            break;
        case 0x6C63D494:
            acc.AddPartRarest(Fn_7100578B10(in));  // count 500000000
            break;
        default:
            in.Skip(size);  // count 10000000
            break;
        }
    }
    return acc;
}
