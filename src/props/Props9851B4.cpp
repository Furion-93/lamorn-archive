// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize MeasureProps9851B4(CInputStream& in) __asm__("Fn_71009851B4");

// 0x71009851B4
AllocSize MeasureProps9851B4(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xFB78A8F7:
            r = MeasureSkipArrays3A6A28(in);  // count 250
            if (r.mSize != 0) {  // count 250
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 250
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 250
            }
            break;  // count 250
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}
