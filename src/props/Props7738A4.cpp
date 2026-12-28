// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasureProps7738A4(CInputStream& in) __asm__("Fn_71007738A4");

// 0x71007738A4
[[gnu::cold]] AllocSize MeasureProps7738A4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
#pragma nounroll
    for (u16 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x4B57B6E7:
            r = MeasureSkipArrays3A6A28(in);  // count 2999
            if (r.mSize != 0) {  // count 500000000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2999
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2999
            }
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
