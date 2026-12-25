// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710041DBE0(CInputStream& in) __asm__("Fn_710041DBE0");
AllocSize Fn_710066E204(CInputStream& in) __asm__("Fn_710066E204");

AllocSize Fn_7100B52B34(CInputStream& in) __asm__("Fn_7100B52B34");

// 0x7100B52B34
[[gnu::cold]] AllocSize Fn_7100B52B34(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD27CD5F7:
            r = Fn_710041DBE0(in);  // count 499
            if (r.mSize != 0) {  // count 499
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 499
        case 0x98ACE151:
            r = Fn_710041DBE0(in);  // count 500
            if (r.mSize != 0) {  // count 500
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 500
        case 0x2D6188F5:
            r = Fn_710041DBE0(in);  // count 501
            if (r.mSize != 0) {  // count 501
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 501
        case 0x795FED1F:
            r = Fn_710066E204(in);  // count 125
            if (r.mSize != 0) {  // count 125
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 125
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 125
            }
            break;  // count 125
        default:
            in.Skip(size);  // count 2000
            break;  // count 2000
        }
    }
    return acc;
}
