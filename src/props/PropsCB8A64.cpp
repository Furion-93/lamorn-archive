// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100773CDC(CInputStream& in) __asm__("Fn_7100773CDC");
AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize Fn_7100CB8A64(CInputStream& in) __asm__("Fn_7100CB8A64");

// 0x7100CB8A64
[[gnu::cold]] AllocSize Fn_7100CB8A64(CInputStream& in) {  // hot 10
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (id) {  // count 8000
        case 0x4E371841:
            r = Fn_7100773CDC(in);  // count 64
            if (r.mSize != 0) {  // count 64
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 64
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 64
            }
            break;  // count 64
        case 0x05EA7BC8:
            r = Fn_MeasureValueDescs(in);  // count 1000
            if (r.mSize != 0) {  // count 1000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 1000
        case 0x841BD0F1:
            r = Fn_MeasureValueDescs(in);  // count 1000
            if (r.mSize != 0) {  // count 1000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 1000
        case 0x65557E4F:
            r = Fn_MeasureValueDescs(in);  // count 999
            if (r.mSize != 0) {  // count 999
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 999
        default:
            in.Skip(size);  // count 9999
            break;  // count 9999
        }
    }
    return acc;
}
