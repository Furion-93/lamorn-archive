// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps44C324(CInputStream& in) __asm__("Fn_710044C324");
AllocSize MeasureProps7D5EE8(CInputStream& in) __asm__("Fn_71007D5EE8");

AllocSize MeasureProps7D5D14(CInputStream& in) __asm__("Fn_71007D5D14");

// 0x71007D5D14
[[gnu::cold]] AllocSize MeasureProps7D5D14(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0xD4C70EB5:
                r = MeasureProps7D5EE8(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                    acc.mAlign = align;
                }
                break;
            case 0xD2EBF1D9:
                r = MeasureCurve(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                    acc.mAlign = align;
                }
                break;
            case 0xF1A3DA86:
                r = MeasureCurve(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                    acc.mAlign = align;
                }
                break;
            case 0xA1E0D1F0:
                r = MeasureProps44C324(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                    acc.mAlign = align;
                }
                break;
            default:
                in.Skip(size);  // count 100000000
                break;
            }
        } while (--n != 0);
    }
    return acc;
}
