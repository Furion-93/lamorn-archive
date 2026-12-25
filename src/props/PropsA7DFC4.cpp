// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710044C324(CInputStream& in) __asm__("Fn_710044C324");
AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize Fn_7100A7DFC4(CInputStream& in) __asm__("Fn_7100A7DFC4");

// 0x7100A7DFC4
[[gnu::cold]] AllocSize Fn_7100A7DFC4(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5D762FE9:
            r = Fn_710044C324(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 10000
        case 0x39D706AB:
            r = Fn_710044C324(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 10000
        case 0x11EFF218:
            r = Fn_MeasureValueDescs(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 10000
        case 0xAC8CA578:
            r = Fn_MeasureValueDescs(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 10000
        case 0xE2A986ED:
            r = Fn_MeasureValueDescs(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 10000
        case 0x0DA9EFA8:
            r = Fn_MeasureValueDescs(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 10000
        case 0x4B0FE867:
            r = Fn_MeasureValueDescs(in);  // count 10000
            if (r.mSize != 0) {  // count 10000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
    return acc;
}
