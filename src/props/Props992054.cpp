// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710044C324(CInputStream& in) __asm__("Fn_710044C324");
AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize Fn_7100992054(CInputStream& in) __asm__("Fn_7100992054");

// 0x7100992054
AllocSize Fn_7100992054(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1401
        u16 size = in.ReadShort();  // count 1401
        switch (id) {  // count 1401
        case 0xDA8E52DC:
            r = Fn_MeasureValueDescs(in);  // count 300
            if (r.mSize != 0) {  // count 300
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 300
        case 0x5E18E4CC:
            r = Fn_MeasureValueDescs(in);  // count 500
            if (r.mSize != 0) {  // count 500
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 500
        case 0x5C995471:
            r = Fn_710044C324(in);  // count 300
            if (r.mSize != 0) {  // count 300
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 300
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 300
            }
            break;  // count 300
        default:
            in.Skip(size);  // count 301
            break;  // count 301
        }
    }
    return acc;
}
