// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"
#include "game/PropertyStream.h"

AllocSize MeasureValueDescs(CInputStream& in);  // 0x71003A5BD4

AllocSize MeasureProps4CDE38(CInputStream& in);

// M: Skip inlined as in the original; the block layout differs (propfit finds no match). equiv EQUAL at 100 %.
// 0x71004CDE38
AllocSize MeasureProps4CDE38(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xF3B980BD:
            r = MeasureValueDescs(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
            }
            break;
        default:
            SkipInline(in, size);
            break;
        }
    }
    return acc;
}
