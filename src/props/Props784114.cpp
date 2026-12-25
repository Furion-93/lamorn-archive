// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71004CCF3C(CInputStream& in) __asm__("Fn_71004CCF3C");

AllocSize Fn_7100784114(CInputStream& in) __asm__("Fn_7100784114");

// 0x7100784114
AllocSize Fn_7100784114(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1125
        u16 size = in.ReadShort();  // count 1125
        switch (id) {  // count 1125
        case 0xE1351BF0:
            r = Fn_71004CCF3C(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;
        default:
            in.Skip(size);  // count 125
            break;  // count 125
        }
    }
    return acc;
}
