// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps65C9D8(CInputStream& in) __asm__("Fn_710065C9D8");
AllocSize MeasureProps662AF0(CInputStream& in) __asm__("Fn_7100662AF0");
AllocSize MeasureProps662BF8(CInputStream& in) __asm__("Fn_7100662BF8");

AllocSize MeasureProps662914(CInputStream& in) __asm__("Fn_7100662914");

// 0x7100662914
[[gnu::cold]] AllocSize MeasureProps662914(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0xF9A44F06:
                r = MeasureProps65C9D8(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2999
                    acc.mAlign = align;
                }
                break;
            case 0x3B824928:
                r = MeasureProps662BF8(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2999
                    acc.mAlign = align;
                }
                break;
            case 0x8727D084:
                r = MeasureProps662AF0(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2999
                    acc.mAlign = align;
                }
                break;
            case 0x043D013D:
                r = MeasureCurve(in);
                if (r.mSize != 0) {
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2999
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
