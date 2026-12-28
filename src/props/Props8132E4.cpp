// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Fn_71006E3CE4(CInputStream& in) __asm__("Fn_71006E3CE4");

AllocSize MeasureProps8132E4(CInputStream& in) __asm__("Fn_71008132E4");

// 0x71008132E4
[[gnu::cold]] AllocSize MeasureProps8132E4(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x46F02E0E:
                r = MeasureNothing66E204(in);  // count 1
                if (r.mSize != 0) {  // count 100
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                }
                break;
            case 0xD2BE1D6C:
                r = Fn_71006E3CE4(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 20
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 20
                }
                break;
            default:
                in.Skip(size);  // count 10000
                break;
            }
        } while (--n != 0);
    }
    return acc;
}
