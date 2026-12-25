// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100154340(CInputStream& in) __asm__("Fn_7100154340");
AllocSize Fn_710065CC14(CInputStream& in) __asm__("Fn_710065CC14");

AllocSize MeasureProps88C5F0(CInputStream& in);

// 0x710088C5F0
AllocSize MeasureProps88C5F0(CInputStream& in) {  // hot 100
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xA0EFD558:
            r = Fn_7100154340(in);  // count 16
            if (r.mSize != 0) {  // count 16
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 16
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 16
            }
            break;  // count 16
        case 0xF6A14FFA:
            r = Fn_710065CC14(in);  // count 1
            if (r.mSize != 0) {  // count 1
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 1
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
    return acc;
}
