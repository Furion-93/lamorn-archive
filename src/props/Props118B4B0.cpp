// Measuring pass over a property block (u16 count, then id, size, value; unknown ids are skipped):
// {alignment, size} of what the block holds. Written by tools/gen_props.py. Names are guesses.
#include "game/PropertySize.h"
#include "stream/ReadHot.h"

AllocSize MeasureProps65C9D8(CInputStream& in) __asm__("Fn_710065C9D8");

AllocSize MeasureProps118B4B0(CInputStream& in) __asm__("Fn_710118B4B0");

// 0x710118B4B0
[[gnu::cold]] AllocSize MeasureProps118B4B0(CInputStream& in) {  // hot 1000
    AllocSize acc = {1, 0};
    AllocSize r;
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 5000
        u16 size = in.ReadShort();  // count 5000
        switch (id) {  // count 5000
        case 0x8351DC5A:
            r = MeasureCurve(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        case 0x9F30340C:
            r = MeasureProps65C9D8(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        case 0x733A66A4:
            r = MeasureTypedObject(in);  // count 999
            if (r.mSize != 0) {  // count 999
                acc.Add(r);  // fold  // cold
            }
            break;  // count 999
        case 0xD3BCD744:
            r = MeasureNothing6597B0(in);
            if (r.mSize != 0) {
                acc.Add(r);  // fold  // cold
            }
            break;
        default:
            in.Skip(size);  // count 1001
            break;  // count 1001
        }
    }
    return acc;
}
