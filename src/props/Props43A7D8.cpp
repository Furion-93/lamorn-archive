// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps43A97C(CInputStream& in) __asm__("Fn_710043A97C");

AllocSize MeasureProps43A7D8(CInputStream& in) __asm__("Fn_710043A7D8");

// 0x710043A7D8
[[gnu::cold]] AllocSize MeasureProps43A7D8(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {  // count 3000000000
        case 0x4520AACF:
            r = MeasureProps43A97C(in);
            if (r.mSize != 0) {
                u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2999
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2999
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
