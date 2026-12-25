// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize Fn_71010BDCA4(CInputStream& in) __asm__("Fn_71010BDCA4");

// 0x71010BDCA4
[[gnu::cold]] AllocSize Fn_71010BDCA4(CInputStream& in) {  // hot 100
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4250
        u16 size = in.ReadShort();  // count 4250
        switch (id) {  // count 4250
        case 0x80EE3E38:
            r = Fn_MeasureValueDescs(in);  // count 1000
            if (r.mSize != 0) {  // count 1000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 1000
        case 0x42FC0EC7:
            r = Fn_MeasureValueDescs(in);  // count 1000
            if (r.mSize != 0) {  // count 1000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 1000
        case 0x5B095330:
            r = Fn_7100154340(in);  // count 1000
            if (r.mSize != 0) {  // count 1000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 1000
        case 0xAC41151C:
            r = Fn_7100154340(in);  // count 1000
            if (r.mSize != 0) {  // count 1000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 1000
        default:
            in.Skip(size);  // count 250
            break;  // count 250
        }
    }
    return acc;
}
