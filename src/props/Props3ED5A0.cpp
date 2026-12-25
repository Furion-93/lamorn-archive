// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of a 0x40-byte head followed by what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Measure3ED5A0Part(CInputStream& in) __asm__("_Z18MeasureProps3ED768R12CInputStream");

AllocSize MeasureProps3ED5A0(CInputStream& in) __asm__("fn_71003ED5A0");

// 0x71003ED5A0
AllocSize MeasureProps3ED5A0(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x30014D95:
            r = Measure3ED5A0Part(in);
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
        return {0x8, 0x40};
    AllocSize res;
    res.mAlign = acc.mAlign > 0x8 ? acc.mAlign : 0x8;
    res.mSize = ((0x40 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;
    return res;
}
