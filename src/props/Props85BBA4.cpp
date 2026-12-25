// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100477634(CInputStream& in) __asm__("Fn_7100477634");
AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize Fn_710085BBA4(CInputStream& in) __asm__("Fn_710085BBA4");

// 0x710085BBA4
[[gnu::cold]] AllocSize Fn_710085BBA4(CInputStream& in) {  // hot 10
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x820CECD1:
            r = Fn_7100477634(in);  // count 1000
            if (r.mSize != 0) {  // count 1000
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 1000
        case 0xEB93B322:
            r = Fn_MeasureValueDescs(in);  // cold
            if (r.mSize != 0) {  // cold
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
            }
            break;  // cold
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
    return acc;
}
