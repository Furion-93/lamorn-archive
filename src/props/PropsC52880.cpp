// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of a 0x60-byte head followed by what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize PartC52880(CInputStream& in) __asm__("Fn_71004ECA88");

AllocSize MeasurePropsC52880(CInputStream& in) __asm__("fn_7100C52880");

// 0x7100C52880
AllocSize MeasurePropsC52880(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x7D2C6888:
            r = PartC52880(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    if (acc.mSize == 0)
        return {0x8, 0x60};
    AllocSize res;
    res.mAlign = acc.mAlign > 0x8 ? acc.mAlign : 0x8;
    res.mSize = ((0x60 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;
    return res;
}
