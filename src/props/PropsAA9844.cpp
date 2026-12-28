// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps662BF8(CInputStream& in) __asm__("Fn_7100662BF8");

AllocSize MeasurePropsAA9844(CInputStream& in) __asm__("Fn_7100AA9844");

// 0x7100AA9844
AllocSize MeasurePropsAA9844(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE54DFCB8:
            r = MeasureNothing659964(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        case 0x735C9C82:
            r = MeasureProps662BF8(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        case 0x8C12A202:
            r = MeasureNothing6597B0(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        case 0x4B529D43:
            r = MeasureNothing6597B0(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
    return acc;
}
