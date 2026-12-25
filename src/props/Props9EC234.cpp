// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710041DBE0(CInputStream& in) __asm__("Fn_710041DBE0");

AllocSize Fn_71009EC234(CInputStream& in) __asm__("Fn_71009EC234");

// 0x71009EC234
AllocSize Fn_71009EC234(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA7E242B5:
            r = Fn_710041DBE0(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 10000
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 10000
            }
            break;  // count 10000
        case 0xD3F83082:
            r = Fn_710041DBE0(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 10000
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 10000
            }
            break;  // count 10000
        case 0xD2AEF974:
            r = Fn_710041DBE0(in);  // count 9000
            if (r.mSize != 0) {  // count 9000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 9000
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 9000
            }
            break;  // count 9000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}
