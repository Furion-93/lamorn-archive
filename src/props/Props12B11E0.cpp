// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");

AllocSize Fn_71012B11E0(CInputStream& in) __asm__("Fn_71012B11E0");

// 0x71012B11E0
[[gnu::cold]] AllocSize Fn_71012B11E0(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0x8B9B9141:
            r = Fn_7100154340(in);  // count 1000
            sum.mAlign = acc.mAlign;  // count 1000
            if (r.mSize != 0) {  // count 1000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 1000
                sum.mSize = acc.mSize;  // count 1000
            }
            acc = sum;  // count 1000
            break;  // count 1000
        case 0xA1635821:
            r = Fn_7100154340(in);  // count 1000
            sum.mAlign = acc.mAlign;  // count 1000
            if (r.mSize != 0) {  // count 1000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 1000
                sum.mSize = acc.mSize;  // count 1000
            }
            acc = sum;  // count 1000
            break;  // count 1000
        case 0xBFE9E1C1:
            r = Fn_7100154340(in);  // count 1000
            sum.mAlign = acc.mAlign;  // count 1000
            if (r.mSize != 0) {  // count 1000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 1000
                sum.mSize = acc.mSize;  // count 1000
            }
            acc = sum;  // count 1000
            break;  // count 1000
        case 0x43C427E1:
            r = Fn_7100154340(in);  // count 1000
            sum.mAlign = acc.mAlign;  // count 1000
            if (r.mSize != 0) {  // count 1000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 1000
                sum.mSize = acc.mSize;  // count 1000
            }
            acc = sum;  // count 1000
            break;  // count 1000
        case 0x48C76907:
            r = Fn_7100154340(in);  // count 1000
            sum.mAlign = acc.mAlign;  // count 1000
            if (r.mSize != 0) {  // count 1000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 1000
                sum.mSize = acc.mSize;  // count 1000
            }
            acc = sum;  // count 1000
            break;  // count 1000
        case 0x4F0842D7:
            r = Fn_7100154340(in);  // count 1000
            sum.mAlign = acc.mAlign;  // count 1000
            if (r.mSize != 0) {  // count 1000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 1000
                sum.mSize = acc.mSize;  // count 1000
            }
            acc = sum;  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
    return acc;
}
