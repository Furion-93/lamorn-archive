// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps44C324(CInputStream& in) __asm__("Fn_710044C324");

AllocSize MeasureProps8F67D4(CInputStream& in) __asm__("Fn_71008F67D4");

// 0x71008F67D4
[[gnu::cold]] AllocSize MeasureProps8F67D4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x2DD04E2F:
                r = MeasureProps44C324(in);  // count 10000000
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0xE3921435:
                r = MeasureCurve(in);  // count 6956521
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0x9DBB1BC6:
                r = MeasureCurve(in);  // count 1739130
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0xE8E84036:
                r = MeasureCurve(in);  // count 1739130
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0xF678B67D:
                r = MeasureCurve(in);  // count 1739130
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0x65F7150D:
                r = MeasureCurve(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            default:
                in.Skip(size);  // count 1000000
                break;
            }
        } while (--n != 0);
    }
    return acc;
}
