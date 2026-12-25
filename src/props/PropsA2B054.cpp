// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006FA698(CInputStream& in) __asm__("Fn_71006FA698");
AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize Fn_7100A2B054(CInputStream& in) __asm__("Fn_7100A2B054");

// 0x7100A2B054
[[gnu::cold]] AllocSize Fn_7100A2B054(CInputStream& in) {  // hot 100
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 200
        u16 size = in.ReadShort();  // count 200
        switch (id) {  // count 200
        case 0xE15E9AE4:
            r = Fn_MeasureValueDescs(in);  // count 30
            if (r.mSize != 0) {  // count 30
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 30
        case 0x74A3CDF6:
            r = Fn_MeasureValueDescs(in);  // count 10
            if (r.mSize != 0) {  // count 10
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 10
        case 0x32CEBCDC:
            r = Fn_MeasureValueDescs(in);  // count 30
            if (r.mSize != 0) {  // count 30
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 30
        case 0xCFEA18BC:
            r = Fn_71006FA698(in);  // count 30
            if (r.mSize != 0) {  // count 30
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 30
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 30
            }
            break;  // count 30
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
