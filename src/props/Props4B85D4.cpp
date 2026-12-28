// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps4B8840(CInputStream& in) __asm__("Fn_71004B8840");
AllocSize MeasureArray4B8B10(AllocSize* acc, CInputStream& in) __asm__("Fn_71004B8B10");
AllocSize MeasurePeekedArray6E0A00(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");

AllocSize MeasureProps4B85D4(CInputStream& in) __asm__("Fn_71004B85D4");

// 0x71004B85D4
AllocSize MeasureProps4B85D4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x362121C3:
            r = MeasureProps4B8840(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0xD16015D3:
            acc = MeasureArray4B8B10(&acc, in);
            break;
        case 0x439F59D6:
            acc = MeasurePeekedArray6E0A00(&acc, in, size);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}
