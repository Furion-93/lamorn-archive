// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of a 0x50-byte head followed by what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize PartCF8540(CInputStream& in) __asm__("fn_7100568890");

AllocSize MeasurePropsCF8540(CInputStream& in) __asm__("fn_7100CF8540");

// 0x7100CF8540
AllocSize MeasurePropsCF8540(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x27F7FD3E:
            r = PartCF8540(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
            }
            break;
        default:
            SkipHot(in, size);  // inline SkipHot
            break;
        }
    }
    if (acc.mSize == 0)
        return {0x8, 0x50};
    AllocSize res;
    res.mAlign = acc.mAlign > 0x8 ? acc.mAlign : 0x8;
    res.mSize = ((0x50 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;
    return res;
}
