// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710066E204(CInputStream& in) __asm__("Fn_710066E204");
AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize Fn_7100921604(CInputStream& in) __asm__("Fn_7100921604");

// 0x7100921604
[[gnu::cold]] AllocSize Fn_7100921604(CInputStream& in) {  // hot 100
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 160
        u16 size = in.ReadShort();  // count 160
        switch (id) {  // count 160
        case 0x18F8C1F0:
            r = Fn_710066E204(in);  // count 30
            if (r.mSize != 0) {  // count 30
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold  // cold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold  // cold
            }
            break;  // count 30
        case 0x67F1F17E:
            r = Fn_MeasureValueDescs(in);  // count 30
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
