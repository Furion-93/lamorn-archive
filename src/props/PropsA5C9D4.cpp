// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize Fn_7100A5C9D4(CInputStream& in) __asm__("Fn_7100A5C9D4");

// 0x7100A5C9D4
AllocSize Fn_7100A5C9D4(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x74A2FD14:
            r = Fn_MeasureValueDescs(in);  // count 8
            if (r.mSize != 0) {  // count 8
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 8
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 8
            }
            break;  // count 8
        case 0x056214A1:
            r = Fn_MeasureValueDescs(in);  // count 2
            if (r.mSize != 0) {  // count 2
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2
            }
            break;  // count 2
        case 0xD4104013:
            r = Fn_MeasureValueDescs(in);  // count 1
            if (r.mSize != 0) {  // count 1
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1
            }
            break;  // count 1
        default:
            in.Skip(size);  // count 125
            break;  // count 125
        }
    }
    return acc;
}
