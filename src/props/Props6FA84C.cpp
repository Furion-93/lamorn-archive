// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006FAA60(AllocSize* acc, CInputStream& in) __asm__("Fn_71006FAA60");
AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize MeasureProps6FA84C(CInputStream& in);

// 0x71006FA84C
AllocSize MeasureProps6FA84C(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x62FBAB89:
            acc = Fn_71006FAA60(&acc, in);
            break;
        case 0x8A4CF105:
            acc = Fn_71006FAA60(&acc, in);
            break;
        case 0xEF8DEFF3:
            r = Fn_MeasureValueDescs(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}
