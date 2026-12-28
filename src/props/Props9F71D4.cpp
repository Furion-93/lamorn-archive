// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps9F71D4(CInputStream& in) __asm__("Fn_71009F71D4");

// 0x71009F71D4
AllocSize MeasureProps9F71D4(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x83C269CD:
            r = MeasureNothing659964(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        case 0xC7EDAF72:
            r = MeasureNothing6597B0(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
    return acc;
}
