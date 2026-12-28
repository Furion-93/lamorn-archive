// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps44C324(CInputStream& in) __asm__("Fn_710044C324");

AllocSize MeasureProps992A64(CInputStream& in) __asm__("Fn_7100992A64");

// 0x7100992A64
AllocSize MeasureProps992A64(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0xBF95B769:
            r = MeasureProps44C324(in);  // count 4
            if (r.mSize != 0) {  // count 4
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 4
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 4
            }
            break;  // count 4
        case 0x9136CAC9:
            r = MeasureProps44C324(in);  // count 1001
            if (r.mSize != 0) {  // count 1001
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1001
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1001
            }
            break;  // count 1001
        case 0xF25B3EB5:
            r = MeasureProps44C324(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
            }
            break;
        case 0x6F435058:
            r = MeasureProps44C324(in);  // count 1
            if (r.mSize != 0) {  // count 1
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1
            }
            break;  // count 1
        default:
            in.Skip(size);  // count 2000
            break;  // count 2000
        }
    }
    return acc;
}
