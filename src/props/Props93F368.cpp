// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

void Fn_7100832AD0(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_7100832AD0");
AllocSize MeasureProps93F470(CInputStream& in) __asm__("Fn_710093F470");

AllocSize MeasureProps93F368(CInputStream& in) __asm__("Fn_710093F368");

// 0x710093F368
[[gnu::cold]] AllocSize MeasureProps93F368(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x05DF55BD:
            r = MeasureProps93F470(in);  // count 2000
            sum.mAlign = acc.mAlign;  // count 2000
            if (r.mSize != 0) {  // count 2000
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {  // count 2000
                sum.mSize = acc.mSize;  // count 2000
            }
            acc = sum;  // count 2000
            break;  // count 2000
        case 0x835E6428:
            Fn_7100832AD0(&acc, in, size);
            break;
        case 0xBDEC080F:
            Fn_7100832AD0(&acc, in, size);  // cold
            break;  // cold
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
