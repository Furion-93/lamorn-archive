// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100581628(CInputStream& in) __asm__("Fn_7100581628");

AllocSize MeasureProps7845A4(CInputStream& in) __asm__("Fn_71007845A4");

// 0x71007845A4
[[gnu::cold]] AllocSize MeasureProps7845A4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
#pragma nounroll
    for (u16 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x2ABA7207:
            r = Fn_7100581628(in);  // count 1999
            if (r.mSize != 0) {  // count 300000000
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
            }
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
    return acc;
}
