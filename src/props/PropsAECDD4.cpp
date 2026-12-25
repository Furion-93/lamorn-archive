// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
AllocSize Fn_710066E3B8(CInputStream& in) __asm__("Fn_710066E3B8");
AllocSize Fn_710066E83C(CInputStream& in) __asm__("Fn_710066E83C");
AllocSize Fn_71008F1FF4(CInputStream& in) __asm__("Fn_71008F1FF4");

AllocSize Fn_7100AECDD4(CInputStream& in) __asm__("Fn_7100AECDD4");

// 0x7100AECDD4
[[gnu::cold]] AllocSize Fn_7100AECDD4(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x0CA0B3BC:
            r = Fn_71008F1FF4(in);  // count 897
            if (r.mSize != 0) {  // count 897
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 897
        case 0xBA149251:
            r = Fn_710066E83C(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;
        case 0x6DDF94C4:
            r = Fn_7100154340(in);  // count 897
            if (r.mSize != 0) {  // count 897
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 897
        case 0x9B67A30B:
            r = Fn_710066E3B8(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;
        default:
            in.Skip(size);  // count 1001
            break;  // count 1001
        }
    }
    return acc;
}
