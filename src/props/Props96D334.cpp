// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps96D334(CInputStream& in) __asm__("Fn_710096D334");

// 0x710096D334
[[gnu::cold]] AllocSize MeasureProps96D334(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x496C6F1E:
                r = MeasureNothing41DBE0(in);  // cold
                if (r.mSize != 0) {  // count 100
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                }
                break;
            case 0x742EE756:
                r = MeasureNothing41DBE0(in);  // cold
                if (r.mSize != 0) {  // count 100
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                }
                break;
            case 0x9B3F9609:
                r = MeasureNothing41DBE0(in);  // cold
                if (r.mSize != 0) {  // count 100
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                }
                break;
            case 0x73B0B681:
                r = MeasureNothing41DBE0(in);  // cold
                if (r.mSize != 0) {  // count 100
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                }
                break;
            case 0x02AC24F9:
                r = MeasureNothing41DBE0(in);  // cold
                if (r.mSize != 0) {  // count 100
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                }
                break;
            default:
                in.Skip(size);  // count 500
                break;
            }
        } while (--n != 0);
    }
    return acc;
}
