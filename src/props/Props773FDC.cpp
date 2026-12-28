// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps44C324(CInputStream& in) __asm__("Fn_710044C324");

AllocSize MeasureProps773FDC(CInputStream& in) __asm__("Fn_7100773FDC");

// 0x7100773FDC
[[gnu::cold]] AllocSize MeasureProps773FDC(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x8F5FC853:
                r = MeasureCurve(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                    acc.mAlign = align;
                }
                break;
            case 0xF45716B2:
                r = MeasureProps44C324(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                    acc.mAlign = align;
                }
                break;
            case 0x8EB357B1:
                r = MeasureCurve(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                    acc.mAlign = align;
                }
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);
    }
    return acc;
}
