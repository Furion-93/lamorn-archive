// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps773CDC(CInputStream& in) __asm__("Fn_7100773CDC");
AllocSize MeasureProps773FDC(CInputStream& in) __asm__("Fn_7100773FDC");

AllocSize MeasureProps773B44(CInputStream& in) __asm__("Fn_7100773B44");

// 0x7100773B44
[[gnu::cold]] AllocSize MeasureProps773B44(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x5A9B2F92:
                r = MeasureProps773CDC(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2999
                }
                break;
            case 0x2E85696E:
                r = MeasureProps773CDC(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2999
                }
                break;
            case 0x2ACA9280:
                r = MeasureProps773FDC(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 2999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 2999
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
