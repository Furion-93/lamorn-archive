// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006A70A8(CInputStream& in) __asm__("Fn_71006A70A8");

AllocSize MeasureProps8A25B4(CInputStream& in) __asm__("Fn_71008A25B4");

// 0x71008A25B4
[[gnu::cold]] AllocSize MeasureProps8A25B4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0xA4E161C4:
                r = Fn_71006A70A8(in);  // cold
                if (r.mSize != 0) {  // count 1
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = align;
                }
                break;
            case 0x368E953D:
                r = MeasureCurve(in);  // cold
                if (r.mSize != 0) {  // count 1
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            case 0xBCC45929:
                r = MeasureCurve(in);  // cold
                if (r.mSize != 0) {  // count 1
                    u64 align = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // cold
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // cold
                    acc.mAlign = align;
                }
                break;
            default:
                in.Skip(size);  // count 100
                break;
            }
        } while (--n != 0);
    }
    return acc;
}
