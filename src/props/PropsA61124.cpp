// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePeekedArray6E0A00(AllocSize* acc, CInputStream& in, u16 size)
    __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");

AllocSize MeasurePropsA61124(CInputStream& in);

// 0x7100A61124
[[gnu::cold]] AllocSize MeasurePropsA61124(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    AllocSize sum;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xE84F4477:
                r = MeasureCurve(in);
                sum.mAlign = acc.mAlign;
                if (r.mSize != 0) {
                    sum.mAlign = sum.mAlign > r.mAlign ? sum.mAlign : r.mAlign;  // cold
                    sum.mSize = ((r.mAlign + acc.mSize - 1) & -r.mAlign) + r.mSize;  // cold
                } else {
                    sum.mSize = acc.mSize;  // count 300000000
                }
                acc = sum;  // count 300000000
                break;
            case 0x1B3EAC1A:
                acc = MeasurePeekedArray6E0A00(&acc, in, size);  // count 300000000
                break;
            default:
                in.Skip(size);  // count 1111111111
                break;
            }
        } while (--n != 0);
    }
    return acc;
}
