// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006597B0(CInputStream& in) __asm__("Fn_71006597B0");

AllocSize Fn_7100662AF0(CInputStream& in) __asm__("Fn_7100662AF0");

// 0x7100662AF0
AllocSize Fn_7100662AF0(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5EED5D0A:
            r = Fn_71006597B0(in);  // count 125
            if (r.mSize != 0) {  // count 125
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 125
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 125
            }
            break;  // count 125
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
