// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps5C1514(CInputStream& in) __asm__("Fn_71005C1514");
AllocSize MeasureArray7F5A20(AllocSize* acc, CInputStream& in, u16 size) __asm__("Fn_71007F5A20");

AllocSize MeasurePropsD06DD0(CInputStream& in) __asm__("Fn_7100D06DD0");

// 0x7100D06DD0
[[gnu::cold]] AllocSize MeasurePropsD06DD0(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x00BB3A57:
            r = MeasureProps5C1514(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // cold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0x8FB36F50:
            acc = MeasureArray7F5A20(&acc, in, size);  // count 250
            break;  // count 250
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
