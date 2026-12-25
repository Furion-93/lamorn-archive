// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_MeasurePeekedArray6E0A00(AllocSize* acc, CInputStream& in, u16 size) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");
AllocSize Fn_MeasureValueDescs(CInputStream& in) __asm__("_Z17MeasureValueDescsR12CInputStream");

AllocSize MeasurePropsA61124(CInputStream& in);

// 0x7100A61124
AllocSize MeasurePropsA61124(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE84F4477:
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
        case 0x1B3EAC1A:
            acc = Fn_MeasurePeekedArray6E0A00(&acc, in, size);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
    return acc;
}
