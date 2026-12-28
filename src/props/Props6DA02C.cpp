// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasureProps6DA02C(CInputStream& in) __asm__("Fn_71006DA02C");

// 0x71006DA02C
AllocSize MeasureProps6DA02C(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = ReadShortRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xADA9AD12:
            r = MeasureSkipArrays3A6A28(in);
            if (r.mSize != 0) {
                u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                acc.mAlign = align;
            }
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
    return acc;
}
