// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_7100747378(CInputStream& in) __asm__("Fn_7100747378");
AllocSize MeasureArray893010(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_7100893010");

AllocSize MeasureProps892F14(CInputStream& in) __asm__("Fn_7100892F14");

// 0x7100892F14
AllocSize MeasureProps892F14(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1126
        u16 size = in.ReadShort();  // count 1126
        switch (id) {  // count 1126
        case 0x1A7AC0B8:
            r = Fn_7100747378(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0x95BAF969:
            acc = MeasureArray893010(&acc, in, size);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 125
            break;  // count 125
        }
    }
    return acc;
}
