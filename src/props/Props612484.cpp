// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize MeasureProps612484(CInputStream& in);

// 0x7100612484
AllocSize MeasureProps612484(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0x972E6960:
            r = Fn_MeasureValueDescs(in);  // count 2
            if (r.mSize != 0) {  // count 2
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2
            }
            break;  // count 2
        case 0xB98A5D62:
            r = Fn_MeasureValueDescs(in);  // count 2
            if (r.mSize != 0) {  // count 2
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2
            }
            break;  // count 2
        case 0x297C5A97:
            r = Fn_MeasureValueDescs(in);  // count 2
            if (r.mSize != 0) {  // count 2
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2
            }
            break;  // count 2
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
    return acc;
}
