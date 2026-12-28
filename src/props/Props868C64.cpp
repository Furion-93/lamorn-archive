// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps868C64(CInputStream& in) __asm__("Fn_7100868C64");

// 0x7100868C64
[[gnu::cold]] AllocSize MeasureProps868C64(CInputStream& in) {
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x0061C8B1:
                r = MeasureNothing66E204(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                }
                break;
            case 0xBC6ED470:
                r = MeasureNothing41DBE0(in);
                if (r.mSize != 0) {
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 20
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 20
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
