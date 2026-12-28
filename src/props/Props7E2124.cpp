// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps44C324(CInputStream& in) __asm__("Fn_710044C324");

AllocSize MeasureProps7E2124(CInputStream& in) __asm__("Fn_71007E2124");

// 0x71007E2124
[[gnu::cold]] AllocSize MeasureProps7E2124(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0xC389290D:
                r = MeasureProps44C324(in);
                if (r.mSize != 0) {
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
                }
                break;
            case 0x9E3D6BFC:
                r = MeasureTypedObject(in);
                if (r.mSize != 0) {
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;  // count 1999
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;  // count 1999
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
