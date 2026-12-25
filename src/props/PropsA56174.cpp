// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_MeasureProperties920FC8(CInputStream& in) __asm__("_Z23MeasureProperties920FC8R12CInputStream");

AllocSize Fn_7100A56174(CInputStream& in) __asm__("Fn_7100A56174");

// 0x7100A56174
AllocSize Fn_7100A56174(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x10B52A22:
            r = Fn_MeasureProperties920FC8(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;
        case 0xB66BC59A:
            r = Fn_MeasureProperties920FC8(in);  // count 500
            if (r.mSize != 0) {  // count 500
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 500
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
