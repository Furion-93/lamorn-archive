// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");
NOCAPTURE AllocSize MeasureArray746380(AllocSize* acc, CInputStream& in) __asm__("Fn_7100746380");

AllocSize MeasureProps7461E4(CInputStream& in) __asm__("Fn_71007461E4");

// 0x71007461E4
[[gnu::cold]] AllocSize MeasureProps7461E4(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x93C331DE:
            acc = MeasureArray746380(&acc, in);
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        case 0xC57140A2:
            r = MeasureProps4CDA68(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold  // count 3999
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold  // cold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        }
    }
    return acc;
}
