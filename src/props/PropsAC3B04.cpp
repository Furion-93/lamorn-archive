// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
AllocSize Fn_710066E204(CInputStream& in) __asm__("Fn_710066E204");
AllocSize Fn_710066E3B8(CInputStream& in) __asm__("Fn_710066E3B8");
AllocSize Fn_710066E83C(CInputStream& in) __asm__("Fn_710066E83C");
AllocSize Fn_71006E3CE4(CInputStream& in) __asm__("Fn_71006E3CE4");

AllocSize Fn_7100AC3B04(CInputStream& in) __asm__("Fn_7100AC3B04");

// 0x7100AC3B04
[[gnu::cold]] AllocSize Fn_7100AC3B04(CInputStream& in) {  // hot 1
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x98A16C26:
            r = Fn_710066E204(in);  // count 1000
            if (r.mSize != 0) {  // count 1000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1000
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1000
            }
            break;  // count 1000
        case 0x2AF7E0D4:
            r = Fn_710066E83C(in);  // count 1000
            if (r.mSize != 0) {  // count 1000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 1000
        case 0xA6A6399F:
            r = Fn_710066E3B8(in);  // count 1000
            if (r.mSize != 0) {  // count 1000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 1000
        case 0xDB2267B5:
            r = Fn_71006E3CE4(in);  // count 1000
            if (r.mSize != 0) {  // count 1000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 1000
        case 0xCCB8DE82:
            r = Fn_7100154340(in);  // count 1000
            if (r.mSize != 0) {  // count 1000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 1000
        default:
            in.Skip(size);  // count 1089
            break;  // count 1089
        }
    }
    return acc;
}
