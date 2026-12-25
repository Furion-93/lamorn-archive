// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
AllocSize Fn_710041DBE0(CInputStream& in) __asm__("Fn_710041DBE0");
AllocSize Fn_710066E204(CInputStream& in) __asm__("Fn_710066E204");

AllocSize Fn_71012CF5C0(CInputStream& in) __asm__("Fn_71012CF5C0");

// 0x71012CF5C0
[[gnu::cold]] AllocSize Fn_71012CF5C0(CInputStream& in) {  // hot 2
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0x176D8387:
            r = Fn_710041DBE0(in);  // count 1000
            sum.mAlign = acc.mAlign;  // count 1000
            if (r.mSize != 0) {  // count 1000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 1000
                sum.mSize = acc.mSize;  // count 1000
            }
            acc = sum;  // count 1000
            break;  // count 1000
        case 0x42392758:
            r = Fn_710041DBE0(in);  // count 1000
            sum.mAlign = acc.mAlign;  // count 1000
            if (r.mSize != 0) {  // count 1000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 1000
                sum.mSize = acc.mSize;  // count 1000
            }
            acc = sum;  // count 1000
            break;  // count 1000
        case 0x5DF3E9A2:
            r = Fn_710041DBE0(in);  // count 1000
            sum.mAlign = acc.mAlign;  // count 1000
            if (r.mSize != 0) {  // count 1000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 1000
                sum.mSize = acc.mSize;  // count 1000
            }
            acc = sum;  // count 1000
            break;  // count 1000
        case 0x6C24EED6:
            r = Fn_710041DBE0(in);  // count 1000
            sum.mAlign = acc.mAlign;  // count 1000
            if (r.mSize != 0) {  // count 1000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 1000
                sum.mSize = acc.mSize;  // count 1000
            }
            acc = sum;  // count 1000
            break;  // count 1000
        case 0x05C9A009:
            r = Fn_710066E204(in);  // count 1000
            sum.mAlign = acc.mAlign;  // count 1000
            if (r.mSize != 0) {  // count 1000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 1000
                sum.mSize = acc.mSize;  // count 1000
            }
            acc = sum;  // count 1000
            break;  // count 1000
        case 0x4C52D1A7:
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
