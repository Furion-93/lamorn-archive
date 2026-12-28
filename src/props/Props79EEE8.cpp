// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize Measure5C172C(CInputStream& in) __asm__("_Z13Measure5C172CR12CInputStream");

AllocSize MeasureProps79EEE8(CInputStream& in) __asm__("Fn_710079EEE8");

// 0x710079EEE8
[[gnu::cold]] AllocSize MeasureProps79EEE8(CInputStream& in) {  // hot 1000000000
    AllocSize acc = {1, 0};
    AllocSize r;
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0xD1B8957E:
                r = Measure5C172C(in);  // count 300000000
                if (r.mSize != 0) {  // count 2999
                    acc.mSize = ((acc.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;
                    acc.mAlign = acc.mAlign > r.mAlign ? acc.mAlign : r.mAlign;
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
