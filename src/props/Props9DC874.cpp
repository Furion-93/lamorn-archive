// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize Fn_71009DC874(CInputStream& in) __asm__("Fn_71009DC874");

// 0x71009DC874
AllocSize Fn_71009DC874(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1999
        u16 size = in.ReadShort();  // count 1999
        switch (id) {  // count 1999
        case 0xEA07CCC0:
            r = Fn_MeasureValueDescs(in);  // count 999
            if (r.mSize != 0) {  // count 999
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 999
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
