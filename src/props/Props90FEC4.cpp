// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps44C324(CInputStream& in) __asm__("Fn_710044C324");
AllocSize MeasureProps4CDA68(CInputStream& in) __asm__("Fn_71004CDA68");

AllocSize MeasureProps90FEC4(CInputStream& in) __asm__("Fn_710090FEC4");

// 0x710090FEC4
AllocSize MeasureProps90FEC4(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8CFCBFCC:
            r = MeasureProps4CDA68(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        case 0x6EE0CAD7:
            r = MeasureProps4CDA68(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        case 0x268C255E:
            r = MeasureProps44C324(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
    return acc;
}
