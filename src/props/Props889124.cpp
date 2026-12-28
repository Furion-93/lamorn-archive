// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProperties578CC4(CInputStream& in) __asm__("_Z23MeasureProperties578CC4R12CInputStream");

AllocSize MeasureProps889124(CInputStream& in) __asm__("Fn_7100889124");

// 0x7100889124
[[gnu::cold]] AllocSize MeasureProps889124(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    s32 n = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0xDC4D1F16:  // 99dc9c6e.Struct
            acc.AddPartRarest(MeasureProperties578CC4(in));  // count 200000000
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
