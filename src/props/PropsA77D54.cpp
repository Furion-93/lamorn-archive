// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
AllocSize Fn_MeasureProperties920FC8(CInputStream& in) __asm__("_Z23MeasureProperties920FC8R12CInputStream");
AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize Fn_7100A77D54(CInputStream& in) __asm__("Fn_7100A77D54");

// 0x7100A77D54
[[gnu::cold]] AllocSize Fn_7100A77D54(CInputStream& in) {  // hot 100
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0xF06DFB83:
            r = Fn_MeasureProperties920FC8(in);  // count 30
            if (r.mSize != 0) {  // count 30
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 30
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 30
            }
            break;  // count 30
        case 0x45088CF4:
            r = Fn_MeasureValueDescs(in);  // cold
            if (r.mSize != 0) {  // cold
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // cold
        case 0x02C57209:
            r = Fn_7100154340(in);  // count 4
            if (r.mSize != 0) {  // count 4
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 4
        case 0x43F4F96A:
            r = Fn_MeasureValueDescs(in);  // count 30
            if (r.mSize != 0) {  // count 30
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 30
        default:
            in.Skip(size);  // count 102
            break;  // count 102
        }
    }
    return acc;
}
