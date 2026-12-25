// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006597B0(CInputStream& in) __asm__("Fn_71006597B0");
AllocSize Fn_7100659964(CInputStream& in) __asm__("Fn_7100659964");

AllocSize MeasureProps6595C0(CInputStream& in);

// 0x71006595C0
AllocSize MeasureProps6595C0(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x520B4D18:
            r = Fn_7100659964(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x8558AD1F:
            r = Fn_71006597B0(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    if (acc.mSize == 0)
        return {0x8, 0xB0};
    AllocSize res;
    res.mAlign = acc.mAlign > 0x8 ? acc.mAlign : 0x8;
    res.mSize = ((0xB0 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;
    return res;
}
