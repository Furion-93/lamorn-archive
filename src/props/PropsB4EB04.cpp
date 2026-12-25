// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710066E204(CInputStream& in) __asm__("Fn_710066E204");
AllocSize Fn_71006E3CE4(CInputStream& in) __asm__("Fn_71006E3CE4");
AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize Fn_7100B4EB04(CInputStream& in) __asm__("Fn_7100B4EB04");

// 0x7100B4EB04
[[gnu::cold]] AllocSize Fn_7100B4EB04(CInputStream& in) {  // hot 10
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 250
        u16 size = in.ReadShort();  // count 250
        switch (id) {  // count 250
        case 0xAC189F2D:
            r = Fn_MeasureValueDescs(in);  // count 16
            if (r.mSize != 0) {  // count 16
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 16
        case 0xFAFFBB97:
            r = Fn_710066E204(in);  // count 1
            if (r.mSize != 0) {  // count 1
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1
            }
            break;  // count 1
        case 0xAB650391:
            r = Fn_71006E3CE4(in);  // count 16
            if (r.mSize != 0) {  // count 16
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 16
        default:
            in.Skip(size);  // count 125
            break;  // count 125
        }
    }
    return acc;
}
