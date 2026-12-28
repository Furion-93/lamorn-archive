// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_710053F264(CInputStream& in) __asm__("Fn_710053F264");
AllocSize Fn_710053F314(CInputStream& in) __asm__("Fn_710053F314");
NOCAPTURE AllocSize MeasureArray53F4D0(AllocSize* acc, CInputStream& in) __asm__("Fn_710053F4D0");

AllocSize MeasureProps53EFD0(CInputStream& in);

// 0x710053EFD0
AllocSize MeasureProps53EFD0(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC696BD12:
            r = Fn_710053F314(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x282DADD2:
            r = Fn_710053F264(in);
            if (r.mSize != 0) {
                acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // fold
                acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // fold
            }
            break;
        case 0x69D50103:
            acc = MeasureArray53F4D0(&acc, in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    if (acc.mSize == 0)
        return {0x8, 0xC8};
    AllocSize res;
    res.mAlign = acc.mAlign > 0x8 ? acc.mAlign : 0x8;
    res.mSize = ((0xC8 + acc.mAlign - 1) & -acc.mAlign) + acc.mSize;
    return res;
}
