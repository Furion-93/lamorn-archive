// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of a 0x50-byte head followed by what the block holds. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"
#include "game/PropertyStream.h"

AllocSize Measure41DBE0(CInputStream& in) __asm__("fn_710041DBE0");

AllocSize MeasureProps41D990(CInputStream& in) __asm__("fn_710041D990");

// M: register and block order differ (propfit candidate); equiv EQUAL at 100 %.
// 0x710041D990
AllocSize MeasureProps41D990(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC43687B7:
        case 0x5FFDA7D9:
            r = Measure41DBE0(in);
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
    if (acc.mSize == 0)
        return {0x8, 0x50};
    AllocSize res;
    res.mAlign = acc.mAlign > 0x8 ? acc.mAlign : 0x8;
    res.mSize = ((0x50 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;
    return res;
}
