// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps662AF0(CInputStream& in) __asm__("Fn_7100662AF0");
AllocSize MeasureProps88C5F0(CInputStream& in) __asm__("Fn_710088C5F0");

AllocSize MeasureProps1190D78(CInputStream& in) __asm__("Fn_7101190D78");

// 0x7101190D78
[[gnu::cold]] AllocSize MeasureProps1190D78(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x8E98FC99:
                r = MeasureProps88C5F0(in);  // count 211764705
                if (r.mSize != 0) {
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                }
                break;
            case 0x85F4D47E:
                r = MeasureProps662AF0(in);  // count 300000000
                if (r.mSize != 0) {
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                }
                break;
            case 0xFBA4C40F:
                r = MeasureCurve(in);  // count 300000000
                if (r.mSize != 0) {
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                }
                break;
            default:
                in.Skip(size);  // count 176470588
                break;
            }
        } while (--n != 0);
    }
    return acc;
}
