// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71008EF2E4(CInputStream& in) __asm__("Fn_71008EF2E4");
AllocSize MeasureArray9BE000(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71009BE000");

AllocSize MeasureProps8EF1EC(CInputStream& in) __asm__("Fn_71008EF1EC");

// 0x71008EF1EC
AllocSize MeasureProps8EF1EC(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1126
        u16 size = in.ReadShort();  // count 1126
        switch (id) {  // count 1126
        case 0xD2BA0C75:
            r = Fn_71008EF2E4(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0x7D313622:
            acc = MeasureArray9BE000(&acc, in, size);  // count 125
            break;  // count 125
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
    return acc;
}
