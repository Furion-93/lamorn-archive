// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100477480(CInputStream& in) __asm__("Fn_7100477480");

AllocSize Fn_710073EF44(CInputStream& in) __asm__("Fn_710073EF44");

// 0x710073EF44
[[gnu::cold]] AllocSize Fn_710073EF44(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 600
        u16 size = in.ReadShort();  // count 600
        switch (id) {  // count 600
        case 0x5012F193:
            r = Fn_7100477480(in);  // count 300
            if (r.mSize != 0) {  // count 300
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 300
        default:
            in.Skip(size);  // count 300
            break;  // count 300
        }
    }
    return acc;
}
