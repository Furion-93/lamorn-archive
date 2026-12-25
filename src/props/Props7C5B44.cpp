// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_MeasurePeekedArray6E0A00(AllocSize* acc, CInputStream& in, u16 size) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");
AllocSize Fn_MeasureSkipArrays3A6A28(CInputStream& in) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

AllocSize Fn_71007C5B44(CInputStream& in) __asm__("Fn_71007C5B44");

// 0x71007C5B44
AllocSize Fn_71007C5B44(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x60BB844A:
            acc = Fn_MeasurePeekedArray6E0A00(&acc, in, size);
            break;
        case 0x47309B62:
            r = Fn_MeasureSkipArrays3A6A28(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0xC9E068B5:
            r = Fn_MeasureSkipArrays3A6A28(in);
            sum.mAlign = acc.mAlign;
            if (r.mSize != 0) {
                sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // fold
                sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // fold
            } else {
                sum.mSize = acc.mSize;
            }
            acc = sum;
            break;
        case 0xF633EC06:
            acc = Fn_MeasurePeekedArray6E0A00(&acc, in, size);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
    return acc;
}
