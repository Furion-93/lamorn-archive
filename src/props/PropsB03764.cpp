// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasurePropsB03764(CInputStream& in) __asm__("Fn_7100B03764");

// 0x7100B03764
[[gnu::cold]] AllocSize MeasurePropsB03764(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x7FD52258:
                r = MeasureCurve(in);  // count 100000
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0xFB4F52DC:
                r = MeasureCurve(in);
                if (r.mSize != 0) {  // count 10000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                    acc.mAlign = align;
                }
                break;
            case 0x3578F44D:
                r = MeasureCurve(in);
                if (r.mSize != 0) {  // count 10000
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                    acc.mAlign = align;
                }
                break;
            case 0x420C073D:
                r = MeasureCurve(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 5
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 5
                    acc.mAlign = align;
                }
                break;
            default:
                in.Skip(size);  // count 100000
                break;
            }
        } while (--n != 0);
    }
    return acc;
}
